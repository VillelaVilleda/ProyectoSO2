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

KSYMTAB_FUNC(dm_dirty_log_type_register, "", "");
KSYMTAB_FUNC(dm_dirty_log_type_unregister, "", "");
KSYMTAB_FUNC(dm_dirty_log_create, "", "");
KSYMTAB_FUNC(dm_dirty_log_destroy, "", "");

SYMBOL_CRC(dm_dirty_log_type_register, 0x0a7208e5, "");
SYMBOL_CRC(dm_dirty_log_type_unregister, 0x2ba52e2a, "");
SYMBOL_CRC(dm_dirty_log_create, 0x09846264, "");
SYMBOL_CRC(dm_dirty_log_destroy, 0x1c8b6246, "");

static const char ____versions[]
__used __section("__versions") =
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x1c\x00\x00\x00\x7d\x1c\xbe\x80"
	"dm_table_get_mode\0\0\0"
	"\x18\x00\x00\x00\xff\x80\x31\x0f"
	"dm_get_device\0\0\0"
	"\x1c\x00\x00\x00\x42\x14\x52\xdf"
	"_find_next_zero_bit\0"
	"\x10\x00\x00\x00\x59\x49\xdc\xd9"
	"dm_io\0\0\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x14\x00\x00\x00\xbe\xcc\xe2\x3f"
	"memweight\0\0\0"
	"\x18\x00\x00\x00\xc0\xba\xe1\x8f"
	"dm_table_event\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x14\x00\x00\x00\x4d\xde\x06\xf3"
	"module_put\0\0"
	"\x18\x00\x00\x00\x37\xdf\x3c\x7f"
	"try_module_get\0\0"
	"\x10\x00\x00\x00\xa7\xb0\x39\x2d"
	"kstrdup\0"
	"\x10\x00\x00\x00\x13\x45\x98\x9f"
	"strrchr\0"
	"\x1c\x00\x00\x00\xd8\x23\x4f\xa2"
	"__request_module\0\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x14\x00\x00\x00\x86\x81\x84\x96"
	"scnprintf\0\0\0"
	"\x18\x00\x00\x00\x54\x79\xf9\xf5"
	"dm_put_device\0\0\0"
	"\x10\x00\x00\x00\x97\x82\x9e\x99"
	"vfree\0\0\0"
	"\x20\x00\x00\x00\xef\xae\x4f\x9e"
	"dm_io_client_destroy\0\0\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x10\x00\x00\x00\x5a\x25\xd5\xe2"
	"strcmp\0\0"
	"\x10\x00\x00\x00\xe6\x6e\xab\xbc"
	"sscanf\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x1c\x00\x00\x00\x5f\x66\x1f\x60"
	"dm_io_client_create\0"
	"\x10\x00\x00\x00\x8f\x68\xee\xd6"
	"vmalloc\0"
	"\x10\x00\x00\x00\xc5\x8f\x57\xfb"
	"memset\0\0"
	"\x10\x00\x00\x00\x49\xb3\xa9\x40"
	"vzalloc\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "C8DE385B05124F60ED25919");
