#include <linux/module.h>
#define INCLUDE_VERMAGIC
#include <linux/build-salt.h>
#include <linux/elfnote-lto.h>
#include <linux/export-internal.h>
#include <linux/vermagic.h>
#include <linux/compiler.h>

#ifdef CONFIG_UNWINDER_ORC
#include <asm/orc_header.h>
ORC_HEADER;
#endif

BUILD_SALT;
BUILD_LTO_INFO;

MODULE_INFO(vermagic, VERMAGIC_STRING);
MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};

MODULE_INFO(intree, "Y");

#ifdef CONFIG_MITIGATION_RETPOLINE
MODULE_INFO(retpoline, "Y");
#endif

KSYMTAB_FUNC(snd_seq_autoload_init, "", "");
KSYMTAB_FUNC(snd_seq_autoload_exit, "", "");
KSYMTAB_FUNC(snd_seq_device_load_drivers, "", "");
KSYMTAB_FUNC(snd_seq_device_new, "", "");
KSYMTAB_FUNC(__snd_seq_driver_register, "_gpl", "");
KSYMTAB_FUNC(snd_seq_driver_unregister, "_gpl", "");

SYMBOL_CRC(snd_seq_autoload_init, 0x370a0736, "");
SYMBOL_CRC(snd_seq_autoload_exit, 0x091def1c, "");
SYMBOL_CRC(snd_seq_device_load_drivers, 0x6339b6d0, "");
SYMBOL_CRC(snd_seq_device_new, 0x5f6c6763, "");
SYMBOL_CRC(__snd_seq_driver_register, 0xf6a0f471, "_gpl");
SYMBOL_CRC(snd_seq_driver_unregister, 0x57551717, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x1c\x00\x00\x00\x0e\x48\x16\xbe"
	"snd_info_register\0\0\0"
	"\x28\x00\x00\x00\xaa\x25\x80\xb6"
	"snd_info_create_module_entry\0\0\0\0"
	"\x18\x00\x00\x00\x1e\xeb\xe9\xa8"
	"dev_set_name\0\0\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x1c\x00\x00\x00\xf0\xa4\xb5\xed"
	"device_initialize\0\0\0"
	"\x1c\x00\x00\x00\x1e\xb1\x61\x60"
	"snd_info_free_entry\0"
	"\x18\x00\x00\x00\xdc\x8a\x1c\x6e"
	"snd_seq_root\0\0\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x14\x00\x00\x00\xd7\x86\xdd\xbe"
	"put_device\0\0"
	"\x1c\x00\x00\x00\x63\x8a\x62\xc6"
	"bus_for_each_dev\0\0\0\0"
	"\x18\x00\x00\x00\x40\xc1\xc4\xc3"
	"bus_unregister\0\0"
	"\x14\x00\x00\x00\xaf\x9d\xec\xeb"
	"device_add\0\0"
	"\x1c\x00\x00\x00\x5d\x50\x0c\x7c"
	"driver_unregister\0\0\0"
	"\x14\x00\x00\x00\x35\x42\x8c\x9d"
	"device_del\0\0"
	"\x18\x00\x00\x00\x32\x86\x7e\xcf"
	"snd_device_new\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x10\x00\x00\x00\x5a\x25\xd5\xe2"
	"strcmp\0\0"
	"\x1c\x00\x00\x00\xfe\x2d\xc1\x03"
	"cancel_work_sync\0\0\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x18\x00\x00\x00\xbc\xfe\x33\xba"
	"driver_register\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x1c\x00\x00\x00\xd8\x23\x4f\xa2"
	"__request_module\0\0\0\0"
	"\x18\x00\x00\x00\x47\xe4\x18\x77"
	"bus_register\0\0\0\0"
	"\x14\x00\x00\x00\xd3\x85\x33\x2d"
	"system_wq\0\0\0"
	"\x14\x00\x00\x00\xc4\x95\x2c\x2f"
	"flush_work\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "snd");


MODULE_INFO(srcversion, "3F6B140A67AC583E7537AB2");
