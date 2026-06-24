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
	"\x20\x00\x00\x00\x8f\x4c\x18\xa6"
	"crypto_unregister_alg\0\0\0"
	"\x14\x00\x00\x00\xc8\x51\xf0\x3e"
	"crypto_inc\0\0"
	"\x18\x00\x00\x00\xeb\x54\xdd\x73"
	"irq_fpu_usable\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x24\x00\x00\x00\x38\x92\x73\x51"
	"simd_register_aeads_compat\0\0"
	"\x14\x00\x00\x00\x48\x6f\xa1\x78"
	"aes_decrypt\0"
	"\x18\x00\x00\x00\x1d\x28\x8b\x55"
	"aes_expandkey\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\x5b\x0a\xed\x72"
	"crypto_register_alg\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x20\x00\x00\x00\xee\xf5\x29\x41"
	"kernel_fpu_begin_mask\0\0\0"
	"\x18\x00\x00\x00\x80\x2f\x72\x38"
	"kernel_fpu_end\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\x5e\xd7\xd8\x7c"
	"page_offset_base\0\0\0\0"
	"\x1c\x00\x00\x00\x13\x93\xb1\x4f"
	"skcipher_walk_virt\0\0"
	"\x28\x00\x00\x00\xbf\xb0\x32\xb8"
	"simd_register_skciphers_compat\0\0"
	"\x24\x00\x00\x00\xd2\x12\x76\xc8"
	"skcipher_walk_aead_encrypt\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x1c\x00\x00\x00\x48\x9b\x33\xb3"
	"skcipher_walk_done\0\0"
	"\x18\x00\x00\x00\xcb\xf8\x44\x5a"
	"__crypto_memneq\0"
	"\x24\x00\x00\x00\xe1\x11\x26\xc6"
	"scatterwalk_map_and_copy\0\0\0\0"
	"\x18\x00\x00\x00\x6c\x1e\x65\x97"
	"vmemmap_base\0\0\0\0"
	"\x20\x00\x00\x00\x29\xf7\x59\xeb"
	"simd_unregister_aeads\0\0\0"
	"\x24\x00\x00\x00\x88\xf6\x58\x71"
	"simd_unregister_skciphers\0\0\0"
	"\x18\x00\x00\x00\x4a\xab\x6c\xe1"
	"boot_cpu_data\0\0\0"
	"\x18\x00\x00\x00\x69\x2f\xf1\xa3"
	"__crypto_xor\0\0\0\0"
	"\x20\x00\x00\x00\x25\x81\xe4\xde"
	"__static_call_update\0\0\0\0"
	"\x1c\x00\x00\x00\xd8\x95\xa0\x80"
	"scatterwalk_ffwd\0\0\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x14\x00\x00\x00\x37\xeb\xe9\x77"
	"aes_encrypt\0"
	"\x24\x00\x00\x00\xc2\xc5\x77\x7f"
	"skcipher_walk_aead_decrypt\0\0"
	"\x1c\x00\x00\x00\xf7\x69\x2b\x6b"
	"static_key_enable\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "crypto_simd");

MODULE_ALIAS("cpu:type:x86,ven*fam*mod*:feature:*0099*");

MODULE_INFO(srcversion, "3B8487331441A32D4A41CB2");
