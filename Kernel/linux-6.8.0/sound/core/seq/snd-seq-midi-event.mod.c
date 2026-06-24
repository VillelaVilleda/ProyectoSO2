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

KSYMTAB_FUNC(snd_midi_event_new, "", "");
KSYMTAB_FUNC(snd_midi_event_free, "", "");
KSYMTAB_FUNC(snd_midi_event_reset_encode, "", "");
KSYMTAB_FUNC(snd_midi_event_reset_decode, "", "");
KSYMTAB_FUNC(snd_midi_event_no_status, "", "");
KSYMTAB_FUNC(snd_midi_event_encode_byte, "", "");
KSYMTAB_FUNC(snd_midi_event_decode, "", "");

SYMBOL_CRC(snd_midi_event_new, 0xe9e6c50c, "");
SYMBOL_CRC(snd_midi_event_free, 0xdd935c83, "");
SYMBOL_CRC(snd_midi_event_reset_encode, 0x8150b379, "");
SYMBOL_CRC(snd_midi_event_reset_decode, 0xb8620ad8, "");
SYMBOL_CRC(snd_midi_event_no_status, 0x7a3e0db5, "");
SYMBOL_CRC(snd_midi_event_encode_byte, 0x70758652, "");
SYMBOL_CRC(snd_midi_event_decode, 0x454224b1, "");

static const char ____versions[]
__used __section("__versions") =
	"\x24\x00\x00\x00\x8e\x9f\xe1\xa6"
	"snd_seq_expand_var_event\0\0\0\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x24\x00\x00\x00\xce\xce\x0e\x67"
	"__x86_indirect_thunk_rbx\0\0\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "snd-seq");


MODULE_INFO(srcversion, "F4A287381EA8C2C29A9D02C");
