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

KSYMTAB_FUNC(async_gen_syndrome, "_gpl", "");
KSYMTAB_FUNC(async_syndrome_val, "_gpl", "");

SYMBOL_CRC(async_gen_syndrome, 0x7f06daa5, "_gpl");
SYMBOL_CRC(async_syndrome_val, 0x01d34477, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x14\x00\x00\x00\x43\x53\x10\x64"
	"alloc_pages\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x18\x00\x00\x00\xf6\x82\xeb\x91"
	"__free_pages\0\0\0\0"
	"\x20\x00\x00\x00\x38\x8d\x55\x73"
	"__async_tx_find_channel\0"
	"\x24\x00\x00\x00\xce\xbf\xad\xf8"
	"dmaengine_get_unmap_data\0\0\0\0"
	"\x1c\x00\x00\x00\xba\x8f\x9b\xe0"
	"dmaengine_unmap_put\0"
	"\x1c\x00\x00\x00\x27\xdb\xfd\xed"
	"async_tx_quiesce\0\0\0\0"
	"\x18\x00\x00\x00\x6c\x1e\x65\x97"
	"vmemmap_base\0\0\0\0"
	"\x1c\x00\x00\x00\x5e\xd7\xd8\x7c"
	"page_offset_base\0\0\0\0"
	"\x20\x00\x00\x00\xb7\x04\xd9\xb0"
	"raid6_empty_zero_page\0\0\0"
	"\x14\x00\x00\x00\x70\x5b\x4a\x80"
	"raid6_call\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x1c\x00\x00\x00\x65\x94\x60\xab"
	"dma_map_page_attrs\0\0"
	"\x14\x00\x00\x00\x63\x42\xf5\x17"
	"raid6_gfexp\0"
	"\x18\x00\x00\x00\xfb\x53\x21\xfc"
	"async_tx_submit\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x18\x00\x00\x00\xe8\x3e\x5c\x90"
	"async_xor_offs\0\0"
	"\x10\x00\x00\x00\xa7\xd0\x9a\x44"
	"memcmp\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "async_tx,raid6_pq,async_xor");


MODULE_INFO(srcversion, "6135C3A1A03DA6A7CCBE102");
