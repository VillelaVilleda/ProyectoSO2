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



static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x1c\x00\x00\x00\xbb\x9d\x3c\x5a"
	"efivar_get_variable\0"
	"\x18\x00\x00\x00\xb5\x88\xbd\x06"
	"ucs2_strnlen\0\0\0\0"
	"\x10\x00\x00\x00\x41\xcc\xb4\x66"
	"kmemdup\0"
	"\x24\x00\x00\x00\x2c\x85\x36\xa3"
	"efivar_get_next_variable\0\0\0\0"
	"\x1c\x00\x00\x00\x4d\x06\x8f\x4f"
	"pstore_unregister\0\0\0"
	"\x20\x00\x00\x00\x95\x89\xa4\x1f"
	"efivar_supports_writes\0\0"
	"\x18\x00\x00\x00\xfd\x17\xf5\x25"
	"pstore_register\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x18\x00\x00\x00\x2e\xcd\xcf\x02"
	"efivar_trylock\0\0"
	"\x24\x00\x00\x00\x11\x77\xc7\xef"
	"efivar_set_variable_locked\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x14\x00\x00\x00\x15\xb9\x03\x23"
	"efivar_lock\0"
	"\x18\x00\x00\x00\x0b\x3e\xdb\x2a"
	"param_ops_bool\0\0"
	"\x18\x00\x00\x00\x2b\xd8\xa9\x5e"
	"param_ops_uint\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\x89\x04\x94\x11"
	"efivar_set_variable\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x18\x00\x00\x00\xf7\xbf\x61\xc9"
	"efivar_unlock\0\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x18\x00\x00\x00\xca\xfc\x36\x43"
	"ucs2_as_utf8\0\0\0\0"
	"\x10\x00\x00\x00\xe6\x6e\xab\xbc"
	"sscanf\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "55086F4C6D8C3AEFFEB1679");
