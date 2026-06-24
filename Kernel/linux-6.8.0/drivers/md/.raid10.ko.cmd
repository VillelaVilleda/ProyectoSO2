savedcmd_drivers/md/raid10.ko := ld -r -m elf_x86_64 -z noexecstack --no-warn-rwx-segments --build-id=sha1  -T scripts/module.lds -o drivers/md/raid10.ko drivers/md/raid10.o drivers/md/raid10.mod.o
