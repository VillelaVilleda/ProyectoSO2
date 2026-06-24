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

KSYMTAB_DATA(raid6_empty_zero_page, "", "");
KSYMTAB_DATA(raid6_call, "_gpl", "");
KSYMTAB_DATA(raid6_2data_recov, "_gpl", "");
KSYMTAB_DATA(raid6_datap_recov, "_gpl", "");
KSYMTAB_DATA(raid6_gfmul, "", "");
KSYMTAB_DATA(raid6_vgfmul, "", "");
KSYMTAB_DATA(raid6_gfexp, "", "");
KSYMTAB_DATA(raid6_gflog, "", "");
KSYMTAB_DATA(raid6_gfinv, "", "");
KSYMTAB_DATA(raid6_gfexi, "", "");

SYMBOL_CRC(raid6_empty_zero_page, 0xb0d904b7, "");
SYMBOL_CRC(raid6_call, 0x804a5b70, "_gpl");
SYMBOL_CRC(raid6_2data_recov, 0x1803a6ed, "_gpl");
SYMBOL_CRC(raid6_datap_recov, 0xe4b051cf, "_gpl");
SYMBOL_CRC(raid6_gfmul, 0xd91319d6, "");
SYMBOL_CRC(raid6_vgfmul, 0x0b2c64a3, "");
SYMBOL_CRC(raid6_gfexp, 0x17f54263, "");
SYMBOL_CRC(raid6_gflog, 0xc8e3332b, "");
SYMBOL_CRC(raid6_gfinv, 0x59a2712d, "");
SYMBOL_CRC(raid6_gfexi, 0xcc4ee841, "");

static const char ____versions[]
__used __section("__versions") =
	"\x20\x00\x00\x00\x2c\x8a\xd8\x48"
	"__SCT__preempt_schedule\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x14\x00\x00\x00\xeb\xd0\x02\x43"
	"free_pages\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x1c\x00\x00\x00\xee\xb5\x5c\x6a"
	"__get_free_pages\0\0\0\0"
	"\x20\x00\x00\x00\xee\xf5\x29\x41"
	"kernel_fpu_begin_mask\0\0\0"
	"\x18\x00\x00\x00\x80\x2f\x72\x38"
	"kernel_fpu_end\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x10\x00\x00\x00\xa6\x50\xba\x15"
	"jiffies\0"
	"\x24\x00\x00\x00\xf9\xa4\xcc\x66"
	"__x86_indirect_thunk_rcx\0\0\0\0"
	"\x18\x00\x00\x00\x4a\xab\x6c\xe1"
	"boot_cpu_data\0\0\0"
	"\x20\x00\x00\x00\x85\x1e\x0a\xf9"
	"__x86_indirect_thunk_r8\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "02BD67285E0721DE7F37A79");
