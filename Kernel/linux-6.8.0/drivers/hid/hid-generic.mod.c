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
	"\x18\x00\x00\x00\x66\xb5\x8d\xdf"
	"hid_bus_type\0\0\0\0"
	"\x1c\x00\x00\x00\xb1\x8c\x94\xcd"
	"bus_for_each_drv\0\0\0\0"
	"\x1c\x00\x00\x00\x2b\x89\x11\x07"
	"hid_match_device\0\0\0\0"
	"\x20\x00\x00\x00\x4d\x12\x49\x43"
	"hid_unregister_driver\0\0\0"
	"\x18\x00\x00\x00\xf8\xdc\x69\x02"
	"hid_open_report\0"
	"\x18\x00\x00\x00\xc3\x3f\xda\x39"
	"hid_hw_start\0\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x20\x00\x00\x00\xc4\xfc\x1e\xcc"
	"__hid_register_driver\0\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "hid");

MODULE_ALIAS("hid:b*g*v*p*");

MODULE_INFO(srcversion, "881D06B386D4FEE6290B87C");
