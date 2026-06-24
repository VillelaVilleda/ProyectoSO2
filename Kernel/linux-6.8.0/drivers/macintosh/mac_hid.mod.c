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
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x1c\x00\x00\x00\x04\xc1\x16\x6d"
	"mutex_lock_killable\0"
	"\x18\x00\x00\x00\xc2\x36\x45\xf9"
	"proc_dointvec\0\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x24\x00\x00\x00\x60\x83\x1a\x97"
	"input_unregister_handler\0\0\0\0"
	"\x20\x00\x00\x00\x99\x5b\x61\x27"
	"input_unregister_device\0"
	"\x20\x00\x00\x00\x9a\xfb\xe1\x61"
	"input_allocate_device\0\0\0"
	"\x20\x00\x00\x00\x79\xe5\x4e\x13"
	"input_register_device\0\0\0"
	"\x20\x00\x00\x00\x3c\x8f\x58\xca"
	"input_register_handler\0\0"
	"\x1c\x00\x00\x00\x22\xfa\xcb\xf6"
	"input_free_device\0\0\0"
	"\x14\x00\x00\x00\x5d\x5a\x59\xdd"
	"input_event\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x20\x00\x00\x00\x3e\x6b\xa6\x9d"
	"input_register_handle\0\0\0"
	"\x1c\x00\x00\x00\xe3\xd1\x28\xe4"
	"input_open_device\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x20\x00\x00\x00\xde\xe9\x90\xe0"
	"unregister_sysctl_table\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\x6c\x10\xc4\xe2"
	"register_sysctl_sz\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x1c\x00\x00\x00\x26\xdd\x1b\x88"
	"input_close_device\0\0"
	"\x20\x00\x00\x00\xe6\x62\x33\x7e"
	"input_unregister_handle\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");

MODULE_ALIAS("input:b*v*p*e*-e*1,*k*r*a*m*l*s*f*w*");

MODULE_INFO(srcversion, "866FC7C61D91AFA38A90DBA");
