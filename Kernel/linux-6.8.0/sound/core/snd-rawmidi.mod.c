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

KSYMTAB_FUNC(snd_rawmidi_drop_output, "", "");
KSYMTAB_FUNC(snd_rawmidi_drain_output, "", "");
KSYMTAB_FUNC(snd_rawmidi_drain_input, "", "");
KSYMTAB_FUNC(snd_rawmidi_kernel_open, "", "");
KSYMTAB_FUNC(snd_rawmidi_kernel_release, "", "");
KSYMTAB_FUNC(snd_rawmidi_info_select, "", "");
KSYMTAB_FUNC(snd_rawmidi_output_params, "", "");
KSYMTAB_FUNC(snd_rawmidi_input_params, "", "");
KSYMTAB_FUNC(snd_rawmidi_receive, "", "");
KSYMTAB_FUNC(snd_rawmidi_kernel_read, "", "");
KSYMTAB_FUNC(snd_rawmidi_transmit_empty, "", "");
KSYMTAB_FUNC(snd_rawmidi_transmit_peek, "", "");
KSYMTAB_FUNC(snd_rawmidi_transmit_ack, "", "");
KSYMTAB_FUNC(snd_rawmidi_transmit, "", "");
KSYMTAB_FUNC(snd_rawmidi_proceed, "", "");
KSYMTAB_FUNC(snd_rawmidi_kernel_write, "", "");
KSYMTAB_FUNC(snd_rawmidi_init, "_gpl", "");
KSYMTAB_FUNC(snd_rawmidi_new, "", "");
KSYMTAB_FUNC(snd_rawmidi_free, "_gpl", "");
KSYMTAB_FUNC(snd_rawmidi_set_ops, "", "");

SYMBOL_CRC(snd_rawmidi_drop_output, 0xa0ca56df, "");
SYMBOL_CRC(snd_rawmidi_drain_output, 0x3c5dd3c9, "");
SYMBOL_CRC(snd_rawmidi_drain_input, 0xe8cb46fe, "");
SYMBOL_CRC(snd_rawmidi_kernel_open, 0x0cc98d42, "");
SYMBOL_CRC(snd_rawmidi_kernel_release, 0xbf4d8265, "");
SYMBOL_CRC(snd_rawmidi_info_select, 0x526a8d9e, "");
SYMBOL_CRC(snd_rawmidi_output_params, 0xef7c446a, "");
SYMBOL_CRC(snd_rawmidi_input_params, 0x3c6a0542, "");
SYMBOL_CRC(snd_rawmidi_receive, 0x054de34e, "");
SYMBOL_CRC(snd_rawmidi_kernel_read, 0xb438f95b, "");
SYMBOL_CRC(snd_rawmidi_transmit_empty, 0x06b03bc1, "");
SYMBOL_CRC(snd_rawmidi_transmit_peek, 0x79606ecb, "");
SYMBOL_CRC(snd_rawmidi_transmit_ack, 0xc565c3fe, "");
SYMBOL_CRC(snd_rawmidi_transmit, 0x67a1e9e8, "");
SYMBOL_CRC(snd_rawmidi_proceed, 0xae434471, "");
SYMBOL_CRC(snd_rawmidi_kernel_write, 0xe86d302f, "");
SYMBOL_CRC(snd_rawmidi_init, 0x200c63fa, "_gpl");
SYMBOL_CRC(snd_rawmidi_new, 0xaddd7def, "");
SYMBOL_CRC(snd_rawmidi_free, 0x31db4ba1, "_gpl");
SYMBOL_CRC(snd_rawmidi_set_ops, 0x339916e9, "");

static const char ____versions[]
__used __section("__versions") =
	"\x18\x00\x00\x00\x37\xdf\x3c\x7f"
	"try_module_get\0\0"
	"\x1c\x00\x00\x00\x48\x9f\xdb\x88"
	"__check_object_size\0"
	"\x1c\x00\x00\x00\x0e\x48\x16\xbe"
	"snd_info_register\0\0\0"
	"\x28\x00\x00\x00\xc4\xd1\x3a\x9d"
	"snd_ctl_unregister_ioctl_compat\0"
	"\x18\x00\x00\x00\xc2\x9c\xc4\x13"
	"_copy_from_user\0"
	"\x18\x00\x00\x00\xe6\x5b\x51\x5e"
	"ktime_get_ts64\0\0"
	"\x18\x00\x00\x00\x1e\xeb\xe9\xa8"
	"dev_set_name\0\0\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x1c\x00\x00\x00\x63\x67\x6c\x5f"
	"snd_seq_device_new\0\0"
	"\x28\x00\x00\x00\x02\x78\xc6\x6a"
	"snd_ctl_get_preferred_subdevice\0"
	"\x14\x00\x00\x00\xbf\x0f\x54\x92"
	"finish_wait\0"
	"\x18\x00\x00\x00\x0a\x15\xc7\x36"
	"param_array_ops\0"
	"\x1c\x00\x00\x00\x1e\xb1\x61\x60"
	"snd_info_free_entry\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x18\x00\x00\x00\x38\x22\xfb\x4a"
	"add_wait_queue\0\0"
	"\x24\x00\x00\x00\x89\x62\x47\x59"
	"snd_unregister_oss_device\0\0\0"
	"\x20\x00\x00\x00\x95\xd4\x26\x8c"
	"prepare_to_wait_event\0\0\0"
	"\x14\x00\x00\x00\x44\x43\x96\xe2"
	"__wake_up\0\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x1c\x00\x00\x00\xc3\xcb\x17\x5b"
	"__dynamic_dev_dbg\0\0\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x20\x00\x00\x00\x01\x6f\xd2\x24"
	"snd_register_oss_device\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\x7b\xcc\x27\x84"
	"_raw_spin_lock_irq\0\0"
	"\x14\x00\x00\x00\x51\x0e\x00\x01"
	"schedule\0\0\0\0"
	"\x1c\x00\x00\x00\xad\x8a\xdd\x8d"
	"schedule_timeout\0\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x14\x00\x00\x00\xd7\x86\xdd\xbe"
	"put_device\0\0"
	"\x20\x00\x00\x00\xdd\xf9\x66\x14"
	"snd_ctl_register_ioctl\0\0"
	"\x1c\x00\x00\x00\xb1\x85\x37\xad"
	"snd_card_file_add\0\0\0"
	"\x10\x00\x00\x00\x94\xb6\x16\xa9"
	"strnlen\0"
	"\x18\x00\x00\x00\xeb\x5c\xfd\xb2"
	"__put_user_4\0\0\0\0"
	"\x14\x00\x00\x00\x4d\xde\x06\xf3"
	"module_put\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x18\x00\x00\x00\x1c\xb4\x9f\x59"
	"kvmalloc_node\0\0\0"
	"\x18\x00\x00\x00\x75\x79\x48\xfe"
	"init_wait_entry\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x14\x00\x00\x00\x11\x5b\x59\x8f"
	"snd_major\0\0\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x20\x00\x00\x00\x53\x0f\x75\x4b"
	"_raw_spin_unlock_irq\0\0\0\0"
	"\x20\x00\x00\x00\x9f\x78\xf3\x8d"
	"snd_oss_info_register\0\0\0"
	"\x20\x00\x00\x00\x3f\x73\xe7\xa8"
	"snd_unregister_device\0\0\0"
	"\x1c\x00\x00\x00\xd6\x69\xdb\x1e"
	"ktime_get_raw_ts64\0\0"
	"\x1c\x00\x00\x00\x96\xca\xc6\x9e"
	"ktime_get_real_ts64\0"
	"\x1c\x00\x00\x00\x85\x4e\x67\xb4"
	"snd_device_alloc\0\0\0\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x18\x00\x00\x00\x32\x86\x7e\xcf"
	"snd_device_new\0\0"
	"\x14\x00\x00\x00\x4f\x51\xd6\xe5"
	"_dev_warn\0\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\xd6\xc7\xd8\xaa"
	"default_wake_function\0\0\0"
	"\x18\x00\x00\x00\xe1\xbe\x10\x6b"
	"_copy_to_user\0\0\0"
	"\x20\x00\x00\x00\x54\xea\xa5\xd9"
	"__init_waitqueue_head\0\0\0"
	"\x24\x00\x00\x00\x65\x0d\x67\x6d"
	"snd_ctl_unregister_ioctl\0\0\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x10\x00\x00\x00\x39\xe6\x64\xdd"
	"strscpy\0"
	"\x24\x00\x00\x00\xb4\x88\x87\x19"
	"snd_lookup_oss_minor_data\0\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x18\x00\x00\x00\xdf\xd3\x29\x67"
	"__get_user_4\0\0\0\0"
	"\x1c\x00\x00\x00\xfe\x2d\xc1\x03"
	"cancel_work_sync\0\0\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x20\x00\x00\x00\x4a\xae\xe5\xb2"
	"snd_lookup_minor_data\0\0\0"
	"\x28\x00\x00\x00\xaa\x4d\xf4\x2b"
	"snd_ctl_register_ioctl_compat\0\0\0"
	"\x24\x00\x00\x00\xcb\xe7\x3a\xd7"
	"snd_info_create_card_entry\0\0"
	"\x1c\x00\x00\x00\x88\x00\x11\x37"
	"remove_wait_queue\0\0\0"
	"\x14\x00\x00\x00\x10\xe3\xe6\x86"
	"stream_open\0"
	"\x10\x00\x00\x00\x8c\xc8\x98\x23"
	"pid_vnr\0"
	"\x20\x00\x00\x00\x0a\xfa\x72\x0a"
	"snd_card_file_remove\0\0\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x2c\x00\x00\x00\x98\x48\x1f\x15"
	"schedule_timeout_uninterruptible\0\0\0\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x10\x00\x00\x00\x6e\x75\xa1\x7a"
	"kvfree\0\0"
	"\x1c\x00\x00\x00\x4c\xb5\xe7\xf8"
	"snd_device_register\0"
	"\x1c\x00\x00\x00\x9e\xc1\xa1\xac"
	"snd_register_device\0"
	"\x10\x00\x00\x00\x29\xc6\x85\x86"
	"put_pid\0"
	"\x10\x00\x00\x00\xf9\x82\xa4\xf9"
	"msleep\0\0"
	"\x20\x00\x00\x00\x5d\x7b\xc1\xe2"
	"__SCT__might_resched\0\0\0\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x14\x00\x00\x00\xd3\x85\x33\x2d"
	"system_wq\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "snd,snd-seq-device");


MODULE_INFO(srcversion, "E1B98C01985B901EF22E51F");
