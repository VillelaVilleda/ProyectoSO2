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

KSYMTAB_DATA(ahci_platform_ops, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_enable_phys, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_disable_phys, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_find_clk, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_enable_clks, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_disable_clks, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_deassert_rsts, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_assert_rsts, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_enable_regulators, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_disable_regulators, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_enable_resources, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_disable_resources, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_get_resources, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_init_host, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_shutdown, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_suspend_host, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_resume_host, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_suspend, "_gpl", "");
KSYMTAB_FUNC(ahci_platform_resume, "_gpl", "");

SYMBOL_CRC(ahci_platform_ops, 0x536f6594, "_gpl");
SYMBOL_CRC(ahci_platform_enable_phys, 0xe6cca354, "_gpl");
SYMBOL_CRC(ahci_platform_disable_phys, 0x2c2b563e, "_gpl");
SYMBOL_CRC(ahci_platform_find_clk, 0x1c884232, "_gpl");
SYMBOL_CRC(ahci_platform_enable_clks, 0xface9843, "_gpl");
SYMBOL_CRC(ahci_platform_disable_clks, 0x30296d29, "_gpl");
SYMBOL_CRC(ahci_platform_deassert_rsts, 0x3d762ad7, "_gpl");
SYMBOL_CRC(ahci_platform_assert_rsts, 0x4029b619, "_gpl");
SYMBOL_CRC(ahci_platform_enable_regulators, 0x20f75383, "_gpl");
SYMBOL_CRC(ahci_platform_disable_regulators, 0xdedcca85, "_gpl");
SYMBOL_CRC(ahci_platform_enable_resources, 0x5e66fa00, "_gpl");
SYMBOL_CRC(ahci_platform_disable_resources, 0xa1e48a98, "_gpl");
SYMBOL_CRC(ahci_platform_get_resources, 0x03dc78c8, "_gpl");
SYMBOL_CRC(ahci_platform_init_host, 0x1808cba7, "_gpl");
SYMBOL_CRC(ahci_platform_shutdown, 0xeb919ed3, "_gpl");
SYMBOL_CRC(ahci_platform_suspend_host, 0x87bda35a, "_gpl");
SYMBOL_CRC(ahci_platform_resume_host, 0xae454bbf, "_gpl");
SYMBOL_CRC(ahci_platform_suspend, 0xd53d88fd, "_gpl");
SYMBOL_CRC(ahci_platform_resume, 0x4c33faaf, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xbd\x11\xed\xb6"
	"phy_set_mode_ext\0\0\0\0"
	"\x18\x00\x00\x00\xa9\x1d\x06\xc4"
	"phy_power_on\0\0\0\0"
	"\x14\x00\x00\x00\xd2\x72\xbc\xc9"
	"phy_init\0\0\0\0"
	"\x18\x00\x00\x00\x8a\xf5\x9e\x0f"
	"phy_power_off\0\0\0"
	"\x14\x00\x00\x00\xd7\x6f\x33\xa8"
	"phy_exit\0\0\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x10\x00\x00\x00\x5a\x25\xd5\xe2"
	"strcmp\0\0"
	"\x1c\x00\x00\x00\x8a\x40\x08\xd1"
	"regulator_disable\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x18\x00\x00\x00\x94\x74\x06\x30"
	"ata_host_resume\0"
	"\x20\x00\x00\x00\xe6\x08\xed\x56"
	"ahci_reset_controller\0\0\0"
	"\x20\x00\x00\x00\x50\xd4\x75\x6b"
	"ahci_init_controller\0\0\0\0"
	"\x18\x00\x00\x00\x71\xf6\xf2\x96"
	"regulator_put\0\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x1c\x00\x00\x00\x9d\xee\xd0\x3a"
	"__pm_runtime_idle\0\0\0"
	"\x20\x00\x00\x00\x36\x10\x28\xe6"
	"__pm_runtime_disable\0\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x1c\x00\x00\x00\x95\x09\xf2\x84"
	"regulator_enable\0\0\0\0"
	"\x1c\x00\x00\x00\x4a\xb5\xbf\x09"
	"platform_get_irq\0\0\0\0"
	"\x24\x00\x00\x00\x92\xb5\xc2\xd5"
	"ahci_save_initial_config\0\0\0\0"
	"\x20\x00\x00\x00\xd4\xab\x49\x26"
	"ahci_set_em_messages\0\0\0\0"
	"\x20\x00\x00\x00\x9c\xe5\x27\x91"
	"ata_host_alloc_pinfo\0\0\0\0"
	"\x20\x00\x00\x00\xcd\x8f\x5b\x8a"
	"platform_get_resource\0\0\0"
	"\x18\x00\x00\x00\x8c\xf9\x1b\x59"
	"ata_port_desc\0\0\0"
	"\x1c\x00\x00\x00\x6f\x0f\xfe\xf2"
	"ata_dummy_port_ops\0\0"
	"\x18\x00\x00\x00\xd3\xda\x50\xea"
	"ahci_ignore_sss\0"
	"\x14\x00\x00\x00\x07\x21\x3e\x91"
	"_dev_info\0\0\0"
	"\x18\x00\x00\x00\x65\xb3\x0f\xda"
	"ahci_reset_em\0\0\0"
	"\x18\x00\x00\x00\x8a\x18\xad\xb8"
	"ahci_print_info\0"
	"\x1c\x00\x00\x00\x67\x20\xbf\x27"
	"ahci_host_activate\0\0"
	"\x18\x00\x00\x00\x61\xc7\x4f\x2c"
	"dma_set_mask\0\0\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x20\x00\x00\x00\x8b\xd9\x2b\xfc"
	"dma_set_coherent_mask\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x1c\x00\x00\x00\x3c\xcd\x56\x2d"
	"devres_open_group\0\0\0"
	"\x1c\x00\x00\x00\x4c\x37\x46\xa0"
	"__devres_alloc_node\0"
	"\x14\x00\x00\x00\x68\x5b\x45\x55"
	"devres_add\0\0"
	"\x28\x00\x00\x00\x19\x61\x0a\x32"
	"platform_get_resource_byname\0\0\0\0"
	"\x30\x00\x00\x00\x1d\x8e\xa3\xfd"
	"devm_platform_ioremap_resource_byname\0\0\0"
	"\x20\x00\x00\x00\x99\x2b\x1c\x68"
	"devm_clk_bulk_get_all\0\0\0"
	"\x1c\x00\x00\x00\x05\x98\xf6\x94"
	"devm_regulator_get\0\0"
	"\x18\x00\x00\x00\x67\x47\x39\x97"
	"devm_kmalloc\0\0\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x18\x00\x00\x00\xbf\xdf\x34\x02"
	"devm_of_phy_get\0"
	"\x18\x00\x00\x00\x8e\xb3\x60\xb0"
	"regulator_get\0\0\0"
	"\x1c\x00\x00\x00\x9f\x44\x3a\xe1"
	"pm_runtime_enable\0\0\0"
	"\x1c\x00\x00\x00\x7b\xfc\xa7\x68"
	"__pm_runtime_resume\0"
	"\x1c\x00\x00\x00\x28\x44\xe3\x62"
	"devres_remove_group\0"
	"\x28\x00\x00\x00\x34\x46\x71\x9f"
	"devm_platform_ioremap_resource\0\0"
	"\x20\x00\x00\x00\x87\x3e\x52\xa2"
	"devres_release_group\0\0\0\0"
	"\x28\x00\x00\x00\x00\x91\xaa\xe4"
	"devm_reset_control_array_get\0\0\0\0"
	"\x20\x00\x00\x00\xbb\xa0\x9f\xdb"
	"devm_clk_get_optional\0\0\0"
	"\x20\x00\x00\x00\x84\x66\x4b\x6c"
	"reset_control_assert\0\0\0\0"
	"\x1c\x00\x00\x00\x2a\xc4\x2b\x5d"
	"reset_control_rearm\0"
	"\x20\x00\x00\x00\x64\x0d\x21\xb2"
	"reset_control_deassert\0\0"
	"\x1c\x00\x00\x00\x39\x9c\xf3\x24"
	"reset_control_reset\0"
	"\x1c\x00\x00\x00\x4b\x7d\x9f\x47"
	"clk_bulk_disable\0\0\0\0"
	"\x1c\x00\x00\x00\x29\x80\xc0\x63"
	"clk_bulk_unprepare\0\0"
	"\x1c\x00\x00\x00\xe5\xc8\xd5\xea"
	"clk_bulk_prepare\0\0\0\0"
	"\x18\x00\x00\x00\x70\xe7\xa7\xc7"
	"clk_bulk_enable\0"
	"\x1c\x00\x00\x00\x4a\xd4\xde\x84"
	"ata_host_suspend\0\0\0\0"
	"\x20\x00\x00\x00\x5d\x2c\x02\x4c"
	"__pm_runtime_set_status\0"
	"\x14\x00\x00\x00\x83\x4a\xf0\x78"
	"ahci_ops\0\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "libahci");


MODULE_INFO(srcversion, "ED738B00998294F6C68F3EE");
