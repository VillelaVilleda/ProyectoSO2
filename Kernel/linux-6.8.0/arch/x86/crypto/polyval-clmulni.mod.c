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
	"\x18\x00\x00\x00\x31\x30\x28\x66"
	"x86_match_cpu\0\0\0"
	"\x18\x00\x00\x00\xeb\x54\xdd\x73"
	"irq_fpu_usable\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x20\x00\x00\x00\xee\xf5\x29\x41"
	"kernel_fpu_begin_mask\0\0\0"
	"\x18\x00\x00\x00\x80\x2f\x72\x38"
	"kernel_fpu_end\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x20\x00\x00\x00\x74\xef\xe0\xfb"
	"crypto_register_shash\0\0\0"
	"\x1c\x00\x00\x00\x3e\x41\x36\x19"
	"polyval_mul_non4k\0\0\0"
	"\x20\x00\x00\x00\x1b\x27\x74\xfc"
	"crypto_unregister_shash\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\x42\xce\xde\x49"
	"polyval_update_non4k\0\0\0\0"
	"\x18\x00\x00\x00\x4a\xab\x6c\xe1"
	"boot_cpu_data\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "polyval-generic");

MODULE_ALIAS("cpu:type:x86,ven*fam*mod*:feature:*0081*");

MODULE_INFO(srcversion, "72119333BB6554EB38929A6");
