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

KSYMTAB_FUNC(async_raid6_2data_recov, "_gpl", "");
KSYMTAB_FUNC(async_raid6_datap_recov, "_gpl", "");

SYMBOL_CRC(async_raid6_2data_recov, 0xdfa76082, "_gpl");
SYMBOL_CRC(async_raid6_datap_recov, 0x6c0ff3bf, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x20\x00\x00\x00\x38\x8d\x55\x73"
	"__async_tx_find_channel\0"
	"\x24\x00\x00\x00\xce\xbf\xad\xf8"
	"dmaengine_get_unmap_data\0\0\0\0"
	"\x1c\x00\x00\x00\x65\x94\x60\xab"
	"dma_map_page_attrs\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x18\x00\x00\x00\xfb\x53\x21\xfc"
	"async_tx_submit\0"
	"\x1c\x00\x00\x00\xba\x8f\x9b\xe0"
	"dmaengine_unmap_put\0"
	"\x1c\x00\x00\x00\x27\xdb\xfd\xed"
	"async_tx_quiesce\0\0\0\0"
	"\x18\x00\x00\x00\x6c\x1e\x65\x97"
	"vmemmap_base\0\0\0\0"
	"\x1c\x00\x00\x00\x5e\xd7\xd8\x7c"
	"page_offset_base\0\0\0\0"
	"\x14\x00\x00\x00\xd6\x19\x13\xd9"
	"raid6_gfmul\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x1c\x00\x00\x00\xb2\x87\x60\xef"
	"dma_find_channel\0\0\0\0"
	"\x1c\x00\x00\x00\xa5\xda\x06\x7f"
	"async_gen_syndrome\0\0"
	"\x14\x00\x00\x00\x63\x42\xf5\x17"
	"raid6_gfexp\0"
	"\x14\x00\x00\x00\x2d\x71\xa2\x59"
	"raid6_gfinv\0"
	"\x18\x00\x00\x00\xe8\x3e\x5c\x90"
	"async_xor_offs\0\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x18\x00\x00\x00\xc4\x54\x4d\xdc"
	"async_memcpy\0\0\0\0"
	"\x20\x00\x00\x00\xb7\x04\xd9\xb0"
	"raid6_empty_zero_page\0\0\0"
	"\x1c\x00\x00\x00\xcf\x51\xb0\xe4"
	"raid6_datap_recov\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x14\x00\x00\x00\x41\xe8\x4e\xcc"
	"raid6_gfexi\0"
	"\x1c\x00\x00\x00\xed\xa6\x03\x18"
	"raid6_2data_recov\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "async_tx,raid6_pq,async_pq,async_xor,async_memcpy");


MODULE_INFO(srcversion, "062F9612BD09B480935227F");
