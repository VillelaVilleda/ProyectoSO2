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
	"\x20\x00\x00\x00\x9e\x8d\x6a\x52"
	"snd_rawmidi_info_select\0"
	"\x24\x00\x00\x00\x17\x17\x55\x57"
	"snd_seq_driver_unregister\0\0\0"
	"\x28\x00\x00\x00\x38\x10\xb7\x6b"
	"snd_seq_delete_kernel_client\0\0\0\0"
	"\x14\x00\x00\x00\x86\x81\x84\x96"
	"scnprintf\0\0\0"
	"\x1c\x00\x00\x00\xfc\xb5\x28\x61"
	"__printk_ratelimit\0\0"
	"\x28\x00\x00\x00\xa8\x59\xcd\x85"
	"snd_seq_kernel_client_dispatch\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x24\x00\x00\x00\x6a\x44\x7c\xef"
	"snd_rawmidi_output_params\0\0\0"
	"\x20\x00\x00\x00\x26\x89\x73\x23"
	"snd_seq_dump_var_event\0\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x20\x00\x00\x00\x5b\xf9\x38\xb4"
	"snd_rawmidi_kernel_read\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x24\x00\x00\x00\x2f\x30\x6d\xe8"
	"snd_rawmidi_kernel_write\0\0\0\0"
	"\x10\x00\x00\x00\x94\xb6\x16\xa9"
	"strnlen\0"
	"\x1c\x00\x00\x00\x83\x5c\x93\xdd"
	"snd_midi_event_free\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x24\x00\x00\x00\xc9\xd3\x5d\x3c"
	"snd_rawmidi_drain_output\0\0\0\0"
	"\x24\x00\x00\x00\xeb\x99\x86\x7b"
	"snd_seq_event_port_detach\0\0\0"
	"\x1c\x00\x00\x00\x0c\xc5\xe6\xe9"
	"snd_midi_event_new\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x24\x00\x00\x00\x71\xf4\xa0\xf6"
	"__snd_seq_driver_register\0\0\0"
	"\x24\x00\x00\x00\x42\x05\x6a\x3c"
	"snd_rawmidi_input_params\0\0\0\0"
	"\x20\x00\x00\x00\xb1\x24\x42\x45"
	"snd_midi_event_decode\0\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x20\x00\x00\x00\x42\x8d\xc9\x0c"
	"snd_rawmidi_kernel_open\0"
	"\x28\x00\x00\x00\x65\xcb\x7b\x82"
	"snd_seq_create_kernel_client\0\0\0\0"
	"\x24\x00\x00\x00\x65\x82\x4d\xbf"
	"snd_rawmidi_kernel_release\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x24\x00\x00\x00\x52\x86\x75\x70"
	"snd_midi_event_encode_byte\0\0"
	"\x24\x00\x00\x00\xcc\x4f\x72\x1a"
	"snd_seq_kernel_client_ctl\0\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x24\x00\x00\x00\x79\xb3\x50\x81"
	"snd_midi_event_reset_encode\0"
	"\x24\x00\x00\x00\xd8\x0a\x62\xb8"
	"snd_midi_event_reset_decode\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "snd-rawmidi,snd-seq-device,snd-seq,snd-seq-midi-event");


MODULE_INFO(srcversion, "53CDB33198617398A79D984");
