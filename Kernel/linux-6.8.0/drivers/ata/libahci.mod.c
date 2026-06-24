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

KSYMTAB_DATA(ahci_ignore_sss, "_gpl", "");
KSYMTAB_DATA(ahci_shost_groups, "_gpl", "");
KSYMTAB_DATA(ahci_sdev_groups, "_gpl", "");
KSYMTAB_DATA(ahci_ops, "_gpl", "");
KSYMTAB_DATA(ahci_pmp_retry_srst_ops, "_gpl", "");
KSYMTAB_FUNC(ahci_save_initial_config, "_gpl", "");
KSYMTAB_FUNC(ahci_start_engine, "_gpl", "");
KSYMTAB_FUNC(ahci_stop_engine, "_gpl", "");
KSYMTAB_FUNC(ahci_start_fis_rx, "_gpl", "");
KSYMTAB_FUNC(ahci_reset_controller, "_gpl", "");
KSYMTAB_FUNC(ahci_reset_em, "_gpl", "");
KSYMTAB_FUNC(ahci_init_controller, "_gpl", "");
KSYMTAB_FUNC(ahci_dev_classify, "_gpl", "");
KSYMTAB_FUNC(ahci_fill_cmd_slot, "_gpl", "");
KSYMTAB_FUNC(ahci_kick_engine, "_gpl", "");
KSYMTAB_FUNC(ahci_check_ready, "_gpl", "");
KSYMTAB_FUNC(ahci_do_softreset, "_gpl", "");
KSYMTAB_FUNC(ahci_do_hardreset, "_gpl", "");
KSYMTAB_FUNC(ahci_handle_port_intr, "_gpl", "");
KSYMTAB_FUNC(ahci_qc_issue, "_gpl", "");
KSYMTAB_FUNC(ahci_error_handler, "_gpl", "");
KSYMTAB_FUNC(ahci_port_resume, "_gpl", "");
KSYMTAB_FUNC(ahci_print_info, "_gpl", "");
KSYMTAB_FUNC(ahci_set_em_messages, "_gpl", "");
KSYMTAB_FUNC(ahci_host_activate, "_gpl", "");

SYMBOL_CRC(ahci_ignore_sss, 0xea50dad3, "_gpl");
SYMBOL_CRC(ahci_shost_groups, 0xdfe1b93e, "_gpl");
SYMBOL_CRC(ahci_sdev_groups, 0x75081804, "_gpl");
SYMBOL_CRC(ahci_ops, 0x78f04a83, "_gpl");
SYMBOL_CRC(ahci_pmp_retry_srst_ops, 0xadb7a88b, "_gpl");
SYMBOL_CRC(ahci_save_initial_config, 0xd5c2b592, "_gpl");
SYMBOL_CRC(ahci_start_engine, 0x8a32a5f2, "_gpl");
SYMBOL_CRC(ahci_stop_engine, 0x62207efb, "_gpl");
SYMBOL_CRC(ahci_start_fis_rx, 0x2d099b04, "_gpl");
SYMBOL_CRC(ahci_reset_controller, 0x56ed08e6, "_gpl");
SYMBOL_CRC(ahci_reset_em, 0xda0fb365, "_gpl");
SYMBOL_CRC(ahci_init_controller, 0x6b75d450, "_gpl");
SYMBOL_CRC(ahci_dev_classify, 0xabdcdff3, "_gpl");
SYMBOL_CRC(ahci_fill_cmd_slot, 0x4c9974bb, "_gpl");
SYMBOL_CRC(ahci_kick_engine, 0xc93ace6a, "_gpl");
SYMBOL_CRC(ahci_check_ready, 0xf91fa837, "_gpl");
SYMBOL_CRC(ahci_do_softreset, 0x32252cce, "_gpl");
SYMBOL_CRC(ahci_do_hardreset, 0xe3e31268, "_gpl");
SYMBOL_CRC(ahci_handle_port_intr, 0x92114a84, "_gpl");
SYMBOL_CRC(ahci_qc_issue, 0x32d41a3b, "_gpl");
SYMBOL_CRC(ahci_error_handler, 0x5e5a9245, "_gpl");
SYMBOL_CRC(ahci_port_resume, 0x41d1437c, "_gpl");
SYMBOL_CRC(ahci_print_info, 0xb8ad188a, "_gpl");
SYMBOL_CRC(ahci_set_em_messages, 0x2649abd4, "_gpl");
SYMBOL_CRC(ahci_host_activate, 0x27bf2067, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x1c\x00\x00\x00\x68\x26\x8c\x56"
	"sata_link_scr_lpm\0\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x1c\x00\x00\x00\x32\xbb\xc3\x48"
	"ata_std_postreset\0\0\0"
	"\x1c\x00\x00\x00\xc3\xcb\x17\x5b"
	"__dynamic_dev_dbg\0\0\0"
	"\x1c\x00\x00\x00\xb6\x50\x28\x0b"
	"ata_port_classify\0\0\0"
	"\x10\x00\x00\x00\xa6\x50\xba\x15"
	"jiffies\0"
	"\x14\x00\x00\x00\xb8\x83\x8c\xc3"
	"mod_timer\0\0\0"
	"\x20\x00\x00\x00\x63\x3c\xe1\x50"
	"sata_pmp_error_handler\0\0"
	"\x14\x00\x00\x00\x4f\x51\xd6\xe5"
	"_dev_warn\0\0\0"
	"\x18\x00\x00\x00\x6e\x9b\xd9\xba"
	"ata_host_start\0\0"
	"\x24\x00\x00\x00\x6d\xfc\x40\x1c"
	"devm_request_threaded_irq\0\0\0"
	"\x18\x00\x00\x00\x8c\xf9\x1b\x59"
	"ata_port_desc\0\0\0"
	"\x14\x00\x00\x00\x6f\xca\xe4\x3c"
	"disable_irq\0"
	"\x1c\x00\x00\x00\x60\x93\xef\xf5"
	"ata_host_register\0\0\0"
	"\x1c\x00\x00\x00\x04\x55\x25\x81"
	"ata_host_activate\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x18\x00\x00\x00\xf8\x85\xc0\xa4"
	"ata_tf_from_fis\0"
	"\x1c\x00\x00\x00\x87\xdf\x12\x31"
	"ata_std_qc_defer\0\0\0\0"
	"\x28\x00\x00\x00\xc9\xa4\xad\x92"
	"sata_pmp_qc_defer_cmd_switch\0\0\0\0"
	"\x24\x00\x00\x00\xf6\xbd\x30\xf2"
	"ata_qc_complete_multiple\0\0\0\0"
	"\x18\x00\x00\x00\x96\x6a\x27\x5c"
	"ata_port_freeze\0"
	"\x10\x00\x00\x00\xf9\x82\xa4\xf9"
	"msleep\0\0"
	"\x1c\x00\x00\x00\x6f\x0f\xfe\xf2"
	"ata_dummy_port_ops\0\0"
	"\x18\x00\x00\x00\x10\x83\xee\x51"
	"acpi_storage_d3\0"
	"\x20\x00\x00\x00\x55\x5d\x63\x42"
	"pm_suspend_global_flags\0"
	"\x18\x00\x00\x00\x39\x63\xf4\xc6"
	"init_timer_key\0\0"
	"\x18\x00\x00\x00\x67\x47\x39\x97"
	"devm_kmalloc\0\0\0\0"
	"\x1c\x00\x00\x00\x76\xae\xc3\x16"
	"dmam_alloc_attrs\0\0\0\0"
	"\x1c\x00\x00\x00\x62\x7f\x4c\x96"
	"dev_driver_string\0\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x14\x00\x00\x00\x1c\x34\x6f\x1c"
	"devm_kfree\0\0"
	"\x20\x00\x00\x00\x58\xea\x71\x93"
	"sata_deb_timing_normal\0\0"
	"\x20\x00\x00\x00\x0b\xeb\x79\xbc"
	"sata_deb_timing_hotplug\0"
	"\x18\x00\x00\x00\x7f\x75\x0c\xdf"
	"ata_tf_to_fis\0\0\0"
	"\x1c\x00\x00\x00\x0a\x96\x91\xec"
	"sata_link_hardreset\0"
	"\x20\x00\x00\x00\x32\x3c\xdd\x96"
	"ata_wait_after_reset\0\0\0\0"
	"\x1c\x00\x00\x00\x70\xfc\xbe\x37"
	"jiffies_to_msecs\0\0\0\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x10\x00\x00\x00\xe4\x15\xe2\xfb"
	"sg_next\0"
	"\x24\x00\x00\x00\xa2\x12\xab\xf5"
	"sata_lpm_ignore_phy_events\0\0"
	"\x1c\x00\x00\x00\xee\xdc\xa4\xe7"
	"ata_ehi_clear_desc\0\0"
	"\x1c\x00\x00\x00\x86\xbe\xb3\x23"
	"ata_ehi_push_desc\0\0\0"
	"\x18\x00\x00\x00\x14\xc8\x08\x16"
	"ata_link_abort\0\0"
	"\x18\x00\x00\x00\xd6\xdf\xe3\xea"
	"__const_udelay\0\0"
	"\x20\x00\x00\x00\x7f\xdf\xb7\x46"
	"sata_async_notification\0"
	"\x18\x00\x00\x00\xcd\x6b\x15\x35"
	"ata_port_abort\0\0"
	"\x18\x00\x00\x00\xfb\xa0\xf3\xf8"
	"ata_ratelimit\0\0\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x18\x00\x00\x00\x0b\x3e\xdb\x2a"
	"param_ops_bool\0\0"
	"\x1c\x00\x00\x00\x43\x77\x38\x0d"
	"sata_pmp_port_ops\0\0\0"
	"\x20\x00\x00\x00\x98\x85\xc5\x7b"
	"dev_attr_sw_activity\0\0\0\0"
	"\x20\x00\x00\x00\x9d\x86\xb9\x53"
	"dev_attr_unload_heads\0\0\0"
	"\x24\x00\x00\x00\x0e\xe6\x99\x86"
	"dev_attr_ncq_prio_supported\0"
	"\x24\x00\x00\x00\x76\x33\x1a\x8c"
	"dev_attr_ncq_prio_enable\0\0\0\0"
	"\x34\x00\x00\x00\x24\xfa\x94\xa3"
	"dev_attr_link_power_management_supported\0\0\0\0"
	"\x30\x00\x00\x00\x72\x00\xef\x4b"
	"dev_attr_link_power_management_policy\0\0\0"
	"\x24\x00\x00\x00\xa5\xf4\x39\x54"
	"dev_attr_em_message_type\0\0\0\0"
	"\x1c\x00\x00\x00\xe7\x4e\x1f\x88"
	"dev_attr_em_message\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x1c\x00\x00\x00\x7b\xfc\xa7\x68"
	"__pm_runtime_resume\0"
	"\x1c\x00\x00\x00\x9d\xee\xd0\x3a"
	"__pm_runtime_idle\0\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x1c\x00\x00\x00\xfc\xb5\x28\x61"
	"__printk_ratelimit\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x14\x00\x00\x00\xea\x41\x6c\x3b"
	"kstrtouint\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x18\x00\x00\x00\x94\x1f\xbf\xeb"
	"ata_link_next\0\0\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x1c\x00\x00\x00\xb4\x34\x0c\xf1"
	"ata_wait_register\0\0\0"
	"\x14\x00\x00\x00\x07\x21\x3e\x91"
	"_dev_info\0\0\0"
	"\x1c\x00\x00\x00\xeb\x6e\x54\x56"
	"ata_dev_set_feature\0"
	"\x14\x00\x00\x00\x60\x43\x92\x7c"
	"ata_msleep\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "2C946ABBC9B7C7C1D7B3A94");
