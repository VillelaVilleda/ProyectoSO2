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
	"\x1c\x00\x00\x00\xa1\xc8\xa7\x1a"
	"cryptd_free_ahash\0\0\0"
	"\x1c\x00\x00\x00\xe9\x69\xf9\xa1"
	"cryptd_alloc_ahash\0\0"
	"\x18\x00\x00\x00\xeb\x54\xdd\x73"
	"irq_fpu_usable\0\0"
	"\x1c\x00\x00\x00\xf7\xc4\xb9\xea"
	"shash_ahash_update\0\0"
	"\x1c\x00\x00\x00\xc8\x05\x8f\xa3"
	"crypto_ahash_setkey\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x1c\x00\x00\x00\x34\x21\x61\xc6"
	"cryptd_ahash_child\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x20\x00\x00\x00\x59\x7d\x48\x70"
	"crypto_unregister_ahash\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x20\x00\x00\x00\xee\xf5\x29\x41"
	"kernel_fpu_begin_mask\0\0\0"
	"\x18\x00\x00\x00\x80\x2f\x72\x38"
	"kernel_fpu_end\0\0"
	"\x20\x00\x00\x00\x74\xef\xe0\xfb"
	"crypto_register_shash\0\0\0"
	"\x20\x00\x00\x00\x1b\x27\x74\xfc"
	"crypto_unregister_shash\0"
	"\x20\x00\x00\x00\xad\x70\xe6\x1f"
	"crypto_register_ahash\0\0\0"
	"\x1c\x00\x00\x00\xe7\x72\xb1\x66"
	"cryptd_shash_desc\0\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x1c\x00\x00\x00\xb4\xb0\xd2\xc8"
	"crypto_ahash_digest\0"
	"\x1c\x00\x00\x00\xa1\x22\x17\x34"
	"crypto_ahash_final\0\0"
	"\x1c\x00\x00\x00\x80\x97\x94\xe0"
	"crypto_shash_final\0\0"
	"\x1c\x00\x00\x00\x44\x87\x49\xf1"
	"shash_ahash_digest\0\0"
	"\x1c\x00\x00\x00\x5d\xe6\x68\xaf"
	"cryptd_ahash_queued\0"
	"\x1c\x00\x00\x00\x6b\x19\x0d\x3c"
	"crypto_ahash_update\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "cryptd");

MODULE_ALIAS("cpu:type:x86,ven*fam*mod*:feature:*0081*");

MODULE_INFO(srcversion, "CC15CA7EE471EA85A026CE1");
