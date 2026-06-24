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

KSYMTAB_FUNC(__async_tx_find_channel, "_gpl", "");
KSYMTAB_FUNC(async_tx_submit, "_gpl", "");
KSYMTAB_FUNC(async_trigger_callback, "_gpl", "");
KSYMTAB_FUNC(async_tx_quiesce, "_gpl", "");

SYMBOL_CRC(__async_tx_find_channel, 0x73558d38, "_gpl");
SYMBOL_CRC(async_tx_submit, 0xfc2153fb, "_gpl");
SYMBOL_CRC(async_trigger_callback, 0xcd74809f, "_gpl");
SYMBOL_CRC(async_tx_quiesce, 0xedfddb27, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x18\x00\x00\x00\x76\x12\x3b\x92"
	"dmaengine_get\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x18\x00\x00\x00\x08\x5f\x57\x57"
	"dmaengine_put\0\0\0"
	"\x1c\x00\x00\x00\xb2\x87\x60\xef"
	"dma_find_channel\0\0\0\0"
	"\x20\x00\x00\x00\x6c\xf8\xa1\x80"
	"dma_wait_for_async_tx\0\0\0"
	"\x10\x00\x00\x00\xcc\x46\xe0\xf1"
	"panic\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "08915ACF300183F5A43051C");
