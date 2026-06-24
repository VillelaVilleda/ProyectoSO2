savedcmd_drivers/ata/ahci.ko := ld -r -m elf_x86_64 -z noexecstack --no-warn-rwx-segments --build-id=sha1  -T scripts/module.lds -o drivers/ata/ahci.ko drivers/ata/ahci.o drivers/ata/ahci.mod.o
