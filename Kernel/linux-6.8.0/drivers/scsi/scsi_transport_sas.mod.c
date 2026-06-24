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

KSYMTAB_FUNC(sas_remove_children, "", "");
KSYMTAB_FUNC(sas_remove_host, "", "");
KSYMTAB_FUNC(sas_get_address, "", "");
KSYMTAB_FUNC(sas_tlr_supported, "_gpl", "");
KSYMTAB_FUNC(sas_disable_tlr, "_gpl", "");
KSYMTAB_FUNC(sas_enable_tlr, "_gpl", "");
KSYMTAB_FUNC(sas_is_tlr_enabled, "_gpl", "");
KSYMTAB_FUNC(sas_ata_ncq_prio_supported, "_gpl", "");
KSYMTAB_FUNC(sas_phy_alloc, "", "");
KSYMTAB_FUNC(sas_phy_add, "", "");
KSYMTAB_FUNC(sas_phy_free, "", "");
KSYMTAB_FUNC(sas_phy_delete, "", "");
KSYMTAB_FUNC(scsi_is_sas_phy, "", "");
KSYMTAB_FUNC(sas_port_alloc, "", "");
KSYMTAB_FUNC(sas_port_alloc_num, "", "");
KSYMTAB_FUNC(sas_port_add, "", "");
KSYMTAB_FUNC(sas_port_free, "", "");
KSYMTAB_FUNC(sas_port_delete, "", "");
KSYMTAB_FUNC(scsi_is_sas_port, "", "");
KSYMTAB_FUNC(sas_port_get_phy, "", "");
KSYMTAB_FUNC(sas_port_add_phy, "", "");
KSYMTAB_FUNC(sas_port_delete_phy, "", "");
KSYMTAB_FUNC(sas_port_mark_backlink, "", "");
KSYMTAB_FUNC(sas_read_port_mode_page, "", "");
KSYMTAB_FUNC(sas_end_device_alloc, "", "");
KSYMTAB_FUNC(sas_expander_alloc, "", "");
KSYMTAB_FUNC(sas_rphy_add, "", "");
KSYMTAB_FUNC(sas_rphy_free, "", "");
KSYMTAB_FUNC(sas_rphy_delete, "", "");
KSYMTAB_FUNC(sas_rphy_unlink, "", "");
KSYMTAB_FUNC(sas_rphy_remove, "", "");
KSYMTAB_FUNC(scsi_is_sas_rphy, "", "");
KSYMTAB_FUNC(sas_attach_transport, "", "");
KSYMTAB_FUNC(sas_release_transport, "", "");

SYMBOL_CRC(sas_remove_children, 0x25efad39, "");
SYMBOL_CRC(sas_remove_host, 0xaf500ae6, "");
SYMBOL_CRC(sas_get_address, 0xf0f2c8c0, "");
SYMBOL_CRC(sas_tlr_supported, 0x383cc7dc, "_gpl");
SYMBOL_CRC(sas_disable_tlr, 0x86fd3df5, "_gpl");
SYMBOL_CRC(sas_enable_tlr, 0xcb6f60c7, "_gpl");
SYMBOL_CRC(sas_is_tlr_enabled, 0x506be047, "_gpl");
SYMBOL_CRC(sas_ata_ncq_prio_supported, 0x3c963f94, "_gpl");
SYMBOL_CRC(sas_phy_alloc, 0xed3adcbc, "");
SYMBOL_CRC(sas_phy_add, 0xb205d017, "");
SYMBOL_CRC(sas_phy_free, 0xd486cb9b, "");
SYMBOL_CRC(sas_phy_delete, 0x7ee4b374, "");
SYMBOL_CRC(scsi_is_sas_phy, 0xb6cfc5bd, "");
SYMBOL_CRC(sas_port_alloc, 0xdba24174, "");
SYMBOL_CRC(sas_port_alloc_num, 0x93ee4abd, "");
SYMBOL_CRC(sas_port_add, 0x0a78b2b8, "");
SYMBOL_CRC(sas_port_free, 0x4028bfde, "");
SYMBOL_CRC(sas_port_delete, 0x0fd0ed9d, "");
SYMBOL_CRC(scsi_is_sas_port, 0xe6fad0fe, "");
SYMBOL_CRC(sas_port_get_phy, 0x8dd0b734, "");
SYMBOL_CRC(sas_port_add_phy, 0x6e0620b0, "");
SYMBOL_CRC(sas_port_delete_phy, 0xc68405b9, "");
SYMBOL_CRC(sas_port_mark_backlink, 0xb2cbffbe, "");
SYMBOL_CRC(sas_read_port_mode_page, 0xd50a5818, "");
SYMBOL_CRC(sas_end_device_alloc, 0x0597ef64, "");
SYMBOL_CRC(sas_expander_alloc, 0x44deff07, "");
SYMBOL_CRC(sas_rphy_add, 0x796a9e1a, "");
SYMBOL_CRC(sas_rphy_free, 0xccc2c5f0, "");
SYMBOL_CRC(sas_rphy_delete, 0xcf581cf3, "");
SYMBOL_CRC(sas_rphy_unlink, 0xa53371ac, "");
SYMBOL_CRC(sas_rphy_remove, 0xdea66136, "");
SYMBOL_CRC(scsi_is_sas_rphy, 0xad42c666, "");
SYMBOL_CRC(sas_attach_transport, 0x49c622e0, "");
SYMBOL_CRC(sas_release_transport, 0xcba396f9, "");

static const char ____versions[]
__used __section("__versions") =
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x28\x00\x00\x00\x60\x03\xe9\x8e"
	"attribute_container_register\0\0\0\0"
	"\x28\x00\x00\x00\x3c\x2c\x89\xb3"
	"attribute_container_unregister\0\0"
	"\x1c\x00\x00\x00\x4f\x6a\x4d\xe5"
	"scsi_get_vpd_page\0\0\0"
	"\x18\x00\x00\x00\x20\xc6\xd8\xe6"
	"scsi_mode_sense\0"
	"\x1c\x00\x00\x00\x5e\x94\x68\xdc"
	"scsi_remove_host\0\0\0\0"
	"\x1c\x00\x00\x00\x78\x28\x55\x8b"
	"bsg_remove_queue\0\0\0\0"
	"\x1c\x00\x00\x00\xf4\xd5\x53\xc6"
	"scsi_remove_target\0\0"
	"\x1c\x00\x00\x00\x24\xef\xa9\x93"
	"scsi_is_host_device\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x14\x00\x00\x00\x4f\x51\xd6\xe5"
	"_dev_warn\0\0\0"
	"\x18\x00\x00\x00\x4c\x8f\x46\xf5"
	"bsg_job_done\0\0\0\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x20\x00\x00\x00\x75\x7c\x2c\xf0"
	"dma_opt_mapping_size\0\0\0\0"
	"\x1c\x00\x00\x00\xf0\xa4\xb5\xed"
	"device_initialize\0\0\0"
	"\x18\x00\x00\x00\x1e\xeb\xe9\xa8"
	"dev_set_name\0\0\0\0"
	"\x20\x00\x00\x00\x1a\xb2\x1d\x68"
	"transport_setup_device\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\xc8\x5b\x95\x2d"
	"device_for_each_child\0\0\0"
	"\x18\x00\x00\x00\x14\x27\x52\x8d"
	"__rcu_read_lock\0"
	"\x1c\x00\x00\x00\x0f\x81\x69\x24"
	"__rcu_read_unlock\0\0\0"
	"\x14\x00\x00\x00\xd7\x86\xdd\xbe"
	"put_device\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\xaf\x9d\xec\xeb"
	"device_add\0\0"
	"\x20\x00\x00\x00\x97\x6c\xc2\xb7"
	"transport_add_device\0\0\0\0"
	"\x24\x00\x00\x00\xf2\x7b\x7f\x0c"
	"transport_configure_device\0\0"
	"\x14\x00\x00\x00\x35\x42\x8c\x9d"
	"device_del\0\0"
	"\x24\x00\x00\x00\xc6\xc3\x6c\xdd"
	"transport_destroy_device\0\0\0\0"
	"\x20\x00\x00\x00\xad\xd1\xff\xa3"
	"transport_remove_device\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x14\x00\x00\x00\x5b\xe9\x80\x55"
	"get_device\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x1c\x00\x00\x00\xb0\x72\x83\x4f"
	"sysfs_remove_link\0\0\0"
	"\x1c\x00\x00\x00\xa2\xff\xcb\x11"
	"sysfs_create_link\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x14\x00\x00\x00\x5f\x81\x29\x32"
	"_dev_printk\0"
	"\x1c\x00\x00\x00\xb7\x9e\x9c\xef"
	"scsi_scan_target\0\0\0\0"
	"\x18\x00\x00\x00\xc8\xd2\xf6\xcd"
	"bsg_setup_queue\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x10\x00\x00\x00\x9c\x53\x4d\x75"
	"strlen\0\0"
	"\x10\x00\x00\x00\x11\x13\x92\x5a"
	"strncmp\0"
	"\x20\x00\x00\x00\x84\x5a\x1a\xce"
	"scsi_scan_host_selected\0"
	"\x24\x00\x00\x00\xbd\x6b\x73\x7a"
	"transport_class_register\0\0\0\0"
	"\x24\x00\x00\x00\xd1\xc8\x49\x5e"
	"transport_class_unregister\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "D7E6C2909E492D9EA64D225");
