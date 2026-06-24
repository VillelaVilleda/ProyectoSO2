# Manual de Usuario — Sistema Integral de Monitoreo y Seguridad del SO
**Sistemas Operativos 2 | Vacaciones Junio 2026 | 201944260**

---

## Tabla de Contenidos
1. [Requisitos previos](#1-requisitos-previos)
2. [Arranque del sistema](#2-arranque-del-sistema)
3. [Inicio de sesión](#3-inicio-de-sesión)
4. [Pestañas del dashboard](#4-pestañas-del-dashboard)
5. [Gestión de usuarios](#5-gestión-de-usuarios)
6. [Probar detección de amenazas](#6-probar-detección-de-amenazas)
7. [Apagar el sistema](#7-apagar-el-sistema)
8. [Solución de problemas](#8-solución-de-problemas)
9. [Imágenes requeridas](#9-imágenes-requeridas)

---

# 1. Requisitos previos

- Linux Mint / Ubuntu 24 con kernel `6.8.12-LabSO2-201944260`
- Node.js v20+ instalado (probado con v20.11.0)
- Usuario perteneciente al grupo `admin_user` o `common_user`
- Puerto `8080` libre (para el daemon) y `5173` libre (para el dashboard)
- Directorio de monitoreo creado: `/home/jose/monitor_so2/`

```bash
mkdir -p /home/jose/monitor_so2/
```

# 2. Arranque del sistema

## 2.1 Cargar el módulo del kernel (LKM)

```bash
sudo insmod /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/lkm/lkm.ko
dmesg | tail -5
```
Debe mostrar:

```text
LKM_SO2: kprobe [security_inode_create] OK
LKM_SO2: kprobe [vfs_write] OK
LKM_SO2: kprobe [security_inode_rename] OK
LKM_SO2: iniciado. Monitoreando: /home/jose/monitor_so2
```

## 2.2 Iniciar el daemon
```bash
sudo /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/daemon_so2
ps aux | grep daemon_so2
```
Debe mostrar o similar:
```text
root        4710  0.0  0.0 225004  1992 ?        Ssl  09:07   0:00 ./daemon_so2
```

log /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/daemon.log

![log de el daemon](../Imagenes/daemon_log.png)

## 2.3 Iniciar el dashboard
```bash
cd /home/ProyectoFinal/ProyectoUnico_VS12026/Dashboard
npm run dev
```
Acceder desde el navegador en:

Local: http://localhost:5173

Desde otro equipo: http://192.168.245.128:5173/


# 3. Inicio de sesión

![login en entorno grafico](../Imagenes/login.png)

Roles disponibles:

Rol	Grupo del sistema	Acceso

Administrador	admin_user	Acceso completo

Usuario común	common_user	Solo lectura


Usuarios de prueba:

admin_so2 / admin → rol administrador

user_so2 / user → rol usuario común

Si el usuario no pertenece a ningún grupo, el acceso es denegado aunque la contraseña sea correcta.


# 4. Pestañas del dashboard

## 4.1 Métricas del sistema

usuario admin

![metricas en entorno grafico administrador](../Imagenes/dashboard_admin_metricas.png) 


usuario comun

![metricas en entorno grafico usuario comun](../Imagenes/dashboard_user_metricas.png)


Muestra 4 gráficas actualizadas cada 3 segundos:

Gráfica	Descripción

Memoria Libre vs Caché vs Usada	Estado de la RAM en KB

Swap Usada en el tiempo	Uso de memoria de intercambio

Páginas Activas vs Inactivas	Estado de páginas de memoria

Fallos de Página Menores vs Mayores	Estadísticas de page faults

También muestra una tabla con el top 20 procesos con mayor consumo de memoria, ordenados de mayor a menor.


## 4.2 Procesos

usuario admin

![lista de procesos en entorno grafico administrador](../Imagenes/dashboard_admin_procesos.png)

usuario comun

![lista de procesos en entorno grafico usuario comun](../Imagenes/dashboard_user_procesos.png)


Controles exclusivos del administrador:

Control	Función
Campo PID + Info PID	Obtiene información de un proceso por PID

![informacion de proceso especifico en entorno grafico](../Imagenes/info_PID.png)

Campo PID + Kill PID	Termina un proceso con confirmación previa

![eliminar proceso especifico en entorno grafico](../Imagenes/kill_confirmacion.png)

⏸ Desactivar Escaneo	Pausa la actualización de procesos


## 4.3 Archivos

usuario admin

![lista de archivos en entorno grafico administrador](../Imagenes/dashboard_admin_archivos.png)

usuario comun

![lista de archivos en entorno grafico usuario comun](../Imagenes/dashboard_user_archivos.png)


Controles exclusivos del administrador:

Control	Función

Campo ruta + 🔒 Cuarentena	Bloquea el archivo con permisos 0000

↺ Reload Blacklist	Recarga la blacklist desde disco

⬆ Subir blacklist.json	Sube una nueva blacklist validada

⏸ Desactivar Escaneo	Pausa la detección de nuevos archivos


Formato requerido para subir blacklist.json:

json
{
  "NombreAmenaza": {
    "hash": "HASH_SHA256_64_CHARS_MAYUSCULAS",
    "descripcion": "Descripción de la amenaza"
  }
}

![confirmacion cuarentena entorno grafico](../Imagenes/cuarentena_confirmacion.png)


## 4.4 Alertas

![alertas en entorno grafico](../Imagenes/alertas.png)


Código de colores:

Color	Severidad	Ejemplos

🟢 Verde	LOW	Archivo creado, login exitoso

🟡 Amarillo	MEDIUM	Login fallido, proceso matado

🔴 Rojo	HIGH	Hash malicioso, archivo en cuarentena

## 4.5 Amenazas

![amenazas en entorno grafico](../Imagenes/amenazas.png)


Cada amenaza muestra:

Firma: nombre de la amenaza según la blacklist

Archivo afectado: ruta completa

Descripción: descripción de la amenaza

Fecha: timestamp de detección


4.6 Cuarentena (solo administrador)

![cuarentena en entorno grafico](../Imagenes/cuarentena.png)


Lista todos los archivos en cuarentena con su ruta y fecha. Esta pestaña solo aparece para administradores.

# 5. Gestión de usuarios

Para agregar un nuevo usuario sin reiniciar el daemon:

```bash
sudo /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/adduser.sh <usuario> <admin|common>
```
Ejemplos:

## Crear administrador
```bash
sudo /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/adduser.sh juan admin
```

## Crear usuario común
```bash
sudo /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/adduser.sh maria common
```

# 6. Probar detección de amenazas
```bash
cp /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/archivos_prueba/Simulated.Ransomware.Encryptor.txt /home/jose/monitor_so2/
```
En 3-5 segundos aparecerá en Archivos (estado INFECTADO), Alertas (HIGH) y Amenazas.