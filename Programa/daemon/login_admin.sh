#!/bin/bash
RESPUESTA=$(curl -s -X POST http://localhost:8080/login \
  -H "Content-Type: application/json" \
  -d '{"usuario":"admin_so2","password":"admin"}')

TOKEN=$(echo "$RESPUESTA" | grep -oP '"token":"\K[^"]+')

if [ -z "$TOKEN" ]; then
    echo "ERROR: No se pudo obtener token. Respuesta: $RESPUESTA"
    return 1 2>/dev/null || exit 1
fi

echo "Token admin obtenido: $TOKEN"
export TOKEN
