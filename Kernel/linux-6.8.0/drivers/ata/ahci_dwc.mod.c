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
	"\x24\x00\x00\x00\xb9\xfd\xb2\x60"
	"__platform_driver_register\0\0"
	"\x24\x00\x00\x00\xc9\x69\x1c\xb3"
	"platform_driver_unregister\0\0"
	"\x18\x00\x00\x00\x67\x47\x39\x97"
	"devm_kmalloc\0\0\0\0"
	"\x20\x00\x00\x00\x33\x70\x68\x12"
	"device_get_match_data\0\0\0"
	"\x24\x00\x00\x00\xc8\x78\xdc\x03"
	"ahci_platform_get_resources\0"
	"\x28\x00\x00\x00\x00\xfa\x66\x5e"
	"ahci_platform_enable_resources\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x18\x00\x00\x00\x90\x43\x6e\x55"
	"clk_get_rate\0\0\0\0"
	"\x14\x00\x00\x00\x07\x21\x3e\x91"
	"_dev_info\0\0\0"
	"\x20\x00\x00\x00\xa7\xcb\x08\x18"
	"ahci_platform_init_host\0"
	"\x14\x00\x00\x00\x4f\x51\xd6\xe5"
	"_dev_warn\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x28\x00\x00\x00\x98\x8a\xe4\xa1"
	"ahci_platform_disable_resources\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x24\x00\x00\x00\xbf\x4b\x45\xae"
	"ahci_platform_resume_host\0\0\0"
	"\x24\x00\x00\x00\x5a\xa3\xbd\x87"
	"ahci_platform_suspend_host\0\0"
	"\x20\x00\x00\x00\xfa\x0d\x3b\x20"
	"ata_platform_remove_one\0"
	"\x20\x00\x00\x00\xd3\x9e\x91\xeb"
	"ahci_platform_shutdown\0\0"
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
	"\x20\x00\x00\x00\x32\x42\x88\x1c"
	"ahci_platform_find_clk\0\0"
	"\x24\x00\x00\x00\x19\xb6\x29\x40"
	"ahci_platform_assert_rsts\0\0\0"
	"\x24\x00\x00\x00\xd7\x2a\x76\x3d"
	"ahci_platform_deassert_rsts\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "libahci_platform,libahci");

MODULE_ALIAS("of:N*T*Csnps,dwc-ahci");
MODULE_ALIAS("of:N*T*Csnps,dwc-ahciC*");
MODULE_ALIAS("of:N*T*Csnps,spear-ahci");
MODULE_ALIAS("of:N*T*Csnps,spear-ahciC*");
MODULE_ALIAS("of:N*T*Cbaikal,bt1-ahci");
MODULE_ALIAS("of:N*T*Cbaikal,bt1-ahciC*");

MODULE_INFO(srcversion, "F56DA14B26CAF7E7AC5D6C2");
