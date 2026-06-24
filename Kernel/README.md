# Kernel Modificado — SO2 201944260

Versión: `6.8.12-LabSO2-201944260`

## Archivos modificados en el kernel

### 1. sysmonitor/ (nuevo directorio)
Contiene las 3 syscalls personalizadas:
- `sysmonitor.c` — implementación de syscalls 462, 463, 464
- `sysmonitor.h` — estructuras de datos compartidas
- `Makefile` — compilación del módulo

### 2. syscall_table/syscall_64.tbl
Tabla de syscalls con las 3 nuevas entradas agregadas al final:
462  common  get_system_monitor  sys_get_system_monitor

463  common  get_process_list    sys_get_process_list

464  common  get_process_info    sys_get_process_info### 3. Otros archivos modificados en el kernel
- `include/linux/syscalls.h` — declaraciones de las syscalls
- `Kbuild` — registro del directorio sysmonitor/

## Instrucciones de compilación

```bash
cd linux-6.8.0
make localmodconfig
make -j$(nproc)
sudo make modules_install
sudo make install
sudo reboot
```
