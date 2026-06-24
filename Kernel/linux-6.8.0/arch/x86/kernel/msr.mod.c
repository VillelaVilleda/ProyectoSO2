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
	"\x18\x00\x00\x00\xc2\x9c\xc4\x13"
	"_copy_from_user\0"
	"\x20\x00\x00\x00\xea\x83\x7d\x12"
	"security_locked_down\0\0\0\0"
	"\x14\x00\x00\x00\x87\xeb\xb6\x0e"
	"add_taint\0\0\0"
	"\x20\x00\x00\x00\xcf\x76\xe2\xb9"
	"wrmsr_safe_regs_on_cpu\0\0"
	"\x18\x00\x00\x00\xe1\xbe\x10\x6b"
	"_copy_to_user\0\0\0"
	"\x20\x00\x00\x00\xfa\x1d\x2d\x3a"
	"rdmsr_safe_regs_on_cpu\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x1c\x00\x00\x00\x7c\xf8\x4a\x80"
	"wrmsr_safe_on_cpu\0\0\0"
	"\x1c\x00\x00\x00\x4e\xe4\x0b\xf8"
	"rdmsr_safe_on_cpu\0\0\0"
	"\x1c\x00\x00\x00\x26\xc2\x1a\xf4"
	"__register_chrdev\0\0\0"
	"\x18\x00\x00\x00\xeb\xb6\x2f\x6a"
	"class_register\0\0"
	"\x1c\x00\x00\x00\xc0\xfb\xc3\x6b"
	"__unregister_chrdev\0"
	"\x1c\x00\x00\x00\xd3\xff\xad\x2a"
	"__cpuhp_setup_state\0"
	"\x1c\x00\x00\x00\xae\x41\xed\x7b"
	"class_unregister\0\0\0\0"
	"\x20\x00\x00\x00\xbe\x9e\x5e\x87"
	"__cpuhp_remove_state\0\0\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x10\x00\x00\x00\xa0\x13\xbc\x77"
	"strim\0\0\0"
	"\x10\x00\x00\x00\x5a\x25\xd5\xe2"
	"strcmp\0\0"
	"\x1c\x00\x00\x00\x6b\x90\x36\x53"
	"no_seek_end_llseek\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x18\x00\x00\x00\x13\xd7\xfd\xa7"
	"device_destroy\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x18\x00\x00\x00\x8a\xa0\xd5\xc6"
	"device_create\0\0\0"
	"\x14\x00\x00\x00\x37\x4d\x38\xfb"
	"kasprintf\0\0\0"
	"\x10\x00\x00\x00\x89\xbc\xcb\xc6"
	"capable\0"
	"\x14\x00\x00\x00\xd5\xe3\x7d\x01"
	"nr_cpu_ids\0\0"
	"\x1c\x00\x00\x00\x71\x22\x5a\x5a"
	"__cpu_online_mask\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x18\x00\x00\x00\x81\xc8\x24\x1d"
	"___ratelimit\0\0\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "542D3D1F9231017C1F6AA40");
