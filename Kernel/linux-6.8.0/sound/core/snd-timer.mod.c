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

KSYMTAB_FUNC(snd_timer_instance_new, "", "");
KSYMTAB_FUNC(snd_timer_instance_free, "", "");
KSYMTAB_FUNC(snd_timer_open, "", "");
KSYMTAB_FUNC(snd_timer_close, "", "");
KSYMTAB_FUNC(snd_timer_resolution, "", "");
KSYMTAB_FUNC(snd_timer_start, "", "");
KSYMTAB_FUNC(snd_timer_stop, "", "");
KSYMTAB_FUNC(snd_timer_continue, "", "");
KSYMTAB_FUNC(snd_timer_pause, "", "");
KSYMTAB_FUNC(snd_timer_interrupt, "", "");
KSYMTAB_FUNC(snd_timer_new, "", "");
KSYMTAB_FUNC(snd_timer_notify, "", "");
KSYMTAB_FUNC(snd_timer_global_new, "", "");
KSYMTAB_FUNC(snd_timer_global_free, "", "");
KSYMTAB_FUNC(snd_timer_global_register, "", "");

SYMBOL_CRC(snd_timer_instance_new, 0x30cb8915, "");
SYMBOL_CRC(snd_timer_instance_free, 0xdf9fb1af, "");
SYMBOL_CRC(snd_timer_open, 0xef7d2959, "");
SYMBOL_CRC(snd_timer_close, 0xf461ee6a, "");
SYMBOL_CRC(snd_timer_resolution, 0x576029eb, "");
SYMBOL_CRC(snd_timer_start, 0x69fcd1f2, "");
SYMBOL_CRC(snd_timer_stop, 0xaaa94d46, "");
SYMBOL_CRC(snd_timer_continue, 0xa64ad64f, "");
SYMBOL_CRC(snd_timer_pause, 0x0edd1115, "");
SYMBOL_CRC(snd_timer_interrupt, 0x3076ee4b, "");
SYMBOL_CRC(snd_timer_new, 0x71da32c9, "");
SYMBOL_CRC(snd_timer_notify, 0xacad3c44, "");
SYMBOL_CRC(snd_timer_global_new, 0xb6b9e30e, "");
SYMBOL_CRC(snd_timer_global_free, 0x9f0a9909, "");
SYMBOL_CRC(snd_timer_global_register, 0xc716aebd, "");

static const char ____versions[]
__used __section("__versions") =
	"\x18\x00\x00\x00\x37\xdf\x3c\x7f"
	"try_module_get\0\0"
	"\x1c\x00\x00\x00\x0e\x48\x16\xbe"
	"snd_info_register\0\0\0"
	"\x28\x00\x00\x00\xaa\x25\x80\xb6"
	"snd_info_create_module_entry\0\0\0\0"
	"\x18\x00\x00\x00\xc2\x9c\xc4\x13"
	"_copy_from_user\0"
	"\x18\x00\x00\x00\xe6\x5b\x51\x5e"
	"ktime_get_ts64\0\0"
	"\x18\x00\x00\x00\x1e\xeb\xe9\xa8"
	"dev_set_name\0\0\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x14\x00\x00\x00\x3b\xcd\x91\x92"
	"memdup_user\0"
	"\x1c\x00\x00\x00\x1e\xb1\x61\x60"
	"snd_info_free_entry\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x18\x00\x00\x00\x38\x22\xfb\x4a"
	"add_wait_queue\0\0"
	"\x18\x00\x00\x00\x55\x48\x0e\xdc"
	"timer_delete\0\0\0\0"
	"\x1c\x00\x00\x00\xdc\x90\xee\x82"
	"timer_delete_sync\0\0\0"
	"\x1c\x00\x00\x00\xf3\x32\xc1\x8c"
	"snd_fasync_helper\0\0\0"
	"\x14\x00\x00\x00\x44\x43\x96\xe2"
	"__wake_up\0\0\0"
	"\x1c\x00\x00\x00\x27\xb1\x91\xcd"
	"system_highpri_wq\0\0\0"
	"\x14\x00\x00\x00\x5b\xe9\x80\x55"
	"get_device\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\x7b\xcc\x27\x84"
	"_raw_spin_lock_irq\0\0"
	"\x14\x00\x00\x00\x51\x0e\x00\x01"
	"schedule\0\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x14\x00\x00\x00\xd7\x86\xdd\xbe"
	"put_device\0\0"
	"\x10\x00\x00\x00\x94\xb6\x16\xa9"
	"strnlen\0"
	"\x18\x00\x00\x00\xeb\x5c\xfd\xb2"
	"__put_user_4\0\0\0\0"
	"\x14\x00\x00\x00\x4d\xde\x06\xf3"
	"module_put\0\0"
	"\x14\x00\x00\x00\xb8\x83\x8c\xc3"
	"mod_timer\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x20\x00\x00\x00\x53\x0f\x75\x4b"
	"_raw_spin_unlock_irq\0\0\0\0"
	"\x1c\x00\x00\x00\xdf\xb4\x71\x39"
	"snd_ecards_limit\0\0\0\0"
	"\x20\x00\x00\x00\x9f\x78\xf3\x8d"
	"snd_oss_info_register\0\0\0"
	"\x20\x00\x00\x00\x3f\x73\xe7\xa8"
	"snd_unregister_device\0\0\0"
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
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\xd6\xc7\xd8\xaa"
	"default_wake_function\0\0\0"
	"\x18\x00\x00\x00\xe1\xbe\x10\x6b"
	"_copy_to_user\0\0\0"
	"\x20\x00\x00\x00\x54\xea\xa5\xd9"
	"__init_waitqueue_head\0\0\0"
	"\x10\x00\x00\x00\xa6\x50\xba\x15"
	"jiffies\0"
	"\x10\x00\x00\x00\xa7\xb0\x39\x2d"
	"kstrdup\0"
	"\x18\x00\x00\x00\xf1\x62\xf7\x5a"
	"snd_fasync_free\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x10\x00\x00\x00\x39\xe6\x64\xdd"
	"strscpy\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x18\x00\x00\x00\x39\x63\xf4\xc6"
	"init_timer_key\0\0"
	"\x18\x00\x00\x00\xd6\xdf\xe3\xea"
	"__const_udelay\0\0"
	"\x24\x00\x00\x00\xf9\xa4\xcc\x66"
	"__x86_indirect_thunk_rcx\0\0\0\0"
	"\x18\x00\x00\x00\xdf\xd3\x29\x67"
	"__get_user_4\0\0\0\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x18\x00\x00\x00\x18\x01\x47\x56"
	"__warn_printk\0\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x1c\x00\x00\x00\x88\x00\x11\x37"
	"remove_wait_queue\0\0\0"
	"\x14\x00\x00\x00\x10\xe3\xe6\x86"
	"stream_open\0"
	"\x18\x00\x00\x00\xeb\xa4\xf2\xf8"
	"snd_kill_fasync\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x1c\x00\x00\x00\x9e\xc1\xa1\xac"
	"snd_register_device\0"
	"\x20\x00\x00\x00\x85\x1e\x0a\xf9"
	"__x86_indirect_thunk_r8\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x1c\x00\x00\x00\xd8\x23\x4f\xa2"
	"__request_module\0\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "snd");


MODULE_INFO(srcversion, "F55E983F7655C370EA041D1");
