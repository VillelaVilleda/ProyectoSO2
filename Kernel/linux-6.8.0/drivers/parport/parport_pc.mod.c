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

KSYMTAB_FUNC(parport_pc_probe_port, "", "");
KSYMTAB_FUNC(parport_pc_unregister_port, "", "");

SYMBOL_CRC(parport_pc_probe_port, 0x7ce93dcc, "");
SYMBOL_CRC(parport_pc_unregister_port, 0x248b218b, "");

static const char ____versions[]
__used __section("__versions") =
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x1c\x00\x00\x00\xb3\x51\x73\xc0"
	"__SCT__cond_resched\0"
	"\x20\x00\x00\x00\xff\x3b\x27\x10"
	"dma_unmap_page_attrs\0\0\0\0"
	"\x1c\x00\x00\x00\x62\x7f\x4c\x96"
	"dev_driver_string\0\0\0"
	"\x18\x00\x00\x00\x18\x01\x47\x56"
	"__warn_printk\0\0\0"
	"\x14\x00\x00\x00\xb0\x28\x9d\x4c"
	"phys_base\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x20\x00\x00\x00\xf9\xbb\x19\xfb"
	"parport_wait_peripheral\0"
	"\x28\x00\x00\x00\x97\xf2\xae\x11"
	"parport_ieee1284_write_compat\0\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x28\x00\x00\x00\xc5\xd9\x34\x9e"
	"parport_ieee1284_ecp_write_data\0"
	"\x18\x00\x00\x00\x0a\x39\x21\xb1"
	"probe_irq_on\0\0\0\0"
	"\x18\x00\x00\x00\x21\x04\x60\xab"
	"probe_irq_off\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x20\x00\x00\x00\x11\xcf\xa2\x47"
	"parport_register_port\0\0\0"
	"\x1c\x00\x00\x00\x08\x16\xbd\x85"
	"__request_region\0\0\0\0"
	"\x28\x00\x00\x00\x9a\x09\xb8\xe8"
	"platform_device_register_full\0\0\0"
	"\x18\x00\x00\x00\x61\xc7\x4f\x2c"
	"dma_set_mask\0\0\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x1c\x00\x00\x00\x12\x39\x3a\x5e"
	"parport_irq_handler\0"
	"\x20\x00\x00\x00\x8e\x83\xd5\x92"
	"request_threaded_irq\0\0\0\0"
	"\x14\x00\x00\x00\xe4\xa3\x54\x70"
	"request_dma\0"
	"\x20\x00\x00\x00\xbb\x28\x03\xf5"
	"parport_announce_port\0\0\0"
	"\x20\x00\x00\x00\x8b\xd9\x2b\xfc"
	"dma_set_coherent_mask\0\0\0"
	"\x18\x00\x00\x00\xed\x5c\x77\xc7"
	"dma_alloc_attrs\0"
	"\x1c\x00\x00\x00\xa3\x26\xb3\x20"
	"pnp_get_resource\0\0\0\0"
	"\x14\x00\x00\x00\x07\x21\x3e\x91"
	"_dev_info\0\0\0"
	"\x20\x00\x00\x00\x4a\xad\xb6\xad"
	"pci_write_config_dword\0\0"
	"\x20\x00\x00\x00\xfd\x44\x9d\x69"
	"pci_read_config_byte\0\0\0\0"
	"\x20\x00\x00\x00\x3c\xba\x63\x1b"
	"pci_read_config_dword\0\0\0"
	"\x20\x00\x00\x00\x0f\x88\x81\x67"
	"pci_write_config_byte\0\0\0"
	"\x1c\x00\x00\x00\xe3\x7e\xfa\x74"
	"pci_enable_device\0\0\0"
	"\x24\x00\x00\x00\xa8\xf9\x62\x03"
	"__x86_indirect_thunk_r12\0\0\0\0"
	"\x10\x00\x00\x00\x5a\x25\xd5\xe2"
	"strcmp\0\0"
	"\x24\x00\x00\x00\xb9\xfd\xb2\x60"
	"__platform_driver_register\0\0"
	"\x18\x00\x00\x00\x35\xc2\x0b\xb2"
	"pci_get_device\0\0"
	"\x18\x00\x00\x00\xe3\x98\xcc\x36"
	"pci_match_id\0\0\0\0"
	"\x20\x00\x00\x00\x85\x1e\x0a\xf9"
	"__x86_indirect_thunk_r8\0"
	"\x20\x00\x00\x00\x6e\x14\x24\x37"
	"__pci_register_driver\0\0\0"
	"\x1c\x00\x00\x00\x74\x65\xee\x1c"
	"pnp_register_driver\0"
	"\x18\x00\x00\x00\x5b\x66\x34\x4b"
	"param_ops_charp\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x18\x00\x00\x00\x0a\x15\xc7\x36"
	"param_array_ops\0"
	"\x28\x00\x00\x00\x9e\xf7\x68\x40"
	"parport_ieee1284_epp_write_data\0"
	"\x28\x00\x00\x00\x48\xcc\x03\x61"
	"parport_ieee1284_epp_read_data\0\0"
	"\x28\x00\x00\x00\x31\xe7\x90\x1e"
	"parport_ieee1284_epp_write_addr\0"
	"\x28\x00\x00\x00\xf0\x34\x6e\x76"
	"parport_ieee1284_epp_read_addr\0\0"
	"\x28\x00\x00\x00\x97\x3c\x9b\x4a"
	"parport_ieee1284_ecp_read_data\0\0"
	"\x28\x00\x00\x00\x6a\xc9\xcc\xc0"
	"parport_ieee1284_ecp_write_addr\0"
	"\x28\x00\x00\x00\x5b\x6a\x26\x27"
	"parport_ieee1284_read_nibble\0\0\0\0"
	"\x24\x00\x00\x00\x5f\x8c\x54\x38"
	"parport_ieee1284_read_byte\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x1c\x00\x00\x00\x90\x40\x95\x46"
	"parport_remove_port\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x14\x00\x00\x00\xd4\x43\xb2\x72"
	"free_dma\0\0\0\0"
	"\x14\x00\x00\x00\x3b\x4a\x51\xc1"
	"free_irq\0\0\0\0"
	"\x18\x00\x00\x00\x92\x6c\xdf\xdb"
	"ioport_resource\0"
	"\x1c\x00\x00\x00\xc2\xc7\x35\x10"
	"__release_region\0\0\0\0"
	"\x18\x00\x00\x00\x97\xdf\x4e\x89"
	"dma_free_attrs\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x1c\x00\x00\x00\xa6\xd6\xcc\x36"
	"parport_del_port\0\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x24\x00\x00\x00\xc9\x69\x1c\xb3"
	"platform_driver_unregister\0\0"
	"\x1c\x00\x00\x00\x98\xe5\xe9\x40"
	"platform_bus_type\0\0\0"
	"\x24\x00\x00\x00\x11\x63\x60\xb3"
	"platform_device_unregister\0\0"
	"\x20\x00\x00\x00\xdd\x39\xb4\x77"
	"pci_unregister_driver\0\0\0"
	"\x20\x00\x00\x00\xf1\xa1\x9c\xc5"
	"pnp_unregister_driver\0\0\0"
	"\x10\x00\x00\x00\x11\x13\x92\x5a"
	"strncmp\0"
	"\x18\x00\x00\x00\x29\x03\x00\x20"
	"simple_strtoul\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x10\x00\x00\x00\xa6\x50\xba\x15"
	"jiffies\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x18\x00\x00\x00\xd6\xdf\xe3\xea"
	"__const_udelay\0\0"
	"\x28\x00\x00\x00\xb4\x96\x44\x05"
	"schedule_timeout_interruptible\0\0"
	"\x18\x00\x00\x00\x39\xc4\xbd\x0a"
	"cc_platform_has\0"
	"\x1c\x00\x00\x00\xd1\xee\xca\x99"
	"parport_wait_event\0\0"
	"\x14\x00\x00\x00\x51\x0e\x00\x01"
	"schedule\0\0\0\0"
	"\x1c\x00\x00\x00\x5e\xd7\xd8\x7c"
	"page_offset_base\0\0\0\0"
	"\x18\x00\x00\x00\xce\xb0\x1d\xc3"
	"is_vmalloc_addr\0"
	"\x18\x00\x00\x00\x6c\x1e\x65\x97"
	"vmemmap_base\0\0\0\0"
	"\x1c\x00\x00\x00\x65\x94\x60\xab"
	"dma_map_page_attrs\0\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x18\x00\x00\x00\xfb\x33\x5e\x17"
	"dma_spin_lock\0\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "parport");

MODULE_ALIAS("pnp:dPNP0400*");
MODULE_ALIAS("acpi*:PNP0400:*");
MODULE_ALIAS("pnp:dPNP0401*");
MODULE_ALIAS("acpi*:PNP0401:*");
MODULE_ALIAS("pci:v00001106d00000686sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001106d00008231sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001283d00008872sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000131Fd00001020sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000131Fd00001021sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000131Fd00002020sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000131Fd00002021sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001407d00008000sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001407d00008002sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001407d00008003sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001407d00008800sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000010B5d00009050sv0000D84Dsd00004014bc*sc*i*");
MODULE_ALIAS("pci:v00001409d00007268sv00001409sd00000101bc*sc*i*");
MODULE_ALIAS("pci:v00001409d00007268sv00001409sd00000102bc*sc*i*");
MODULE_ALIAS("pci:v00001409d00007268sv00001409sd00000103bc*sc*i*");
MODULE_ALIAS("pci:v00001409d00007268sv00001409sd00000104bc*sc*i*");
MODULE_ALIAS("pci:v00001409d00007268sv00001409sd00009018bc*sc*i*");
MODULE_ALIAS("pci:v00001592d00000782sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001592d00000783sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000014D2d00008001sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000014DBd00002120sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000014DBd00002121sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d00009523sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d00009513sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d00008403sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C000sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C004sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C100sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C104sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C110sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C114sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C118sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001415d0000C11Csv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000416Cd00000100sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000014F2d00000121sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009900sv0000A000sd00002000bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009705sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009715sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009755sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009805sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009815sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009901sv0000A000sd00002000bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009865sv0000A000sd00001000bc*sc*i*");
MODULE_ALIAS("pci:v00009710d00009865sv0000A000sd00002000bc*sc*i*");
MODULE_ALIAS("pci:v0000125Bd00009100sv0000A000sd00002000bc*sc*i*");
MODULE_ALIAS("pci:v0000135Cd00000278sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001C00d00003050sv00001C00sd00003050bc*sc*i*");
MODULE_ALIAS("pci:v0000135Ad0000402Asv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000135Ad00000BE1sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000135Ad00000BE2sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000135Ad0000401Csv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000135Ad00004007sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v0000135Ad0000401Fsv*sd*bc*sc*i*");

MODULE_INFO(srcversion, "7C6BF636F086679C04EF1B0");
