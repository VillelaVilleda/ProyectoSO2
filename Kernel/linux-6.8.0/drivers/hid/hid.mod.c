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

KSYMTAB_FUNC(hid_register_report, "_gpl", "");
KSYMTAB_FUNC(hid_parse_report, "_gpl", "");
KSYMTAB_FUNC(hid_validate_values, "_gpl", "");
KSYMTAB_FUNC(hid_setup_resolution_multiplier, "_gpl", "");
KSYMTAB_FUNC(hid_open_report, "_gpl", "");
KSYMTAB_FUNC(hid_field_extract, "_gpl", "");
KSYMTAB_FUNC(hid_output_report, "_gpl", "");
KSYMTAB_FUNC(hid_alloc_report_buf, "_gpl", "");
KSYMTAB_FUNC(hid_set_field, "_gpl", "");
KSYMTAB_FUNC(__hid_request, "_gpl", "");
KSYMTAB_FUNC(hid_report_raw_event, "_gpl", "");
KSYMTAB_FUNC(hid_input_report, "_gpl", "");
KSYMTAB_FUNC(hid_match_id, "_gpl", "");
KSYMTAB_FUNC(hid_connect, "_gpl", "");
KSYMTAB_FUNC(hid_disconnect, "_gpl", "");
KSYMTAB_FUNC(hid_hw_start, "_gpl", "");
KSYMTAB_FUNC(hid_hw_stop, "_gpl", "");
KSYMTAB_FUNC(hid_hw_open, "_gpl", "");
KSYMTAB_FUNC(hid_hw_close, "_gpl", "");
KSYMTAB_FUNC(hid_hw_request, "_gpl", "");
KSYMTAB_FUNC(hid_hw_raw_request, "_gpl", "");
KSYMTAB_FUNC(hid_hw_output_report, "_gpl", "");
KSYMTAB_FUNC(hid_driver_suspend, "_gpl", "");
KSYMTAB_FUNC(hid_driver_reset_resume, "_gpl", "");
KSYMTAB_FUNC(hid_driver_resume, "_gpl", "");
KSYMTAB_FUNC(hid_match_device, "_gpl", "");
KSYMTAB_FUNC(hid_compare_device_paths, "_gpl", "");
KSYMTAB_DATA(hid_bus_type, "", "");
KSYMTAB_FUNC(hid_add_device, "_gpl", "");
KSYMTAB_FUNC(hid_allocate_device, "_gpl", "");
KSYMTAB_FUNC(hid_destroy_device, "_gpl", "");
KSYMTAB_FUNC(__hid_register_driver, "_gpl", "");
KSYMTAB_FUNC(hid_unregister_driver, "_gpl", "");
KSYMTAB_FUNC(hid_check_keys_pressed, "_gpl", "");
KSYMTAB_FUNC(hidinput_calc_abs_res, "_gpl", "");
KSYMTAB_FUNC(hidinput_report_event, "_gpl", "");
KSYMTAB_FUNC(hidinput_get_led_field, "_gpl", "");
KSYMTAB_FUNC(hidinput_count_leds, "_gpl", "");
KSYMTAB_FUNC(hidinput_connect, "_gpl", "");
KSYMTAB_FUNC(hidinput_disconnect, "_gpl", "");
KSYMTAB_FUNC(hid_ignore, "_gpl", "");
KSYMTAB_FUNC(hid_quirks_init, "_gpl", "");
KSYMTAB_FUNC(hid_quirks_exit, "_gpl", "");
KSYMTAB_FUNC(hid_lookup_quirk, "_gpl", "");
KSYMTAB_FUNC(hid_resolv_usage, "_gpl", "");
KSYMTAB_FUNC(hid_dump_field, "_gpl", "");
KSYMTAB_FUNC(hid_dump_device, "_gpl", "");
KSYMTAB_FUNC(hid_debug_event, "_gpl", "");
KSYMTAB_FUNC(hid_dump_report, "_gpl", "");
KSYMTAB_FUNC(hid_dump_input, "_gpl", "");
KSYMTAB_FUNC(hidraw_report_event, "_gpl", "");
KSYMTAB_FUNC(hidraw_connect, "_gpl", "");
KSYMTAB_FUNC(hidraw_disconnect, "_gpl", "");

SYMBOL_CRC(hid_register_report, 0x70ae6d3f, "_gpl");
SYMBOL_CRC(hid_parse_report, 0x9eaf38ae, "_gpl");
SYMBOL_CRC(hid_validate_values, 0x5ec57b33, "_gpl");
SYMBOL_CRC(hid_setup_resolution_multiplier, 0xc85054ef, "_gpl");
SYMBOL_CRC(hid_open_report, 0x0269dcf8, "_gpl");
SYMBOL_CRC(hid_field_extract, 0xdab49a86, "_gpl");
SYMBOL_CRC(hid_output_report, 0xf51ec087, "_gpl");
SYMBOL_CRC(hid_alloc_report_buf, 0x13e645a7, "_gpl");
SYMBOL_CRC(hid_set_field, 0xf5f767c0, "_gpl");
SYMBOL_CRC(__hid_request, 0xac86f239, "_gpl");
SYMBOL_CRC(hid_report_raw_event, 0xa918f77d, "_gpl");
SYMBOL_CRC(hid_input_report, 0x52c1da5f, "_gpl");
SYMBOL_CRC(hid_match_id, 0xc51a43f5, "_gpl");
SYMBOL_CRC(hid_connect, 0x2c3d08df, "_gpl");
SYMBOL_CRC(hid_disconnect, 0x897c42ee, "_gpl");
SYMBOL_CRC(hid_hw_start, 0x39da3fc3, "_gpl");
SYMBOL_CRC(hid_hw_stop, 0x574222ff, "_gpl");
SYMBOL_CRC(hid_hw_open, 0x53c44bad, "_gpl");
SYMBOL_CRC(hid_hw_close, 0x2c3d1643, "_gpl");
SYMBOL_CRC(hid_hw_request, 0x51a589d9, "_gpl");
SYMBOL_CRC(hid_hw_raw_request, 0xea1f9fc9, "_gpl");
SYMBOL_CRC(hid_hw_output_report, 0x038ebac4, "_gpl");
SYMBOL_CRC(hid_driver_suspend, 0x2ae0acf6, "_gpl");
SYMBOL_CRC(hid_driver_reset_resume, 0x7a8a7969, "_gpl");
SYMBOL_CRC(hid_driver_resume, 0x795fb110, "_gpl");
SYMBOL_CRC(hid_match_device, 0x0711892b, "_gpl");
SYMBOL_CRC(hid_compare_device_paths, 0x373f81b0, "_gpl");
SYMBOL_CRC(hid_bus_type, 0xdf8db566, "");
SYMBOL_CRC(hid_add_device, 0xd5c16aa9, "_gpl");
SYMBOL_CRC(hid_allocate_device, 0x79d27904, "_gpl");
SYMBOL_CRC(hid_destroy_device, 0x8ad0a0cd, "_gpl");
SYMBOL_CRC(__hid_register_driver, 0xcc1efcc4, "_gpl");
SYMBOL_CRC(hid_unregister_driver, 0x4349124d, "_gpl");
SYMBOL_CRC(hid_check_keys_pressed, 0xde424fc5, "_gpl");
SYMBOL_CRC(hidinput_calc_abs_res, 0x5cc92f59, "_gpl");
SYMBOL_CRC(hidinput_report_event, 0x502faf4c, "_gpl");
SYMBOL_CRC(hidinput_get_led_field, 0x15699a5e, "_gpl");
SYMBOL_CRC(hidinput_count_leds, 0x70419ad4, "_gpl");
SYMBOL_CRC(hidinput_connect, 0x77349a1c, "_gpl");
SYMBOL_CRC(hidinput_disconnect, 0x11793809, "_gpl");
SYMBOL_CRC(hid_ignore, 0xebd4713e, "_gpl");
SYMBOL_CRC(hid_quirks_init, 0xfa355613, "_gpl");
SYMBOL_CRC(hid_quirks_exit, 0x19d52f1f, "_gpl");
SYMBOL_CRC(hid_lookup_quirk, 0xac39580f, "_gpl");
SYMBOL_CRC(hid_resolv_usage, 0x4badf7e7, "_gpl");
SYMBOL_CRC(hid_dump_field, 0x4cbb6cb5, "_gpl");
SYMBOL_CRC(hid_dump_device, 0x12c6131d, "_gpl");
SYMBOL_CRC(hid_debug_event, 0x59e1aafe, "_gpl");
SYMBOL_CRC(hid_dump_report, 0xe26c1989, "_gpl");
SYMBOL_CRC(hid_dump_input, 0x44e785b4, "_gpl");
SYMBOL_CRC(hidraw_report_event, 0x5484a12d, "_gpl");
SYMBOL_CRC(hidraw_connect, 0x2c6224ea, "_gpl");
SYMBOL_CRC(hidraw_disconnect, 0xcc03e5c6, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x20\x00\x00\x00\x9a\xfb\xe1\x61"
	"input_allocate_device\0\0\0"
	"\x18\x00\x00\x00\xfc\xeb\x6f\x9c"
	"add_uevent_var\0\0"
	"\x14\x00\x00\x00\x2a\xc6\xdc\xc8"
	"krealloc\0\0\0\0"
	"\x1c\x00\x00\x00\x2b\x2f\xec\xe3"
	"alloc_chrdev_region\0"
	"\x1c\x00\x00\x00\x48\x9f\xdb\x88"
	"__check_object_size\0"
	"\x20\x00\x00\x00\x87\x3e\x52\xa2"
	"devres_release_group\0\0\0\0"
	"\x18\x00\x00\x00\xc2\x9c\xc4\x13"
	"_copy_from_user\0"
	"\x20\x00\x00\x00\xe8\x96\x12\x3c"
	"power_supply_register\0\0\0"
	"\x18\x00\x00\x00\x1e\xeb\xe9\xa8"
	"dev_set_name\0\0\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x14\x00\x00\x00\x3b\xcd\x91\x92"
	"memdup_user\0"
	"\x14\x00\x00\x00\x7c\xc1\x24\x73"
	"hid_bpf_ops\0"
	"\x14\x00\x00\x00\x99\xcb\x3f\xf2"
	"__kfifo_in\0\0"
	"\x18\x00\x00\x00\xae\x67\x2d\xbc"
	"driver_attach\0\0\0"
	"\x14\x00\x00\x00\x5c\x6c\x8e\x80"
	"kill_fasync\0"
	"\x14\x00\x00\x00\x86\x81\x84\x96"
	"scnprintf\0\0\0"
	"\x0c\x00\x00\x00\x66\x69\x2a\xcf"
	"up\0\0"
	"\x1c\x00\x00\x00\xf0\xa4\xb5\xed"
	"device_initialize\0\0\0"
	"\x20\x00\x00\x00\x99\x5b\x61\x27"
	"input_unregister_device\0"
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
	"\x1c\x00\x00\x00\xb1\x8c\x94\xcd"
	"bus_for_each_drv\0\0\0\0"
	"\x24\x00\x00\x00\x1f\x6e\x25\x2c"
	"input_scancode_to_scalar\0\0\0\0"
	"\x14\x00\x00\x00\x44\x43\x96\xe2"
	"__wake_up\0\0\0"
	"\x18\x00\x00\x00\x52\x0f\x76\xdb"
	"__kfifo_free\0\0\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x1c\x00\x00\x00\xc3\xcb\x17\x5b"
	"__dynamic_dev_dbg\0\0\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x1c\x00\x00\x00\x22\xfa\xcb\xf6"
	"input_free_device\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x18\x00\x00\x00\xb5\x48\xae\x57"
	"device_reprobe\0\0"
	"\x18\x00\x00\x00\x81\xc8\x24\x1d"
	"___ratelimit\0\0\0\0"
	"\x14\x00\x00\x00\x51\x0e\x00\x01"
	"schedule\0\0\0\0"
	"\x20\x00\x00\x00\x79\xe5\x4e\x13"
	"input_register_device\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x14\x00\x00\x00\xd7\x86\xdd\xbe"
	"put_device\0\0"
	"\x28\x00\x00\x00\x2e\xa5\x1a\xb1"
	"dispatch_hid_bpf_device_event\0\0\0"
	"\x10\x00\x00\x00\x94\xb6\x16\xa9"
	"strnlen\0"
	"\x18\x00\x00\x00\xeb\x5c\xfd\xb2"
	"__put_user_4\0\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x1c\x00\x00\x00\x63\x8a\x62\xc6"
	"bus_for_each_dev\0\0\0\0"
	"\x10\x00\x00\x00\x49\xb3\xa9\x40"
	"vzalloc\0"
	"\x10\x00\x00\x00\x13\x45\x98\x9f"
	"strrchr\0"
	"\x14\x00\x00\x00\x07\x21\x3e\x91"
	"_dev_info\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\x83\x1f\x96\x48"
	"compat_ptr_ioctl\0\0\0\0"
	"\x14\x00\x00\x00\x94\x56\xe4\x14"
	"cdev_add\0\0\0\0"
	"\x1c\x00\x00\x00\xa7\xdb\x71\x3d"
	"device_create_file\0\0"
	"\x20\x00\x00\x00\x40\xea\xe7\xf5"
	"ktime_get_coarse_ts64\0\0\0"
	"\x18\x00\x00\x00\x40\xc1\xc4\xc3"
	"bus_unregister\0\0"
	"\x14\x00\x00\x00\xd2\x19\xbc\x57"
	"down_write\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x14\x00\x00\x00\x25\x7a\x80\xce"
	"up_write\0\0\0\0"
	"\x14\x00\x00\x00\xaf\x9d\xec\xeb"
	"device_add\0\0"
	"\x18\x00\x00\x00\x8a\xa0\xd5\xc6"
	"device_create\0\0\0"
	"\x14\x00\x00\x00\xa7\x8c\x8e\x63"
	"noop_llseek\0"
	"\x10\x00\x00\x00\xca\xaf\x26\x66"
	"down\0\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x18\x00\x00\x00\xd0\x36\x1c\x85"
	"debugfs_remove\0\0"
	"\x10\x00\x00\x00\x11\x13\x92\x5a"
	"strncmp\0"
	"\x18\x00\x00\x00\xcd\x59\xd0\x65"
	"fasync_helper\0\0\0"
	"\x1c\x00\x00\x00\x5d\x50\x0c\x7c"
	"driver_unregister\0\0\0"
	"\x1c\x00\x00\x00\x3c\xcd\x56\x2d"
	"devres_open_group\0\0\0"
	"\x1c\x00\x00\x00\xae\x41\xed\x7b"
	"class_unregister\0\0\0\0"
	"\x24\x00\x00\x00\x10\xea\x57\x62"
	"hid_bpf_disconnect_device\0\0\0"
	"\x10\x00\x00\x00\xe6\x6e\xab\xbc"
	"sscanf\0\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x18\x00\x00\x00\x28\xf5\x78\x45"
	"__kfifo_to_user\0"
	"\x18\x00\x00\x00\x63\xc0\xff\xe9"
	"down_trylock\0\0\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x24\x00\x00\x00\x2b\x71\xdb\xfb"
	"power_supply_get_drvdata\0\0\0\0"
	"\x14\x00\x00\x00\x35\x42\x8c\x9d"
	"device_del\0\0"
	"\x24\x00\x00\x00\x26\x92\xf3\x67"
	"call_hid_bpf_rdesc_fixup\0\0\0\0"
	"\x10\x00\x00\x00\xc5\x8f\x57\xfb"
	"memset\0\0"
	"\x14\x00\x00\x00\x4f\x51\xd6\xe5"
	"_dev_warn\0\0\0"
	"\x20\x00\x00\x00\x0a\x84\xff\xe9"
	"hid_bpf_destroy_device\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\xd6\xc7\xd8\xaa"
	"default_wake_function\0\0\0"
	"\x18\x00\x00\x00\xe1\xbe\x10\x6b"
	"_copy_to_user\0\0\0"
	"\x20\x00\x00\x00\x54\xea\xa5\xd9"
	"__init_waitqueue_head\0\0\0"
	"\x14\x00\x00\x00\x5d\x5a\x59\xdd"
	"input_event\0"
	"\x20\x00\x00\x00\x15\x02\xeb\x08"
	"power_supply_changed\0\0\0\0"
	"\x1c\x00\x00\x00\xcc\x5e\x45\x46"
	"bus_rescan_devices\0\0"
	"\x20\x00\x00\x00\x1f\xc8\x10\x11"
	"input_set_abs_params\0\0\0\0"
	"\x14\x00\x00\x00\x37\x4d\x38\xfb"
	"kasprintf\0\0\0"
	"\x1c\x00\x00\x00\x04\xc1\x16\x6d"
	"mutex_lock_killable\0"
	"\x14\x00\x00\x00\xa1\x19\x8b\x66"
	"down_read\0\0\0"
	"\x10\x00\x00\x00\x5a\x25\xd5\xe2"
	"strcmp\0\0"
	"\x14\x00\x00\x00\xc3\xd8\xb5\xb2"
	"seq_read\0\0\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x1c\x00\x00\x00\x10\x7f\x5c\xbb"
	"debugfs_create_file\0"
	"\x10\x00\x00\x00\x97\x82\x9e\x99"
	"vfree\0\0\0"
	"\x1c\x00\x00\x00\x42\x14\x52\xdf"
	"_find_next_zero_bit\0"
	"\x24\x00\x00\x00\x33\xb3\x91\x60"
	"unregister_chrdev_region\0\0\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x24\x00\x00\x00\xf9\xa4\xcc\x66"
	"__x86_indirect_thunk_rcx\0\0\0\0"
	"\x20\x00\x00\x00\xa2\xfd\xbb\x0c"
	"hid_bpf_connect_device\0\0"
	"\x10\x00\x00\x00\x41\xcc\xb4\x66"
	"kmemdup\0"
	"\x18\x00\x00\x00\xdf\xd3\x29\x67"
	"__get_user_4\0\0\0\0"
	"\x1c\x00\x00\x00\x70\x15\x2a\x22"
	"power_supply_powers\0"
	"\x18\x00\x00\x00\x13\xd7\xfd\xa7"
	"device_destroy\0\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x1c\x00\x00\x00\xfe\x2d\xc1\x03"
	"cancel_work_sync\0\0\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x1c\x00\x00\x00\x73\xe5\xd0\x6b"
	"down_interruptible\0\0"
	"\x20\x00\x00\x00\xc4\x2f\x11\xe0"
	"__x86_indirect_thunk_r9\0"
	"\x1c\x00\x00\x00\x61\xd1\xf0\xdd"
	"input_alloc_absinfo\0"
	"\x18\x00\x00\x00\x66\x4d\xf9\x01"
	"input_ff_event\0\0"
	"\x1c\x00\x00\x00\x88\x00\x11\x37"
	"remove_wait_queue\0\0\0"
	"\x20\x00\x00\x00\x45\x08\xf0\xf5"
	"power_supply_unregister\0"
	"\x18\x00\x00\x00\xd6\xec\x28\xba"
	"single_release\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x18\x00\x00\x00\x89\x21\x9f\x13"
	"__kfifo_alloc\0\0\0"
	"\x10\x00\x00\x00\x9c\x53\x4d\x75"
	"strlen\0\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x14\x00\x00\x00\x60\x16\x7c\x05"
	"single_open\0"
	"\x1c\x00\x00\x00\xe9\x96\xfb\xf8"
	"debugfs_create_dir\0\0"
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x10\x00\x00\x00\xa2\x54\xb9\x53"
	"up_read\0"
	"\x18\x00\x00\x00\xbc\xfe\x33\xba"
	"driver_register\0"
	"\x18\x00\x00\x00\xeb\xb6\x2f\x6a"
	"class_register\0\0"
	"\x14\x00\x00\x00\x18\x7b\x30\x76"
	"cdev_init\0\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x1c\x00\x00\x00\x10\x92\x93\x06"
	"hid_bpf_device_init\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x14\x00\x00\x00\xfc\x12\x6d\xd5"
	"cdev_del\0\0\0\0"
	"\x1c\x00\x00\x00\x35\x93\xf8\x0e"
	"device_remove_file\0\0"
	"\x18\x00\x00\x00\x47\xe4\x18\x77"
	"bus_register\0\0\0\0"
	"\x14\x00\x00\x00\xd3\x85\x33\x2d"
	"system_wq\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "B3C70917BB4388AE45F470D");
