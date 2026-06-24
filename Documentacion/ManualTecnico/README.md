# Manual Técnico — Sistema Integral de Monitoreo y Seguridad del SO
**Sistemas Operativos 2 | Vacaciones Junio 2026 | 201944260**

---

## Tabla de Contenidos
1. [Arquitectura General](#1-arquitectura-general)
2. [Versión del Kernel Personalizado](#2-versión-del-kernel-personalizado)
3. [Capa Kernel — Syscalls + LKM](#3-capa-kernel--syscalls--lkm)
4. [Capa de Usuario — Daemon en C](#4-capa-de-usuario--daemon-en-c)
5. [Dashboard Web — Frontend](#5-dashboard-web--frontend)
6. [Instrucciones de Arranque](#6-instrucciones-de-arranque)
7. [Imágenes Requeridas](#7-imágenes-requeridas)

---

# 1. Arquitectura General

El sistema se compone de tres capas que interactúan entre sí:
```diagram
┌─────────────────────────────────────────┐
│ Dashboard Web (React)                   │
│ Local:   http://localhost:5173/         │
│ Network: http://192.168.245.128:5173/   │
└────────────────┬────────────────────────┘
│ HTTP JSON + Token
┌────────────────▼────────────────────────┐
│ Daemon en C (daemon_so2)                │
│ Thread 1: Monitoreo + Procesos          │
│ Thread 2: Escaneo de archivos           │
│ Thread 3: HTTP Server (multi-hilo)      │
│ http://IP:8080                          │
└──────┬──────────────────┬───────────────┘
│ syscall(462,463,464) │ read(/proc/so2_monitor)
┌──────▼──────┐ ┌────────────▼──────────┐
│ Kernel      │ │ LKM                   │
│ sysmonitor/ │ │ /proc/so2_monitor     │
│ syscalls    │ │ kprobes: create/write │
└─────────────┘ └───────────────────────┘
```



![Diagrama de arquitectura general](../Imagenes/arquitectura_general.png)

**Nota sobre la IP:** Reemplazar `IP` con la dirección real del servidor donde se ejecuta el componente. Para acceso local, usar `localhost`.

---

# 2. Versión del Kernel Personalizado
**6.8.12-LabSO2-201944260**

Compilado sobre Ubuntu 24 (Linux Mint) con `localmodconfig`.

![Salida de uname -r mostrando el kernel personalizado](../Imagenes/uname_kernel.png)

---

# 3. Capa Kernel — Syscalls + LKM

## 3.1 Syscalls personalizadas

Ubicación: `Kernel/sysmonitor/`

| Número | Nombre | Descripción |
|--------|--------|-------------|
| 462 | `sys_get_system_monitor` | Retorna 8 métricas de memoria y páginas |
| 463 | `sys_get_process_list` | Lista procesos ordenados de mayor a menor consumo de memoria |
| 464 | `sys_get_process_info` | Info de un proceso por PID |

**Registro e inclusión:**
- Registradas en: `arch/x86/entry/syscalls/syscall_64.tbl`
- Declaradas en: `include/linux/syscalls.h`
- Compiladas via: `Kbuild` con `obj-y += sysmonitor/`

#### sys_get_system_monitor (462)
Utiliza `si_meminfo()` para obtener datos de memoria RAM y swap. Las páginas activas/inactivas se obtienen con `global_node_page_state()`. El cálculo de caché usa `NR_FILE_PAGES - NR_SHMEM` para coincidir con `free -k`.

#### sys_get_process_list (463)
Itera sobre todos los procesos con `for_each_process()` bajo `rcu_read_lock()`. La memoria por proceso se calcula con `get_mm_rss()`. Los procesos se ordenan de mayor a menor consumo de memoria usando **bubble sort optimizado** dentro del kernel antes de copiar al espacio de usuario.

#### sys_get_process_info (464)
Busca el proceso por PID con `pid_task(find_vpid(pid), PIDTYPE_PID)`.

**Restricciones cumplidas:**
- Toda la lógica en C
- Sin duplicar funcionalidad entre syscalls
- Sin lógica de detección o severidad en el kernel
- No afecta la estabilidad del sistema

## 3.2 Módulo del Kernel (LKM)

Ubicación: `Programa/lkm/lkm.c`

El LKM está configurado para monitorear **exclusivamente** la ruta:
/home/jose/monitor_so2/

Solo los eventos que ocurran dentro de este directorio serán detectados y reportados.

Intercepta eventos del sistema de archivos usando **kprobes** en tres puntos:

| kprobe | Evento detectado |
|--------|-----------------|
| `security_inode_create` | Creación de archivo |
| `vfs_write` | Modificación de archivo |
| `security_inode_rename` | Renombrado de archivo |

Los eventos se almacenan en una **cola circular** de 128 entradas con spinlock para thread-safety. Cada evento se expone en `/proc/so2_monitor` en formato JSON:

```json
{"accion":"CREADO","ruta":"/home/jose/monitor_so2/archivo.txt","timestamp":1781733999}
La lectura desde /proc/so2_monitor es bloqueante (wait_event_interruptible) para evitar polling activo.
```

![Demostracion que lkm esta corriendo](../Imagenes/lkm_dmesg.png)


# 4. Capa de Usuario — Daemon en C

Ubicación: Programa/daemon/daemon.c

## 4.1 Daemonización

El proceso se convierte en daemon mediante:

fork() — el padre termina, el hijo continúa

setsid() — crea nueva sesión sin terminal controladora

chdir("/") — evita bloquear sistemas de archivos montados

dup2(/dev/null) — redirige stdin/stdout/stderr

## 4.2 Concurrencia — Hilos

El daemon implementa 3 hilos con mutexes para sincronización:

Hilo	Función	Intervalo

thread_monitoreo	Invoca syscalls 462 y 463, actualiza métricas y procesos	2 segundos

thread_escaneo	Lee /proc/so2_monitor, calcula SHA-256, compara blacklist	Continuo

thread_http	Acepta conexiones HTTP, lanza thread_cliente por cada una	Por evento


Mutexes utilizados:

mx_metricas, mx_procesos, mx_archivos, mx_alertas

mx_amenazas, mx_cuarentenas, mx_sesiones, mx_blacklist

![diagrama de hilos de daemon](../Imagenes/diagrama_hilos.png)


## 4.3 Sistema de autenticación — PAM

Servicio PAM personalizado: /etc/pam.d/so2monitor

```text
auth     required  pam_unix.so
account  required  pam_unix.so
```
El daemon verifica credenciales con pam_authenticate() y luego consulta los grupos del sistema (getgrnam()) para determinar el rol:

Grupo	Rol	Permisos

admin_user	Administrador	Acceso total

common_user	Usuario común	Solo lectura

Si el usuario pertenece a ambos grupos, se toma como administrador.


## 4.4 Sistema de tokens
Al hacer login exitoso, el daemon genera un UUID v4 como token de sesión. El token se almacena en memoria junto al rol del usuario. Todas las peticiones deben incluir el header X-Auth-Token. El backend valida el rol en cada endpoint sensible y responde con 403 si no tiene permisos.

## 4.5 Detección de amenazas — SHA-256

El LKM detecta un evento de archivo y lo publica en /proc/so2_monitor

El thread_escaneo lee el evento y calcula el SHA-256 del archivo con sha256sum

Compara el hash contra la blacklist en memoria

Si hay coincidencia: genera alerta HIGH y registra la amenaza con nombre de firma

Si no hay coincidencia: registra el archivo como benigno

## 4.6 Sistema de alertas

Severidad	Eventos

LOW	Archivo creado/modificado, monitoreo activado, login exitoso

MEDIUM	Monitoreo desactivado, login fallido, blacklist actualizada, proceso matado

HIGH	Hash malicioso detectado, archivo en cuarentena

## 4.7 Cuarentena

Poner un archivo en cuarentena ejecuta chmod(ruta, 0000) sobre el archivo, dejándolo sin permisos de lectura, escritura ni ejecución. El sistema verifica si el archivo ya está en cuarentena antes de proceder, evitando duplicados.

## 4.8 Manejo de errores

El daemon captura SIGTERM y SIGINT para cierre limpio

El HTTP server usa timeout de 5 segundos por conexión (SO_RCVTIMEO)

Cada hilo maneja sus propios errores sin terminar el proceso

La blacklist tiene fallback si el archivo no existe

## 4.9 Endpoints HTTP

Método	Ruta	Rol requerido

POST	/login	Público

GET	/metricas	Cualquier sesión

GET	/procesos	Cualquier sesión

GET	/archivos	Cualquier sesión

GET	/alertas	Cualquier sesión

GET	/amenazas	Cualquier sesión

GET	/cuarentena/lista	Admin

POST	/proceso/info	Admin

POST	/proceso/kill	Admin

POST	/cuarentena	Admin

POST	/blacklist/reload	Admin

POST	/blacklist/upload	Admin

POST	/monitoreo/toggle	Admin

POST	/escaneo/toggle	Admin

![log de el daemon](../Imagenes/daemon_log.png)



# 5. Dashboard Web — Frontend

Ubicación: Dashboard/

Framework: React 18 + Vite 8 + Recharts

Justificación de framework: React permite actualización reactiva de gráficas en tiempo real sin recargar la página. Recharts proporciona gráficas de línea fluidas integradas con el ciclo de vida de React. Vite ofrece compilación rápida en desarrollo.

## 5.1 Componentes
Componente	Función

Login.jsx	Autenticación PAM vía API, guarda token en sessionStorage

Dashboard.jsx	Navegación por pestañas, adapta menú según rol

Metricas.jsx	4 gráficas en tiempo real + tabla top 20 procesos

Procesos.jsx	Listado de procesos, info por PID, kill con confirmación

Archivos.jsx	Archivos analizados, cuarentena, subida de blacklist

Alertas.jsx	Panel de alertas con filtro por severidad y código de color

Amenazas.jsx	Amenazas detectadas con firma, archivo y descripción

Cuarentena.jsx	Lista de archivos bloqueados (solo admin)

## 5.2 Polling

Cada componente usa el hook usePoll(url, intervalo) que hace fetch periódico con el token de sesión en el header X-Auth-Token.


Endpoint	Intervalo

/metricas	3 segundos

/procesos	5 segundos

/archivos	5 segundos

/alertas	4 segundos

/amenazas	4 segundos


## 5.3 Comunicación con el daemon
```text
Frontend (React) ──HTTP JSON──▶ Daemon (C) :8080
                 ◀──JSON──────
Todas las peticiones incluyen el header:
```

X-Auth-Token: {token-de-sesion}

# 6. Instrucciones de arranque

## 1. Cargar el LKM
```bash
sudo insmod /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/lkm/lkm.ko
```
## 2. Iniciar el daemon
``` bash
sudo /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/daemon_so2
```
## 3. Iniciar el dashboard
```bash
cd /home/ProyectoFinal/ProyectoUnico_VS12026/Dashboard && npm run dev
```
## 4. Agregar usuario nuevo en tiempo de ejecución
```bash
sudo /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/adduser.sh <usuario> <admin|common>
```