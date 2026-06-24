# Manual de Usuario — Sistema Integral de Monitoreo y Seguridad del SO
**Sistemas Operativos 2 | Vacaciones Junio 2026 | 201944260**

---

## 1. Requisitos previos

- Linux Mint / Ubuntu 24 con kernel `6.8.12-LabSO2-201944260` instalado
- Node.js v20+ instalado
- Usuario perteneciente al grupo `admin_user` o `common_user`

---

## 2. Arranque del sistema

### 2.1 Cargar el módulo del kernel (LKM)

```bash
sudo insmod /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/lkm/lkm.ko
```

Verificar que cargó correctamente:
```bash
dmesg | tail -5
```

Debe mostrar:
LKM_SO2: kprobe [security_inode_create] OK

LKM_SO2: kprobe [vfs_write] OK

LKM_SO2: kprobe [security_inode_rename] OK

LKM_SO2: iniciado. Monitoreando: /home/jose/monitor_so2
### 2.2 Iniciar el daemon

```bash
sudo /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/daemon_so2
```

Verificar que está corriendo:
```bash
ps aux | grep daemon_so2
tail -5 /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/daemon.log
```

### 2.3 Iniciar el dashboard

```bash
cd /home/ProyectoFinal/ProyectoUnico_VS12026/Dashboard
npm run dev
```

Acceder desde el navegador en:
http://192.168.245.128:5173
---

## 3. Inicio de sesión

Al abrir el dashboard se presenta la pantalla de login.

**Campos requeridos:**
- Usuario: nombre de usuario del sistema Linux
- Contraseña: contraseña del usuario

**Roles disponibles:**

| Rol | Grupo del sistema | Acceso |
|-----|------------------|--------|
| Administrador | `admin_user` | Acceso completo |
| Usuario común | `common_user` | Solo lectura |

> Si el usuario no pertenece a ningún grupo, el acceso es denegado.

**Usuarios de prueba:**
- `admin_so2` / `admin` → rol administrador
- `user_so2` / `user` → rol usuario común

---

## 4. Pestañas del dashboard

### 4.1 Métricas del sistema

Muestra 4 gráficas actualizadas en tiempo real:

| Gráfica | Descripción |
|---------|-------------|
| Memoria Libre vs Caché vs Usada | Estado de la RAM en KB |
| Swap Usada en el tiempo | Uso de memoria de intercambio |
| Páginas Activas vs Inactivas | Estado de páginas de memoria |
| Fallos de Página Menores vs Mayores | Estadísticas de page faults |

También muestra una tabla con el **top 20 procesos** con mayor consumo de memoria.

**Controles exclusivos del administrador:**
- Botón **⏸ Desactivar Monitoreo** / **▶ Activar Monitoreo**: pausa o reanuda la recolección de métricas

### 4.2 Procesos

Lista todos los procesos activos con PID, nombre y porcentaje de memoria.

**Controles exclusivos del administrador:**

| Control | Función |
|---------|---------|
| Campo PID + botón **Info PID** | Obtiene información detallada de un proceso por su PID |
| Campo PID + botón **Kill PID** | Termina un proceso (muestra confirmación antes de ejecutar) |
| Botón **⏸ Desactivar Escaneo** | Pausa la actualización de la lista de procesos |

> Al hacer Kill de un proceso aparece un cuadro de confirmación. Confirmar solo si está seguro, ya que puede desestabilizar el sistema.

### 4.3 Archivos

Muestra todos los archivos detectados por el LKM en el directorio monitoreado (`/home/jose/monitor_so2`), con su estado (BENIGNO o INFECTADO) y timestamp.

**Controles exclusivos del administrador:**

| Control | Función |
|---------|---------|
| Campo ruta + botón **🔒 Cuarentena** | Bloquea el archivo cambiando permisos a 0000 |
| Botón **↺ Reload Blacklist** | Recarga la blacklist desde el archivo en disco |
| Botón **⬆ Subir blacklist.json** | Sube una nueva blacklist en formato JSON validado |
| Botón **⏸ Desactivar Escaneo** | Pausa la detección de nuevos archivos |

**Formato requerido para subir blacklist.json:**
```json
{
  "NombreAmenaza": {
    "hash": "HASH_SHA256_EN_MAYUSCULAS_64_CHARS",
    "descripcion": "Descripción de la amenaza"
  }
}
```

### 4.4 Alertas

Panel con todas las alertas generadas por el sistema, ordenadas de más reciente a más antigua.

**Código de colores:**

| Color | Severidad | Ejemplos |
|-------|-----------|---------|
| 🟢 Verde | LOW | Archivo creado, login exitoso, monitoreo activado |
| 🟡 Amarillo | MEDIUM | Login fallido, proceso matado, blacklist actualizada |
| 🔴 Rojo | HIGH | Hash malicioso detectado, archivo en cuarentena |

Usar el selector **"Todas / LOW / MEDIUM / HIGH"** para filtrar por severidad.

### 4.5 Amenazas

Sección exclusiva que muestra los archivos cuyo hash coincidió con la blacklist.

Cada amenaza muestra:
- **Firma**: nombre de la amenaza según la blacklist
- **Archivo afectado**: ruta completa del archivo malicioso
- **Descripción**: descripción de la amenaza
- **Fecha**: timestamp de detección

### 4.6 Cuarentena (solo administrador)

Lista todos los archivos que han sido puestos en cuarentena, con su ruta y fecha de bloqueo. Los archivos en cuarentena tienen permisos `0000` y no pueden ser leídos ni ejecutados.

---

## 5. Gestión de usuarios

### 5.1 Agregar nuevo usuario en tiempo de ejecución

Sin necesidad de reiniciar el daemon, ejecutar:

```bash
sudo /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/adduser.sh <usuario> <admin|common>
```

**Ejemplo — crear usuario administrador:**
```bash
sudo /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/adduser.sh juan admin
```

**Ejemplo — crear usuario común:**
```bash
sudo /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/adduser.sh maria common
```

El usuario queda disponible para login inmediatamente.

---

## 6. Probar detección de amenazas

Los archivos de prueba están en:
Programa/archivos_prueba/
Para simular una amenaza:
```bash
cp Programa/archivos_prueba/Simulated.Ransomware.Encryptor.txt /home/jose/monitor_so2/
```

En 3-5 segundos aparecerá en la pestaña **Archivos** (estado INFECTADO), en **Alertas** (HIGH) y en **Amenazas**.

---

## 7. Apagar el sistema

```bash
# Detener el daemon
sudo kill $(pgrep daemon_so2)

# Descargar el LKM
sudo rmmod lkm

# Detener el dashboard (Ctrl+C en la terminal donde corre npm)
```

---

## 8. Solución de problemas

| Problema | Solución |
|---------|---------|
| Login queda en "verificando..." | Verificar que el daemon está corriendo: `ps aux | grep daemon_so2` |
| No aparecen archivos analizados | Verificar que el LKM está cargado: `lsmod | grep lkm` |
| Dashboard no carga | Verificar que Vite está corriendo y usar la IP de la VM, no localhost |
| Error 403 en petición | El token expiró o no tiene permisos. Volver a hacer login |
| Daemon no arranca | Puerto 8080 ocupado: `sudo fuser -k 8080/tcp` y reintentar |
