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

KSYMTAB_FUNC(cryptd_alloc_skcipher, "_gpl", "");
KSYMTAB_FUNC(cryptd_skcipher_child, "_gpl", "");
KSYMTAB_FUNC(cryptd_skcipher_queued, "_gpl", "");
KSYMTAB_FUNC(cryptd_free_skcipher, "_gpl", "");
KSYMTAB_FUNC(cryptd_alloc_ahash, "_gpl", "");
KSYMTAB_FUNC(cryptd_ahash_child, "_gpl", "");
KSYMTAB_FUNC(cryptd_shash_desc, "_gpl", "");
KSYMTAB_FUNC(cryptd_ahash_queued, "_gpl", "");
KSYMTAB_FUNC(cryptd_free_ahash, "_gpl", "");
KSYMTAB_FUNC(cryptd_alloc_aead, "_gpl", "");
KSYMTAB_FUNC(cryptd_aead_child, "_gpl", "");
KSYMTAB_FUNC(cryptd_aead_queued, "_gpl", "");
KSYMTAB_FUNC(cryptd_free_aead, "_gpl", "");

SYMBOL_CRC(cryptd_alloc_skcipher, 0x6a7f1318, "_gpl");
SYMBOL_CRC(cryptd_skcipher_child, 0xab3bf977, "_gpl");
SYMBOL_CRC(cryptd_skcipher_queued, 0x75066eb3, "_gpl");
SYMBOL_CRC(cryptd_free_skcipher, 0x6d25f5c8, "_gpl");
SYMBOL_CRC(cryptd_alloc_ahash, 0xa1f969e9, "_gpl");
SYMBOL_CRC(cryptd_ahash_child, 0xc6612134, "_gpl");
SYMBOL_CRC(cryptd_shash_desc, 0x66b172e7, "_gpl");
SYMBOL_CRC(cryptd_ahash_queued, 0xaf68e65d, "_gpl");
SYMBOL_CRC(cryptd_free_ahash, 0x1aa7c8a1, "_gpl");
SYMBOL_CRC(cryptd_alloc_aead, 0xddd11d8a, "_gpl");
SYMBOL_CRC(cryptd_aead_child, 0x80800f00, "_gpl");
SYMBOL_CRC(cryptd_aead_queued, 0xf471c947, "_gpl");
SYMBOL_CRC(cryptd_free_aead, 0x225e69d2, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x1c\x00\x00\x00\x53\x54\x9a\xb1"
	"__per_cpu_offset\0\0\0\0"
	"\x14\x00\x00\x00\x21\x4e\xec\xc9"
	"free_percpu\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\x0c\xd2\x03\x8c"
	"destroy_workqueue\0\0\0"
	"\x24\x00\x00\x00\x1b\xd6\xa4\x40"
	"crypto_unregister_template\0\0"
	"\x18\x00\x00\x00\xed\x25\xcd\x49"
	"alloc_workqueue\0"
	"\x18\x00\x00\x00\x42\x73\x9f\x94"
	"__alloc_percpu\0\0"
	"\x1c\x00\x00\x00\xd3\x43\x90\x49"
	"crypto_init_queue\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x24\x00\x00\x00\x99\x41\x18\xfc"
	"crypto_register_template\0\0\0\0"
	"\x20\x00\x00\x00\x17\x7a\xbd\xfd"
	"crypto_get_attr_type\0\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x20\x00\x00\x00\xfc\xa0\x11\x9a"
	"crypto_attr_alg_name\0\0\0\0"
	"\x1c\x00\x00\x00\xeb\xe6\x69\x33"
	"crypto_grab_aead\0\0\0\0"
	"\x1c\x00\x00\x00\xc5\x28\xcc\xb5"
	"crypto_grab_shash\0\0\0"
	"\x18\x00\x00\x00\xc5\x38\x69\x9b"
	"shash_no_setkey\0"
	"\x20\x00\x00\x00\x13\x75\x13\x0a"
	"ahash_register_instance\0"
	"\x20\x00\x00\x00\x8c\xd3\xad\xd9"
	"crypto_grab_skcipher\0\0\0\0"
	"\x24\x00\x00\x00\x5c\x88\xbe\xa4"
	"skcipher_register_instance\0\0"
	"\x20\x00\x00\x00\xb9\xd6\x6d\x3b"
	"aead_register_instance\0\0"
	"\x20\x00\x00\x00\x91\x16\x66\x12"
	"crypto_skcipher_decrypt\0"
	"\x20\x00\x00\x00\x4b\xf6\x25\xc5"
	"crypto_skcipher_encrypt\0"
	"\x1c\x00\x00\x00\x44\x87\x49\xf1"
	"shash_ahash_digest\0\0"
	"\x1c\x00\x00\x00\x4a\x41\x43\xd8"
	"shash_ahash_finup\0\0\0"
	"\x1c\x00\x00\x00\x80\x97\x94\xe0"
	"crypto_shash_final\0\0"
	"\x1c\x00\x00\x00\xf7\xc4\xb9\xea"
	"shash_ahash_update\0\0"
	"\x18\x00\x00\x00\x2b\xd8\xa9\x5e"
	"param_ops_uint\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x20\x00\x00\x00\x84\xe8\x4e\xce"
	"crypto_alloc_skcipher\0\0\0"
	"\x1c\x00\x00\x00\x24\xb2\x2e\x7e"
	"crypto_destroy_tfm\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x1c\x00\x00\x00\x45\xf3\x88\xd3"
	"crypto_alloc_ahash\0\0"
	"\x1c\x00\x00\x00\xfc\xd5\x8a\xfa"
	"crypto_alloc_aead\0\0\0"
	"\x20\x00\x00\x00\x9f\xd2\x5a\x19"
	"crypto_skcipher_setkey\0\0"
	"\x1c\x00\x00\x00\x89\x47\x7d\xe2"
	"crypto_spawn_tfm2\0\0\0"
	"\x1c\x00\x00\x00\xd4\x0c\xda\x90"
	"crypto_drop_spawn\0\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x1c\x00\x00\x00\xba\x53\x44\x77"
	"crypto_shash_setkey\0"
	"\x1c\x00\x00\x00\x66\x55\xc4\x57"
	"crypto_shash_import\0"
	"\x1c\x00\x00\x00\x96\x61\x48\x6d"
	"crypto_shash_export\0"
	"\x1c\x00\x00\x00\x87\x54\x4f\x70"
	"crypto_clone_shash\0\0"
	"\x20\x00\x00\x00\x1c\x57\x98\x88"
	"crypto_aead_setauthsize\0"
	"\x1c\x00\x00\x00\x6c\x14\x86\xee"
	"crypto_aead_setkey\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x20\x00\x00\x00\xb0\xa7\x6e\x35"
	"crypto_dequeue_request\0\0"
	"\x20\x00\x00\x00\x39\xce\x3f\x3c"
	"__local_bh_enable_ip\0\0\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x24\x00\x00\x00\xf9\xa4\xcc\x66"
	"__x86_indirect_thunk_rcx\0\0\0\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x18\x00\x00\x00\x07\x97\x56\x53"
	"this_cpu_off\0\0\0\0"
	"\x20\x00\x00\x00\x26\xe9\xf9\xce"
	"crypto_enqueue_request\0\0"
	"\x14\x00\x00\x00\xd5\xe3\x7d\x01"
	"nr_cpu_ids\0\0"
	"\x1c\x00\x00\x00\x75\x3f\x68\x9e"
	"__cpu_possible_mask\0"
	"\x18\x00\x00\x00\xd9\xe8\xa1\x53"
	"_find_next_bit\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "2592C9A66B8C9879FD86962");
