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

KSYMTAB_FUNC(gameport_start_polling, "", "");
KSYMTAB_FUNC(gameport_stop_polling, "", "");
KSYMTAB_FUNC(gameport_set_phys, "", "");
KSYMTAB_FUNC(__gameport_register_port, "", "");
KSYMTAB_FUNC(gameport_unregister_port, "", "");
KSYMTAB_FUNC(__gameport_register_driver, "", "");
KSYMTAB_FUNC(gameport_unregister_driver, "", "");
KSYMTAB_FUNC(gameport_open, "", "");
KSYMTAB_FUNC(gameport_close, "", "");

SYMBOL_CRC(gameport_start_polling, 0xbe17f037, "");
SYMBOL_CRC(gameport_stop_polling, 0x204a747d, "");
SYMBOL_CRC(gameport_set_phys, 0xba653ee7, "");
SYMBOL_CRC(__gameport_register_port, 0x63835c3d, "");
SYMBOL_CRC(gameport_unregister_port, 0xba35c6a1, "");
SYMBOL_CRC(__gameport_register_driver, 0x7ec63156, "");
SYMBOL_CRC(gameport_unregister_driver, 0xc79a5276, "");
SYMBOL_CRC(gameport_open, 0x02eddd4d, "");
SYMBOL_CRC(gameport_close, 0xb14191dc, "");

static const char ____versions[]
__used __section("__versions") =
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x18\x00\x00\x00\x55\x48\x0e\xdc"
	"timer_delete\0\0\0\0"
	"\x14\x00\x00\x00\x53\x86\x14\x00"
	"vsnprintf\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\x4d\xde\x06\xf3"
	"module_put\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x18\x00\x00\x00\x37\xdf\x3c\x7f"
	"try_module_get\0\0"
	"\x18\x00\x00\x00\x4a\xb6\x1d\x13"
	"system_long_wq\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x18\x00\x00\x00\xaf\x0d\xb0\x9f"
	"__module_get\0\0\0\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x1c\x00\x00\x00\xf0\xa4\xb5\xed"
	"device_initialize\0\0\0"
	"\x18\x00\x00\x00\x1e\xeb\xe9\xa8"
	"dev_set_name\0\0\0\0"
	"\x18\x00\x00\x00\x39\x63\xf4\xc6"
	"init_timer_key\0\0"
	"\x18\x00\x00\x00\xbc\xfe\x33\xba"
	"driver_register\0"
	"\x1c\x00\x00\x00\x5d\x50\x0c\x7c"
	"driver_unregister\0\0\0"
	"\x1c\x00\x00\x00\xdc\x90\xee\x82"
	"timer_delete_sync\0\0\0"
	"\x18\x00\x00\x00\x47\xe4\x18\x77"
	"bus_register\0\0\0\0"
	"\x18\x00\x00\x00\x40\xc1\xc4\xc3"
	"bus_unregister\0\0"
	"\x1c\x00\x00\x00\xfe\x2d\xc1\x03"
	"cancel_work_sync\0\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x14\x00\x00\x00\xd7\x86\xdd\xbe"
	"put_device\0\0"
	"\x14\x00\x00\x00\x35\x42\x8c\x9d"
	"device_del\0\0"
	"\x20\x00\x00\x00\x91\x52\x9e\xd2"
	"device_release_driver\0\0\0"
	"\x18\x00\x00\x00\xae\x67\x2d\xbc"
	"driver_attach\0\0\0"
	"\x10\x00\x00\x00\x85\xf8\xac\x11"
	"pv_ops\0\0"
	"\x14\x00\x00\x00\xe6\x10\xec\xd4"
	"BUG_func\0\0\0\0"
	"\x14\x00\x00\x00\x65\x93\x3f\xb4"
	"ktime_get\0\0\0"
	"\x14\x00\x00\x00\xd0\x6b\x7d\x9e"
	"__udelay\0\0\0\0"
	"\x14\x00\x00\x00\x79\x52\x08\xa8"
	"cpu_info\0\0\0\0"
	"\x14\x00\x00\x00\x07\x21\x3e\x91"
	"_dev_info\0\0\0"
	"\x14\x00\x00\x00\xaf\x9d\xec\xeb"
	"device_add\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x18\x00\x00\x00\x0d\x6b\x7d\x6e"
	"device_attach\0\0\0"
	"\x14\x00\x00\x00\x4f\x51\xd6\xe5"
	"_dev_warn\0\0\0"
	"\x24\x00\x00\x00\x75\x08\x94\x89"
	"mutex_lock_interruptible\0\0\0\0"
	"\x10\x00\x00\x00\x11\x13\x92\x5a"
	"strncmp\0"
	"\x14\x00\x00\x00\x7b\x68\x3d\x01"
	"driver_find\0"
	"\x1c\x00\x00\x00\x9a\x46\xd2\x71"
	"device_bind_driver\0\0"
	"\x18\x00\x00\x00\x0b\x3e\xdb\x2a"
	"param_ops_bool\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x1c\x00\x00\x00\x8f\x18\x02\x7f"
	"__msecs_to_jiffies\0\0"
	"\x10\x00\x00\x00\xa6\x50\xba\x15"
	"jiffies\0"
	"\x14\x00\x00\x00\xb8\x83\x8c\xc3"
	"mod_timer\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "7C0BBB1699067A85D446FB6");
