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
	"\x1c\x00\x00\x00\x0c\x93\x8e\x91"
	"is_acpi_device_node\0"
	"\x18\x00\x00\x00\x23\x40\x03\xfc"
	"ata_acpi_gtm\0\0\0\0"
	"\x1c\x00\x00\x00\x78\x43\xd4\xf2"
	"ata_sff_prereset\0\0\0\0"
	"\x20\x00\x00\x00\x05\x0a\xb1\xd2"
	"ata_timing_find_mode\0\0\0\0"
	"\x18\x00\x00\x00\x92\x29\xed\xcc"
	"ata_acpi_stm\0\0\0\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x1c\x00\x00\x00\x87\xb9\x57\xb1"
	"ata_bmdma_qc_issue\0\0"
	"\x20\x00\x00\x00\xdd\x39\xb4\x77"
	"pci_unregister_driver\0\0\0"
	"\x18\x00\x00\x00\x67\x47\x39\x97"
	"devm_kmalloc\0\0\0\0"
	"\x20\x00\x00\x00\x47\xfe\x3b\x7e"
	"ata_acpi_gtm_xfermask\0\0\0"
	"\x20\x00\x00\x00\x27\xc4\x92\x1a"
	"ata_bmdma_port_start\0\0\0\0"
	"\x1c\x00\x00\x00\xb4\x69\x2c\x23"
	"ata_pci_remove_one\0\0"
	"\x20\x00\x00\x00\x39\x87\xa0\xa0"
	"ata_pci_device_suspend\0\0"
	"\x20\x00\x00\x00\xe7\x2d\x54\xb2"
	"ata_pci_device_resume\0\0\0"
	"\x1c\x00\x00\x00\xab\xee\x4d\xfe"
	"ata_bmdma_port_ops\0\0"
	"\x1c\x00\x00\x00\x46\x99\x86\x31"
	"ata_scsi_queuecmd\0\0\0"
	"\x18\x00\x00\x00\xcf\xed\x19\x1e"
	"ata_scsi_ioctl\0\0"
	"\x20\x00\x00\x00\x31\x46\xcf\x0f"
	"ata_scsi_slave_alloc\0\0\0\0"
	"\x20\x00\x00\x00\xc4\x8d\x4f\x49"
	"ata_scsi_slave_config\0\0\0"
	"\x20\x00\x00\x00\xf8\xb1\xfd\x91"
	"ata_scsi_slave_destroy\0\0"
	"\x20\x00\x00\x00\xcc\x2b\x88\x80"
	"ata_scsi_dma_need_drain\0"
	"\x1c\x00\x00\x00\x49\x67\x35\x35"
	"ata_std_bios_param\0\0"
	"\x28\x00\x00\x00\xc2\x9a\x04\xc8"
	"ata_scsi_unlock_native_capacity\0"
	"\x20\x00\x00\x00\x6a\x27\xae\xa1"
	"ata_common_sdev_groups\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x20\x00\x00\x00\x6e\x14\x24\x37"
	"__pci_register_driver\0\0\0"
	"\x20\x00\x00\x00\x1c\x81\xaf\x18"
	"ata_pci_bmdma_init_one\0\0"
	"\x1c\x00\x00\x00\xd5\xe6\x04\xee"
	"pcim_enable_device\0\0"
	"\x18\x00\x00\x00\x8d\x0d\xc6\x6a"
	"pcim_pin_device\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");

MODULE_ALIAS("pci:v*d*sv*sd*bc01sc01i*");

MODULE_INFO(srcversion, "46B86112FAD7F677F0D2A78");
