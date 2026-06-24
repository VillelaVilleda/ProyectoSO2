savedcmd_/home/practica_1/lkm/lkm.mod := printf '%s\n'   lkm.o | awk '!x[$$0]++ { print("/home/practica_1/lkm/"$$0) }' > /home/practica_1/lkm/lkm.mod
