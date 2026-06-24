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
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x20\x00\x00\x00\x47\x5a\x5c\x90"
	"fc_remote_port_delete\0\0\0"
	"\x1c\x00\x00\x00\x0a\x3a\x79\xa4"
	"scsi_is_fc_rport\0\0\0\0"
	"\x18\x00\x00\x00\x76\xdd\x6f\x25"
	"fc_block_rport\0\0"
	"\x1c\x00\x00\x00\x2b\x2b\xe7\xeb"
	"mptscsih_bus_reset\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x20\x00\x00\x00\xad\x9a\x70\x61"
	"mptscsih_event_process\0\0"
	"\x20\x00\x00\x00\xdd\x39\xb4\x77"
	"pci_unregister_driver\0\0\0"
	"\x20\x00\x00\x00\x7e\x25\x0b\x61"
	"mpt_reset_deregister\0\0\0\0"
	"\x20\x00\x00\x00\x26\xe1\xc1\xe6"
	"mpt_event_deregister\0\0\0\0"
	"\x18\x00\x00\x00\x92\xfe\x1e\x98"
	"mpt_deregister\0\0"
	"\x14\x00\x00\x00\xbf\x3a\x8c\x3a"
	"mpt_config\0\0"
	"\x18\x00\x00\x00\xed\x5c\x77\xc7"
	"dma_alloc_attrs\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x1c\x00\x00\x00\x37\x45\x8d\x70"
	"mptscsih_ioc_reset\0\0"
	"\x10\x00\x00\x00\xf9\x82\xa4\xf9"
	"msleep\0\0"
	"\x18\x00\x00\x00\x18\x01\x47\x56"
	"__warn_printk\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x14\x00\x00\x00\x8f\x21\x4a\x68"
	"mpt_attach\0\0"
	"\x18\x00\x00\x00\x94\x30\xe0\x65"
	"scsi_host_alloc\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x20\x00\x00\x00\x72\x6a\xe8\x1a"
	"scsi_add_host_with_dma\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x18\x00\x00\x00\xed\x25\xcd\x49"
	"alloc_workqueue\0"
	"\x1c\x00\x00\x00\x03\xfc\x66\x91"
	"__flush_workqueue\0\0\0"
	"\x1c\x00\x00\x00\x24\xef\xa9\x93"
	"scsi_is_host_device\0"
	"\x1c\x00\x00\x00\x94\x83\xd7\xee"
	"mptscsih_dev_reset\0\0"
	"\x18\x00\x00\x00\x1e\xaf\x91\xde"
	"mptscsih_abort\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x1c\x00\x00\x00\x95\x98\x5d\x04"
	"fc_remote_port_add\0\0"
	"\x20\x00\x00\x00\x42\x9d\xf0\xe4"
	"fc_remote_port_rolechg\0\0"
	"\x14\x00\x00\x00\xd7\x12\x63\xa9"
	"scsi_done\0\0\0"
	"\x18\x00\x00\x00\xe2\x89\x1f\x64"
	"mptscsih_qcmd\0\0\0"
	"\x10\x00\x00\x00\x43\xf4\xc0\xb7"
	"sort\0\0\0\0"
	"\x1c\x00\x00\x00\xe3\x68\x98\x3f"
	"mptscsih_suspend\0\0\0\0"
	"\x18\x00\x00\x00\x58\xdc\xf0\xb1"
	"mptscsih_resume\0"
	"\x1c\x00\x00\x00\xbe\xd2\x16\xc5"
	"mptscsih_shutdown\0\0\0"
	"\x18\x00\x00\x00\x0a\x82\xc1\x6a"
	"mptscsih_info\0\0\0"
	"\x1c\x00\x00\x00\x46\x27\xca\x1f"
	"mptscsih_host_reset\0"
	"\x24\x00\x00\x00\xb5\x68\x94\xec"
	"mptscsih_slave_configure\0\0\0\0"
	"\x20\x00\x00\x00\xc4\x48\x1a\xb0"
	"mptscsih_slave_destroy\0\0"
	"\x24\x00\x00\x00\x96\x35\x3c\x96"
	"mptscsih_change_queue_depth\0"
	"\x1c\x00\x00\x00\xd9\x66\xb5\x37"
	"mptscsih_bios_param\0"
	"\x1c\x00\x00\x00\xd9\x38\x6b\xb4"
	"mptscsih_show_info\0\0"
	"\x18\x00\x00\x00\x22\xa2\x8d\x2b"
	"fc_eh_timed_out\0"
	"\x24\x00\x00\x00\xd1\xbc\x3e\x1d"
	"mptscsih_host_attr_groups\0\0\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\x98\x83\x91\xf5"
	"fc_attach_transport\0"
	"\x1c\x00\x00\x00\xe7\x89\x18\x9a"
	"mptscsih_io_done\0\0\0\0"
	"\x18\x00\x00\x00\x7a\xa1\x3a\x20"
	"mpt_register\0\0\0\0"
	"\x24\x00\x00\x00\x15\xbe\x6a\x56"
	"mptscsih_taskmgmt_complete\0\0"
	"\x24\x00\x00\x00\xe4\x7e\xfc\xb2"
	"mptscsih_scandv_complete\0\0\0\0"
	"\x1c\x00\x00\x00\x1e\x84\xe6\x4c"
	"mpt_event_register\0\0"
	"\x1c\x00\x00\x00\x34\x61\x49\xe2"
	"mpt_reset_register\0\0"
	"\x20\x00\x00\x00\x6e\x14\x24\x37"
	"__pci_register_driver\0\0\0"
	"\x20\x00\x00\x00\x87\xa9\x53\x23"
	"fc_release_transport\0\0\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x1c\x00\x00\x00\x0c\xd2\x03\x8c"
	"destroy_workqueue\0\0\0"
	"\x18\x00\x00\x00\x14\xef\xcb\x3d"
	"fc_remove_host\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x18\x00\x00\x00\x97\xdf\x4e\x89"
	"dma_free_attrs\0\0"
	"\x1c\x00\x00\x00\x5e\x94\x68\xdc"
	"scsi_remove_host\0\0\0\0"
	"\x18\x00\x00\x00\x1d\xbf\x03\xa9"
	"mptscsih_remove\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "scsi_transport_fc,mptscsih,mptbase");

MODULE_ALIAS("pci:v00001000d00000621sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001000d00000624sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001000d00000622sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001000d00000628sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001000d00000626sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001000d00000642sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001000d00000640sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001000d00000646sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001657d00000646sv*sd*bc*sc*i*");

MODULE_INFO(srcversion, "A0CA9D35393C338051B6D45");
