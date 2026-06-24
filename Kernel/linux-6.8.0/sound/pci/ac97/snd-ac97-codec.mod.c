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

KSYMTAB_FUNC(snd_ac97_write, "", "");
KSYMTAB_FUNC(snd_ac97_read, "", "");
KSYMTAB_FUNC(snd_ac97_write_cache, "", "");
KSYMTAB_FUNC(snd_ac97_update, "", "");
KSYMTAB_FUNC(snd_ac97_update_bits, "", "");
KSYMTAB_FUNC(snd_ac97_get_short_name, "", "");
KSYMTAB_FUNC(snd_ac97_bus, "", "");
KSYMTAB_FUNC(snd_ac97_mixer, "", "");
KSYMTAB_FUNC(snd_ac97_update_power, "", "");
KSYMTAB_FUNC(snd_ac97_suspend, "", "");
KSYMTAB_FUNC(snd_ac97_resume, "", "");
KSYMTAB_FUNC(snd_ac97_tune_hardware, "", "");
KSYMTAB_FUNC(snd_ac97_set_rate, "", "");
KSYMTAB_FUNC(snd_ac97_pcm_assign, "", "");
KSYMTAB_FUNC(snd_ac97_pcm_open, "", "");
KSYMTAB_FUNC(snd_ac97_pcm_close, "", "");
KSYMTAB_FUNC(snd_ac97_pcm_double_rate_rules, "", "");

SYMBOL_CRC(snd_ac97_write, 0xdd3df44b, "");
SYMBOL_CRC(snd_ac97_read, 0x8579c380, "");
SYMBOL_CRC(snd_ac97_write_cache, 0xe885b931, "");
SYMBOL_CRC(snd_ac97_update, 0x28d9d17e, "");
SYMBOL_CRC(snd_ac97_update_bits, 0x6c28cc11, "");
SYMBOL_CRC(snd_ac97_get_short_name, 0x04547228, "");
SYMBOL_CRC(snd_ac97_bus, 0x982a28ac, "");
SYMBOL_CRC(snd_ac97_mixer, 0x533bcc46, "");
SYMBOL_CRC(snd_ac97_update_power, 0xcc144009, "");
SYMBOL_CRC(snd_ac97_suspend, 0x50684df2, "");
SYMBOL_CRC(snd_ac97_resume, 0x242d021e, "");
SYMBOL_CRC(snd_ac97_tune_hardware, 0x0c40dba2, "");
SYMBOL_CRC(snd_ac97_set_rate, 0xb2d0f13e, "");
SYMBOL_CRC(snd_ac97_pcm_assign, 0x57f26e3d, "");
SYMBOL_CRC(snd_ac97_pcm_open, 0xa2e06c1f, "");
SYMBOL_CRC(snd_ac97_pcm_close, 0xcfc59277, "");
SYMBOL_CRC(snd_ac97_pcm_double_rate_rules, 0x9f05ea76, "");

static const char ____versions[]
__used __section("__versions") =
	"\x20\x00\x00\x00\x24\x89\xf5\x8c"
	"snd_ctl_add_followers\0\0\0"
	"\x10\x00\x00\x00\x1e\xe4\x14\xe9"
	"strcpy\0\0"
	"\x1c\x00\x00\x00\x8f\x18\x02\x7f"
	"__msecs_to_jiffies\0\0"
	"\x18\x00\x00\x00\x1e\xeb\xe9\xa8"
	"dev_set_name\0\0\0\0"
	"\x14\x00\x00\x00\x1a\x8d\x7b\x76"
	"snd_ctl_add\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x1c\x00\x00\x00\x50\xd6\xc7\x91"
	"device_unregister\0\0\0"
	"\x24\x00\x00\x00\x6f\x6f\x23\x4c"
	"__x86_indirect_thunk_r15\0\0\0\0"
	"\x1c\x00\x00\x00\x1e\xb1\x61\x60"
	"snd_info_free_entry\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x1c\x00\x00\x00\x66\xa5\xcd\x04"
	"snd_interval_refine\0"
	"\x1c\x00\x00\x00\xc3\xcb\x17\x5b"
	"__dynamic_dev_dbg\0\0\0"
	"\x18\x00\x00\x00\x60\xa2\x36\x00"
	"snd_ctl_find_id\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x18\x00\x00\x00\xf5\xd9\x8d\xa8"
	"snd_ctl_new1\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\x7b\xcc\x27\x84"
	"_raw_spin_lock_irq\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x20\x00\x00\x00\x6d\xb5\xfc\xb2"
	"queue_delayed_work_on\0\0\0"
	"\x14\x00\x00\x00\xd7\x86\xdd\xbe"
	"put_device\0\0"
	"\x1c\x00\x00\x00\xb4\xc1\x72\xab"
	"snd_ctl_remove_id\0\0\0"
	"\x1c\x00\x00\x00\x9f\xb9\xe1\x04"
	"snd_pcm_std_chmaps\0\0"
	"\x1c\x00\x00\x00\x20\xa2\xcd\xaa"
	"snd_component_add\0\0\0"
	"\x10\x00\x00\x00\x94\xb6\x16\xa9"
	"strnlen\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x24\x00\x00\x00\xd3\x67\xe6\xb2"
	"snd_ctl_make_virtual_master\0"
	"\x1c\x00\x00\x00\x14\x83\xce\x8c"
	"snd_pcm_hw_rule_add\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\x9f\x72\x6a\xcc"
	"snd_ctl_enum_info\0\0\0"
	"\x24\x00\x00\x00\x47\x06\x57\x2b"
	"snd_ctl_boolean_mono_info\0\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x24\x00\x00\x00\x2e\x5e\x38\x55"
	"__x86_indirect_thunk_r14\0\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x24\x00\x00\x00\xce\xce\x0e\x67"
	"__x86_indirect_thunk_rbx\0\0\0\0"
	"\x20\x00\x00\x00\x2d\x76\x23\x8e"
	"pci_read_config_word\0\0\0\0"
	"\x20\x00\x00\x00\x53\x0f\x75\x4b"
	"_raw_spin_unlock_irq\0\0\0\0"
	"\x18\x00\x00\x00\xc3\x54\x18\x89"
	"ac97_bus_type\0\0\0"
	"\x24\x00\x00\x00\xe9\xc8\x79\x1a"
	"__x86_indirect_thunk_r13\0\0\0\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x18\x00\x00\x00\xf3\xa6\x9f\x36"
	"snd_ctl_rename\0\0"
	"\x18\x00\x00\x00\x42\x09\x36\x21"
	"device_register\0"
	"\x1c\x00\x00\x00\x78\x99\xad\x3d"
	"cancel_delayed_work\0"
	"\x18\x00\x00\x00\x32\x86\x7e\xcf"
	"snd_device_new\0\0"
	"\x14\x00\x00\x00\x4f\x51\xd6\xe5"
	"_dev_warn\0\0\0"
	"\x10\x00\x00\x00\x63\xb6\xc0\xf9"
	"strlcat\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x10\x00\x00\x00\x5a\x25\xd5\xe2"
	"strcmp\0\0"
	"\x10\x00\x00\x00\xa6\x50\xba\x15"
	"jiffies\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x10\x00\x00\x00\x39\xe6\x64\xdd"
	"strscpy\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x1c\x00\x00\x00\xc1\x13\xe9\x09"
	"snd_pcm_alt_chmaps\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x24\x00\x00\x00\x4a\x18\xa7\x9f"
	"cancel_delayed_work_sync\0\0\0\0"
	"\x18\x00\x00\x00\x39\x63\xf4\xc6"
	"init_timer_key\0\0"
	"\x18\x00\x00\x00\x0b\x3e\xdb\x2a"
	"param_ops_bool\0\0"
	"\x18\x00\x00\x00\xd6\xdf\xe3\xea"
	"__const_udelay\0\0"
	"\x24\x00\x00\x00\xf9\xa4\xcc\x66"
	"__x86_indirect_thunk_rcx\0\0\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x20\x00\x00\x00\xc4\x2f\x11\xe0"
	"__x86_indirect_thunk_r9\0"
	"\x20\x00\x00\x00\x6a\xdf\xee\xff"
	"delayed_work_timer_fn\0\0\0"
	"\x18\x00\x00\x00\x29\x03\x00\x20"
	"simple_strtoul\0\0"
	"\x24\x00\x00\x00\xcb\xe7\x3a\xd7"
	"snd_info_create_card_entry\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x2c\x00\x00\x00\x98\x48\x1f\x15"
	"schedule_timeout_uninterruptible\0\0\0\0"
	"\x10\x00\x00\x00\x9c\x53\x4d\x75"
	"strlen\0\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x10\x00\x00\x00\xf9\x82\xa4\xf9"
	"msleep\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x14\x00\x00\x00\xd3\x85\x33\x2d"
	"system_wq\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "snd,snd-pcm,ac97_bus");


MODULE_INFO(srcversion, "941F173622D11ECD327E1CA");
