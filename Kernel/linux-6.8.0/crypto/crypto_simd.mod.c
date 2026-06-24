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
	.arch = MODULE_ARCH_INIT,
};

MODULE_INFO(intree, "Y");

#ifdef CONFIG_MITIGATION_RETPOLINE
MODULE_INFO(retpoline, "Y");
#endif

KSYMTAB_FUNC(simd_skcipher_create_compat, "_gpl", "");
KSYMTAB_FUNC(simd_skcipher_free, "_gpl", "");
KSYMTAB_FUNC(simd_register_skciphers_compat, "_gpl", "");
KSYMTAB_FUNC(simd_unregister_skciphers, "_gpl", "");
KSYMTAB_FUNC(simd_register_aeads_compat, "_gpl", "");
KSYMTAB_FUNC(simd_unregister_aeads, "_gpl", "");

SYMBOL_CRC(simd_skcipher_create_compat, 0xc305e8e2, "_gpl");
SYMBOL_CRC(simd_skcipher_free, 0xefe73979, "_gpl");
SYMBOL_CRC(simd_register_skciphers_compat, 0xb832b0bf, "_gpl");
SYMBOL_CRC(simd_unregister_skciphers, 0x7158f688, "_gpl");
SYMBOL_CRC(simd_register_aeads_compat, 0x51739238, "_gpl");
SYMBOL_CRC(simd_unregister_aeads, 0xeb59f729, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x20\x00\x00\x00\x4b\xf6\x25\xc5"
	"crypto_skcipher_encrypt\0"
	"\x1c\x00\x00\x00\x8a\x1d\xd1\xdd"
	"cryptd_alloc_aead\0\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x1c\x00\x00\x00\x00\x0f\x80\x80"
	"cryptd_aead_child\0\0\0"
	"\x18\x00\x00\x00\xeb\x54\xdd\x73"
	"irq_fpu_usable\0\0"
	"\x20\x00\x00\x00\xcf\x41\x03\x9f"
	"crypto_register_aead\0\0\0\0"
	"\x20\x00\x00\x00\xcb\xf4\xc8\x94"
	"crypto_unregister_aead\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x20\x00\x00\x00\x7c\xa7\x15\xea"
	"crypto_register_aeads\0\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x20\x00\x00\x00\x1c\x57\x98\x88"
	"crypto_aead_setauthsize\0"
	"\x1c\x00\x00\x00\x3e\x93\x4e\x1f"
	"crypto_aead_decrypt\0"
	"\x20\x00\x00\x00\x9f\xd2\x5a\x19"
	"crypto_skcipher_setkey\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x20\x00\x00\x00\x62\x5f\x99\x1d"
	"crypto_unregister_aeads\0"
	"\x20\x00\x00\x00\x77\xf9\x3b\xab"
	"cryptd_skcipher_child\0\0\0"
	"\x20\x00\x00\x00\x91\x16\x66\x12"
	"crypto_skcipher_decrypt\0"
	"\x20\x00\x00\x00\x18\x13\x7f\x6a"
	"cryptd_alloc_skcipher\0\0\0"
	"\x1c\x00\x00\x00\x6c\x14\x86\xee"
	"crypto_aead_setkey\0\0"
	"\x24\x00\x00\x00\xf8\xcf\x25\x31"
	"crypto_register_skcipher\0\0\0\0"
	"\x1c\x00\x00\x00\x5b\xdc\x0b\x87"
	"crypto_aead_encrypt\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x1c\x00\x00\x00\x47\xc9\x71\xf4"
	"cryptd_aead_queued\0\0"
	"\x24\x00\x00\x00\x86\xbd\x7c\xe4"
	"crypto_unregister_skcipher\0\0"
	"\x24\x00\x00\x00\x6a\x01\x68\x06"
	"crypto_register_skciphers\0\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\xb3\x6e\x06\x75"
	"cryptd_skcipher_queued\0\0"
	"\x1c\x00\x00\x00\xd2\x69\x5e\x22"
	"cryptd_free_aead\0\0\0\0"
	"\x24\x00\x00\x00\xc7\xe2\x5c\xd8"
	"crypto_unregister_skciphers\0"
	"\x20\x00\x00\x00\xc8\xf5\x25\x6d"
	"cryptd_free_skcipher\0\0\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "cryptd");


MODULE_INFO(srcversion, "B7BB9C2092DD0D3F4850E0A");
