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

KSYMTAB_DATA(snd_major, "", "");
KSYMTAB_DATA(snd_ecards_limit, "", "");
KSYMTAB_FUNC(snd_request_card, "", "");
KSYMTAB_FUNC(snd_lookup_minor_data, "", "");
KSYMTAB_FUNC(snd_register_device, "", "");
KSYMTAB_FUNC(snd_unregister_device, "", "");
KSYMTAB_FUNC(snd_device_alloc, "_gpl", "");
KSYMTAB_FUNC(snd_card_new, "", "");
KSYMTAB_FUNC(snd_devm_card_new, "_gpl", "");
KSYMTAB_FUNC(snd_card_free_on_error, "_gpl", "");
KSYMTAB_FUNC(snd_card_ref, "_gpl", "");
KSYMTAB_FUNC(snd_card_disconnect, "", "");
KSYMTAB_FUNC(snd_card_disconnect_sync, "_gpl", "");
KSYMTAB_FUNC(snd_card_free_when_closed, "", "");
KSYMTAB_FUNC(snd_card_free, "", "");
KSYMTAB_FUNC(snd_card_set_id, "", "");
KSYMTAB_FUNC(snd_card_add_dev_attr, "_gpl", "");
KSYMTAB_FUNC(snd_card_register, "", "");
KSYMTAB_FUNC(snd_component_add, "", "");
KSYMTAB_FUNC(snd_card_file_add, "", "");
KSYMTAB_FUNC(snd_card_file_remove, "", "");
KSYMTAB_FUNC(snd_power_ref_and_wait, "_gpl", "");
KSYMTAB_FUNC(snd_power_wait, "", "");
KSYMTAB_FUNC(copy_to_user_fromio, "", "");
KSYMTAB_FUNC(copy_to_iter_fromio, "", "");
KSYMTAB_FUNC(copy_from_user_toio, "", "");
KSYMTAB_FUNC(copy_from_iter_toio, "", "");
KSYMTAB_FUNC(snd_ctl_notify, "", "");
KSYMTAB_FUNC(snd_ctl_notify_one, "", "");
KSYMTAB_FUNC(snd_ctl_new1, "", "");
KSYMTAB_FUNC(snd_ctl_free_one, "", "");
KSYMTAB_FUNC(snd_ctl_add, "", "");
KSYMTAB_FUNC(snd_ctl_replace, "", "");
KSYMTAB_FUNC(snd_ctl_remove, "", "");
KSYMTAB_FUNC(snd_ctl_remove_id, "", "");
KSYMTAB_FUNC(snd_ctl_activate_id, "_gpl", "");
KSYMTAB_FUNC(snd_ctl_rename_id, "", "");
KSYMTAB_FUNC(snd_ctl_rename, "", "");
KSYMTAB_FUNC(snd_ctl_find_numid_locked, "", "");
KSYMTAB_FUNC(snd_ctl_find_numid, "", "");
KSYMTAB_FUNC(snd_ctl_find_id_locked, "", "");
KSYMTAB_FUNC(snd_ctl_find_id, "", "");
KSYMTAB_FUNC(snd_ctl_register_ioctl, "", "");
KSYMTAB_FUNC(snd_ctl_register_ioctl_compat, "", "");
KSYMTAB_FUNC(snd_ctl_unregister_ioctl, "", "");
KSYMTAB_FUNC(snd_ctl_unregister_ioctl_compat, "", "");
KSYMTAB_FUNC(snd_ctl_get_preferred_subdevice, "_gpl", "");
KSYMTAB_FUNC(snd_ctl_request_layer, "_gpl", "");
KSYMTAB_FUNC(snd_ctl_register_layer, "_gpl", "");
KSYMTAB_FUNC(snd_ctl_disconnect_layer, "_gpl", "");
KSYMTAB_FUNC(snd_ctl_boolean_mono_info, "", "");
KSYMTAB_FUNC(snd_ctl_boolean_stereo_info, "", "");
KSYMTAB_FUNC(snd_ctl_enum_info, "", "");
KSYMTAB_FUNC(release_and_free_resource, "", "");
KSYMTAB_FUNC(snd_pci_quirk_lookup_id, "", "");
KSYMTAB_FUNC(snd_pci_quirk_lookup, "", "");
KSYMTAB_FUNC(snd_fasync_helper, "_gpl", "");
KSYMTAB_FUNC(snd_kill_fasync, "_gpl", "");
KSYMTAB_FUNC(snd_fasync_free, "_gpl", "");
KSYMTAB_FUNC(snd_device_new, "", "");
KSYMTAB_FUNC(snd_device_disconnect, "_gpl", "");
KSYMTAB_FUNC(snd_device_free, "", "");
KSYMTAB_FUNC(snd_device_register, "", "");
KSYMTAB_FUNC(snd_device_get_state, "_gpl", "");
KSYMTAB_DATA(snd_seq_root, "", "");
KSYMTAB_FUNC(snd_info_get_line, "", "");
KSYMTAB_FUNC(snd_info_get_str, "", "");
KSYMTAB_FUNC(snd_info_create_module_entry, "", "");
KSYMTAB_FUNC(snd_info_create_card_entry, "", "");
KSYMTAB_FUNC(snd_info_free_entry, "", "");
KSYMTAB_FUNC(snd_info_register, "", "");
KSYMTAB_FUNC(snd_card_rw_proc_new, "_gpl", "");
KSYMTAB_FUNC(snd_oss_info_register, "", "");
KSYMTAB_FUNC(snd_dma_program, "", "");
KSYMTAB_FUNC(snd_dma_disable, "", "");
KSYMTAB_FUNC(snd_dma_pointer, "", "");
KSYMTAB_FUNC(snd_devm_request_dma, "_gpl", "");
KSYMTAB_FUNC(snd_lookup_oss_minor_data, "", "");
KSYMTAB_FUNC(snd_register_oss_device, "", "");
KSYMTAB_FUNC(snd_unregister_oss_device, "", "");
KSYMTAB_FUNC(_snd_ctl_add_follower, "", "");
KSYMTAB_FUNC(snd_ctl_add_followers, "_gpl", "");
KSYMTAB_FUNC(snd_ctl_make_virtual_master, "", "");
KSYMTAB_FUNC(snd_ctl_add_vmaster_hook, "_gpl", "");
KSYMTAB_FUNC(snd_ctl_sync_vmaster, "_gpl", "");
KSYMTAB_FUNC(snd_ctl_apply_vmaster_followers, "_gpl", "");

SYMBOL_CRC(snd_major, 0x8f595b11, "");
SYMBOL_CRC(snd_ecards_limit, 0x3971b4df, "");
SYMBOL_CRC(snd_request_card, 0x4a3ea5c0, "");
SYMBOL_CRC(snd_lookup_minor_data, 0xb2e5ae4a, "");
SYMBOL_CRC(snd_register_device, 0xaca1c19e, "");
SYMBOL_CRC(snd_unregister_device, 0xa8e7733f, "");
SYMBOL_CRC(snd_device_alloc, 0xb4674e85, "_gpl");
SYMBOL_CRC(snd_card_new, 0x6fb9b249, "");
SYMBOL_CRC(snd_devm_card_new, 0x823f1a9c, "_gpl");
SYMBOL_CRC(snd_card_free_on_error, 0x28bd8f3d, "_gpl");
SYMBOL_CRC(snd_card_ref, 0x91d8b277, "_gpl");
SYMBOL_CRC(snd_card_disconnect, 0x62967efa, "");
SYMBOL_CRC(snd_card_disconnect_sync, 0xec05cf3b, "_gpl");
SYMBOL_CRC(snd_card_free_when_closed, 0xc57373f7, "");
SYMBOL_CRC(snd_card_free, 0x1f39e52d, "");
SYMBOL_CRC(snd_card_set_id, 0x8cebaebc, "");
SYMBOL_CRC(snd_card_add_dev_attr, 0x33d266d1, "_gpl");
SYMBOL_CRC(snd_card_register, 0xae51158b, "");
SYMBOL_CRC(snd_component_add, 0xaacda220, "");
SYMBOL_CRC(snd_card_file_add, 0xad3785b1, "");
SYMBOL_CRC(snd_card_file_remove, 0x0a72fa0a, "");
SYMBOL_CRC(snd_power_ref_and_wait, 0x267b9609, "_gpl");
SYMBOL_CRC(snd_power_wait, 0xce122118, "");
SYMBOL_CRC(copy_to_user_fromio, 0x342a2354, "");
SYMBOL_CRC(copy_to_iter_fromio, 0xffa3d440, "");
SYMBOL_CRC(copy_from_user_toio, 0xfffd89db, "");
SYMBOL_CRC(copy_from_iter_toio, 0xfc3e6793, "");
SYMBOL_CRC(snd_ctl_notify, 0x84b8c3d5, "");
SYMBOL_CRC(snd_ctl_notify_one, 0xd7898d4b, "");
SYMBOL_CRC(snd_ctl_new1, 0xa88dd9f5, "");
SYMBOL_CRC(snd_ctl_free_one, 0x926c33dd, "");
SYMBOL_CRC(snd_ctl_add, 0x767b8d1a, "");
SYMBOL_CRC(snd_ctl_replace, 0x1dfb2827, "");
SYMBOL_CRC(snd_ctl_remove, 0x65bea161, "");
SYMBOL_CRC(snd_ctl_remove_id, 0xab72c1b4, "");
SYMBOL_CRC(snd_ctl_activate_id, 0xe684c217, "_gpl");
SYMBOL_CRC(snd_ctl_rename_id, 0xcdeec886, "");
SYMBOL_CRC(snd_ctl_rename, 0x369fa6f3, "");
SYMBOL_CRC(snd_ctl_find_numid_locked, 0xab7b32d2, "");
SYMBOL_CRC(snd_ctl_find_numid, 0x677ca0c5, "");
SYMBOL_CRC(snd_ctl_find_id_locked, 0xafbf9529, "");
SYMBOL_CRC(snd_ctl_find_id, 0x0036a260, "");
SYMBOL_CRC(snd_ctl_register_ioctl, 0x1466f9dd, "");
SYMBOL_CRC(snd_ctl_register_ioctl_compat, 0x2bf44daa, "");
SYMBOL_CRC(snd_ctl_unregister_ioctl, 0x6d670d65, "");
SYMBOL_CRC(snd_ctl_unregister_ioctl_compat, 0x9d3ad1c4, "");
SYMBOL_CRC(snd_ctl_get_preferred_subdevice, 0x6ac67802, "_gpl");
SYMBOL_CRC(snd_ctl_request_layer, 0xfaf598c6, "_gpl");
SYMBOL_CRC(snd_ctl_register_layer, 0xb3e0e65b, "_gpl");
SYMBOL_CRC(snd_ctl_disconnect_layer, 0x4c027e3f, "_gpl");
SYMBOL_CRC(snd_ctl_boolean_mono_info, 0x2b570647, "");
SYMBOL_CRC(snd_ctl_boolean_stereo_info, 0x58eee79d, "");
SYMBOL_CRC(snd_ctl_enum_info, 0xcc6a729f, "");
SYMBOL_CRC(release_and_free_resource, 0xc5a6d10b, "");
SYMBOL_CRC(snd_pci_quirk_lookup_id, 0x73076315, "");
SYMBOL_CRC(snd_pci_quirk_lookup, 0x8b53fc87, "");
SYMBOL_CRC(snd_fasync_helper, 0x8cc132f3, "_gpl");
SYMBOL_CRC(snd_kill_fasync, 0xf8f2a4eb, "_gpl");
SYMBOL_CRC(snd_fasync_free, 0x5af762f1, "_gpl");
SYMBOL_CRC(snd_device_new, 0xcf7e8632, "");
SYMBOL_CRC(snd_device_disconnect, 0x5781e855, "_gpl");
SYMBOL_CRC(snd_device_free, 0x3a9da500, "");
SYMBOL_CRC(snd_device_register, 0xf8e7b54c, "");
SYMBOL_CRC(snd_device_get_state, 0xef79cb06, "_gpl");
SYMBOL_CRC(snd_seq_root, 0x6e1c8adc, "");
SYMBOL_CRC(snd_info_get_line, 0x24a94b26, "");
SYMBOL_CRC(snd_info_get_str, 0x9e6d79f8, "");
SYMBOL_CRC(snd_info_create_module_entry, 0xb68025aa, "");
SYMBOL_CRC(snd_info_create_card_entry, 0xd73ae7cb, "");
SYMBOL_CRC(snd_info_free_entry, 0x6061b11e, "");
SYMBOL_CRC(snd_info_register, 0xbe16480e, "");
SYMBOL_CRC(snd_card_rw_proc_new, 0x2e8d1b06, "_gpl");
SYMBOL_CRC(snd_oss_info_register, 0x8df3789f, "");
SYMBOL_CRC(snd_dma_program, 0x18e1683f, "");
SYMBOL_CRC(snd_dma_disable, 0x70c15ac1, "");
SYMBOL_CRC(snd_dma_pointer, 0x191e88cf, "");
SYMBOL_CRC(snd_devm_request_dma, 0xe59ac234, "_gpl");
SYMBOL_CRC(snd_lookup_oss_minor_data, 0x198788b4, "");
SYMBOL_CRC(snd_register_oss_device, 0x24d26f01, "");
SYMBOL_CRC(snd_unregister_oss_device, 0x59476289, "");
SYMBOL_CRC(_snd_ctl_add_follower, 0x6751fd9d, "");
SYMBOL_CRC(snd_ctl_add_followers, 0x8cf58924, "_gpl");
SYMBOL_CRC(snd_ctl_make_virtual_master, 0xb2e667d3, "");
SYMBOL_CRC(snd_ctl_add_vmaster_hook, 0x5033aea1, "_gpl");
SYMBOL_CRC(snd_ctl_sync_vmaster, 0x0a9f538e, "_gpl");
SYMBOL_CRC(snd_ctl_apply_vmaster_followers, 0xc4e6df05, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x18\x00\x00\x00\x37\xdf\x3c\x7f"
	"try_module_get\0\0"
	"\x1c\x00\x00\x00\x48\x9f\xdb\x88"
	"__check_object_size\0"
	"\x18\x00\x00\x00\xff\xa6\x4d\x7b"
	"__init_rwsem\0\0\0\0"
	"\x18\x00\x00\x00\x70\x98\xdd\x45"
	"_copy_to_iter\0\0\0"
	"\x18\x00\x00\x00\xc2\x9c\xc4\x13"
	"_copy_from_user\0"
	"\x18\x00\x00\x00\x1e\xeb\xe9\xa8"
	"dev_set_name\0\0\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x14\x00\x00\x00\x2f\x7a\x25\xa6"
	"complete\0\0\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x14\x00\x00\x00\x3b\xcd\x91\x92"
	"memdup_user\0"
	"\x14\x00\x00\x00\xbf\x0f\x54\x92"
	"finish_wait\0"
	"\x14\x00\x00\x00\x5c\x6c\x8e\x80"
	"kill_fasync\0"
	"\x24\x00\x00\x00\xa5\x5f\xc9\x99"
	"unregister_sound_special\0\0\0\0"
	"\x18\x00\x00\x00\x9f\x59\x02\x30"
	"proc_mkdir_mode\0"
	"\x18\x00\x00\x00\x44\x84\x62\x7d"
	"memcpy_fromio\0\0\0"
	"\x1c\x00\x00\x00\xf0\xa4\xb5\xed"
	"device_initialize\0\0\0"
	"\x18\x00\x00\x00\x0a\x15\xc7\x36"
	"param_array_ops\0"
	"\x18\x00\x00\x00\xc4\x6e\x57\x90"
	"vmemdup_user\0\0\0\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x14\x00\x00\x00\x74\x72\x13\xf5"
	"seq_lseek\0\0\0"
	"\x18\x00\x00\x00\x38\x22\xfb\x4a"
	"add_wait_queue\0\0"
	"\x1c\x00\x00\x00\x13\x0c\xc8\x34"
	"proc_create_data\0\0\0\0"
	"\x20\x00\x00\x00\x95\xd4\x26\x8c"
	"prepare_to_wait_event\0\0\0"
	"\x14\x00\x00\x00\x44\x43\x96\xe2"
	"__wake_up\0\0\0"
	"\x1c\x00\x00\x00\x46\xe5\x00\x13"
	"devm_remove_action\0\0"
	"\x14\x00\x00\x00\x0e\x44\xb4\xb1"
	"import_ubuf\0"
	"\x14\x00\x00\x00\x5b\xe9\x80\x55"
	"get_device\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x1c\x00\x00\x00\xc3\xcb\x17\x5b"
	"__dynamic_dev_dbg\0\0\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x14\x00\x00\x00\x68\x5b\x45\x55"
	"devres_add\0\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x1c\x00\x00\x00\xa2\xcf\xc3\x6e"
	"single_open_size\0\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x14\x00\x00\x00\x61\xe2\x83\xe7"
	"sysfs_emit\0\0"
	"\x1c\x00\x00\x00\x62\x7f\x4c\x96"
	"dev_driver_string\0\0\0"
	"\x24\x00\x00\x00\x87\xbb\x2e\xdf"
	"_raw_read_unlock_irqrestore\0"
	"\x24\x00\x00\x00\x6b\xaa\x4f\x28"
	"__x86_indirect_thunk_r11\0\0\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x14\x00\x00\x00\x9c\x42\xe7\xb9"
	"memcpy_toio\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\x7b\xcc\x27\x84"
	"_raw_spin_lock_irq\0\0"
	"\x14\x00\x00\x00\x51\x0e\x00\x01"
	"schedule\0\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x14\x00\x00\x00\xd7\x86\xdd\xbe"
	"put_device\0\0"
	"\x10\x00\x00\x00\x94\xb6\x16\xa9"
	"strnlen\0"
	"\x18\x00\x00\x00\xeb\x5c\xfd\xb2"
	"__put_user_4\0\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x28\x00\x00\x00\x00\xc9\x6d\x41"
	"register_sound_special_device\0\0\0"
	"\x20\x00\x00\x00\xdb\x2c\x34\xb1"
	"_raw_read_lock_irqsave\0\0"
	"\x14\x00\x00\x00\x4d\xde\x06\xf3"
	"module_put\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x18\x00\x00\x00\x1c\xb4\x9f\x59"
	"kvmalloc_node\0\0\0"
	"\x18\x00\x00\x00\x75\xad\x23\xe5"
	"synchronize_irq\0"
	"\x18\x00\x00\x00\x75\x79\x48\xfe"
	"init_wait_entry\0"
	"\x14\x00\x00\x00\xd2\x19\xbc\x57"
	"down_write\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x14\x00\x00\x00\x25\x7a\x80\xce"
	"up_write\0\0\0\0"
	"\x14\x00\x00\x00\xaf\x9d\xec\xeb"
	"device_add\0\0"
	"\x14\x00\x00\x00\xbb\x8f\x9b\xe2"
	"init_uts_ns\0"
	"\x14\x00\x00\x00\xa7\x8c\x8e\x63"
	"noop_llseek\0"
	"\x10\x00\x00\x00\xa8\x26\x6d\x1e"
	"strstr\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x10\x00\x00\x00\x11\x13\x92\x5a"
	"strncmp\0"
	"\x20\x00\x00\x00\x53\x0f\x75\x4b"
	"_raw_spin_unlock_irq\0\0\0\0"
	"\x1c\x00\x00\x00\x4c\x37\x46\xa0"
	"__devres_alloc_node\0"
	"\x18\x00\x00\x00\xfb\x33\x5e\x17"
	"dma_spin_lock\0\0\0"
	"\x18\x00\x00\x00\xcd\x59\xd0\x65"
	"fasync_helper\0\0\0"
	"\x24\x00\x00\x00\xe9\xc8\x79\x1a"
	"__x86_indirect_thunk_r13\0\0\0\0"
	"\x10\x00\x00\x00\xcc\x46\xe0\xf1"
	"panic\0\0\0"
	"\x10\x00\x00\x00\xa7\xd0\x9a\x44"
	"memcmp\0\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x10\x00\x00\x00\xc7\x9a\x08\x11"
	"_ctype\0\0"
	"\x14\x00\x00\x00\x35\x42\x8c\x9d"
	"device_del\0\0"
	"\x14\x00\x00\x00\x53\x8d\x1c\xdf"
	"proc_mkdir\0\0"
	"\x14\x00\x00\x00\x4f\x51\xd6\xe5"
	"_dev_warn\0\0\0"
	"\x18\x00\x00\x00\x5b\x66\x34\x4b"
	"param_ops_charp\0"
	"\x1c\x00\x00\x00\x00\x40\x97\x25"
	"wait_for_completion\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\xd6\xc7\xd8\xaa"
	"default_wake_function\0\0\0"
	"\x18\x00\x00\x00\xe1\xbe\x10\x6b"
	"_copy_to_user\0\0\0"
	"\x20\x00\x00\x00\x54\xea\xa5\xd9"
	"__init_waitqueue_head\0\0\0"
	"\x14\x00\x00\x00\x7c\x7e\xd2\xd0"
	"proc_remove\0"
	"\x28\x00\x00\x00\xee\x8a\x07\xeb"
	"_raw_write_unlock_irqrestore\0\0\0\0"
	"\x14\x00\x00\x00\xa1\x19\x8b\x66"
	"down_read\0\0\0"
	"\x10\x00\x00\x00\x5a\x25\xd5\xe2"
	"strcmp\0\0"
	"\x10\x00\x00\x00\xa7\xb0\x39\x2d"
	"kstrdup\0"
	"\x14\x00\x00\x00\xc3\xd8\xb5\xb2"
	"seq_read\0\0\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x10\x00\x00\x00\x39\xe6\x64\xdd"
	"strscpy\0"
	"\x14\x00\x00\x00\xe4\xa3\x54\x70"
	"request_dma\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x14\x00\x00\x00\xc3\x49\x3e\xe9"
	"devres_free\0"
	"\x18\x00\x00\x00\xa0\xf9\x2d\xea"
	"proc_set_size\0\0\0"
	"\x24\x00\x00\x00\xf9\xa4\xcc\x66"
	"__x86_indirect_thunk_rcx\0\0\0\0"
	"\x1c\x00\x00\x00\x26\xc2\x1a\xf4"
	"__register_chrdev\0\0\0"
	"\x18\x00\x00\x00\xdf\xd3\x29\x67"
	"__get_user_4\0\0\0\0"
	"\x1c\x00\x00\x00\xd8\x38\xdd\x53"
	"kobject_set_name\0\0\0\0"
	"\x18\x00\x00\x00\x18\x01\x47\x56"
	"__warn_printk\0\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x20\x00\x00\x00\xc4\x2f\x11\xe0"
	"__x86_indirect_thunk_r9\0"
	"\x18\x00\x00\x00\x1e\xff\x59\x2b"
	"_copy_from_iter\0"
	"\x18\x00\x00\x00\x00\x8d\x88\x18"
	"downgrade_write\0"
	"\x1c\x00\x00\x00\x88\x00\x11\x37"
	"remove_wait_queue\0\0\0"
	"\x14\x00\x00\x00\x10\xe3\xe6\x86"
	"stream_open\0"
	"\x18\x00\x00\x00\xd6\xec\x28\xba"
	"single_release\0\0"
	"\x10\x00\x00\x00\x8c\xc8\x98\x23"
	"pid_vnr\0"
	"\x14\x00\x00\x00\xcf\x25\x1a\xb3"
	"devres_find\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x1c\x00\x00\x00\x9f\xd8\xf9\xda"
	"__devm_add_action\0\0\0"
	"\x20\x00\x00\x00\x81\xbd\x21\x50"
	"_raw_write_lock_irqsave\0"
	"\x14\x00\x00\x00\x0f\xf7\x99\x5d"
	"sound_class\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x1c\x00\x00\x00\x16\x42\xe7\xc5"
	"release_resource\0\0\0\0"
	"\x14\x00\x00\x00\xd4\x43\xb2\x72"
	"free_dma\0\0\0\0"
	"\x10\x00\x00\x00\x9c\x53\x4d\x75"
	"strlen\0\0"
	"\x18\x00\x00\x00\x56\x3c\x25\xe9"
	"proc_symlink\0\0\0\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x10\x00\x00\x00\x6e\x75\xa1\x7a"
	"kvfree\0\0"
	"\x14\x00\x00\x00\x60\x16\x7c\x05"
	"single_open\0"
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x10\x00\x00\x00\xa2\x54\xb9\x53"
	"up_read\0"
	"\x10\x00\x00\x00\x29\xc6\x85\x86"
	"put_pid\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x20\x00\x00\x00\x5d\x7b\xc1\xe2"
	"__SCT__might_resched\0\0\0\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x1c\x00\x00\x00\xd8\x23\x4f\xa2"
	"__request_module\0\0\0\0"
	"\x14\x00\x00\x00\xd3\x85\x33\x2d"
	"system_wq\0\0\0"
	"\x14\x00\x00\x00\xc4\x95\x2c\x2f"
	"flush_work\0\0"
	"\x1c\x00\x00\x00\xc0\xfb\xc3\x6b"
	"__unregister_chrdev\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "soundcore");


MODULE_INFO(srcversion, "95908178AC3E2EBDEA1BFD0");
