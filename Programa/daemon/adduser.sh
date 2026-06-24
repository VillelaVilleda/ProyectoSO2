#!/bin/bash
# Uso: sudo ./adduser.sh <usuario> <admin|common>

if [ "$EUID" -ne 0 ]; then
    echo "Este script debe ejecutarse con sudo"
    exit 1
fi

if [ $# -ne 2 ]; then
    echo "Uso: $0 <usuario> <admin|common>"
    exit 1
fi

USUARIO=$1
ROL=$2

if [ "$ROL" != "admin" ] && [ "$ROL" != "common" ]; then
    echo "Rol invalido. Usa 'admin' o 'common'"
    exit 1
fi

if ! id -u "$USUARIO" >/dev/null 2>&1; then
    useradd -m -s /bin/bash "$USUARIO"
    echo "Usuario $USUARIO creado."
    passwd "$USUARIO"
else
    echo "Usuario $USUARIO ya existe, solo se actualizara el grupo."
fi

if [ "$ROL" = "admin" ]; then
    usermod -aG admin_user "$USUARIO"
    echo "Usuario $USUARIO agregado al grupo admin_user"
else
    usermod -aG common_user "$USUARIO"
    echo "Usuario $USUARIO agregado al grupo common_user"
fi

echo "[$(date '+%Y-%m-%d %H:%M:%S')] Usuario $USUARIO agregado a grupo $ROL via script" >> /home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/daemon.log

echo "Listo. El usuario puede iniciar sesion en el dashboard inmediatamente, sin reiniciar el daemon."
