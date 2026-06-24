savedcmd_lib/libcrc32c.ko := ld -r -m elf_x86_64 -z noexecstack --no-warn-rwx-segments --build-id=sha1  -T scripts/module.lds -o lib/libcrc32c.ko lib/libcrc32c.o lib/libcrc32c.mod.o
