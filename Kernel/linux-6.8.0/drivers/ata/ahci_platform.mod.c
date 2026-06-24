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
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x24\x00\x00\x00\xc9\x69\x1c\xb3"
	"platform_driver_unregister\0\0"
	"\x24\x00\x00\x00\xc8\x78\xdc\x03"
	"ahci_platform_get_resources\0"
	"\x28\x00\x00\x00\x00\xfa\x66\x5e"
	"ahci_platform_enable_resources\0\0"
	"\x1c\x00\x00\x00\xeb\xa0\xc8\x2b"
	"__dev_fwnode_const\0\0"
	"\x28\x00\x00\x00\xe8\x68\x42\x17"
	"fwnode_property_match_string\0\0\0\0"
	"\x20\x00\x00\x00\x33\x70\x68\x12"
	"device_get_match_data\0\0\0"
	"\x20\x00\x00\x00\xa7\xcb\x08\x18"
	"ahci_platform_init_host\0"
	"\x28\x00\x00\x00\x98\x8a\xe4\xa1"
	"ahci_platform_disable_resources\0"
	"\x20\x00\x00\x00\xfa\x0d\x3b\x20"
	"ata_platform_remove_one\0"
	"\x20\x00\x00\x00\xd3\x9e\x91\xeb"
	"ahci_platform_shutdown\0\0"
	"\x20\x00\x00\x00\xfd\x88\x3d\xd5"
	"ahci_platform_suspend\0\0\0"
	"\x20\x00\x00\x00\xaf\xfa\x33\x4c"
	"ahci_platform_resume\0\0\0\0"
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
	"\x24\x00\x00\x00\x98\x5f\xb0\xe1"
	"ata_scsi_change_queue_depth\0"
	"\x20\x00\x00\x00\xcc\x2b\x88\x80"
	"ata_scsi_dma_need_drain\0"
	"\x1c\x00\x00\x00\x49\x67\x35\x35"
	"ata_std_bios_param\0\0"
	"\x28\x00\x00\x00\xc2\x9a\x04\xc8"
	"ata_scsi_unlock_native_capacity\0"
	"\x1c\x00\x00\x00\x3e\xb9\xe1\xdf"
	"ahci_shost_groups\0\0\0"
	"\x1c\x00\x00\x00\x04\x18\x08\x75"
	"ahci_sdev_groups\0\0\0\0"
	"\x1c\x00\x00\x00\x94\x65\x6f\x53"
	"ahci_platform_ops\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x24\x00\x00\x00\xb9\xfd\xb2\x60"
	"__platform_driver_register\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "libahci_platform,libahci");

MODULE_ALIAS("acpi*:APMC0D33:*");
MODULE_ALIAS("acpi*:010601:*");
MODULE_ALIAS("of:N*T*Cgeneric-ahci");
MODULE_ALIAS("of:N*T*Cgeneric-ahciC*");
MODULE_ALIAS("of:N*T*Cibm,476gtr-ahci");
MODULE_ALIAS("of:N*T*Cibm,476gtr-ahciC*");
MODULE_ALIAS("of:N*T*Chisilicon,hisi-ahci");
MODULE_ALIAS("of:N*T*Chisilicon,hisi-ahciC*");
MODULE_ALIAS("of:N*T*Ccavium,octeon-7130-ahci");
MODULE_ALIAS("of:N*T*Ccavium,octeon-7130-ahciC*");

MODULE_INFO(srcversion, "0145B00B2C601B82141AE38");
