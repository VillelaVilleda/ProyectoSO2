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
	"\x20\x00\x00\x00\xe6\x62\x33\x7e"
	"input_unregister_handle\0"
	"\x1c\x00\x00\x00\x27\x1d\xb1\xc6"
	"input_inject_event\0\0"
	"\x24\x00\x00\x00\x60\x83\x1a\x97"
	"input_unregister_handler\0\0\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x20\x00\x00\x00\x3e\x6b\xa6\x9d"
	"input_register_handle\0\0\0"
	"\x1c\x00\x00\x00\xe3\xd1\x28\xe4"
	"input_open_device\0\0\0"
	"\x14\x00\x00\x00\x37\x4d\x38\xfb"
	"kasprintf\0\0\0"
	"\x24\x00\x00\x00\x2f\xcc\x28\x7a"
	"led_classdev_register_ext\0\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\x3c\x8f\x58\xca"
	"input_register_handler\0\0"
	"\x20\x00\x00\x00\x87\x82\x31\xa3"
	"led_classdev_unregister\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x1c\x00\x00\x00\x26\xdd\x1b\x88"
	"input_close_device\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");

MODULE_ALIAS("input:b*v*p*e*-e*11,*k*r*a*m*l*s*f*w*");

MODULE_INFO(srcversion, "18EAB2439869291CEA88F03");
