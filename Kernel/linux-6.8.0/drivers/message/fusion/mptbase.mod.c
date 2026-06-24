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

KSYMTAB_DATA(mpt_fwfault_debug, "", "");
KSYMTAB_FUNC(mpt_raid_phys_disk_get_num_paths, "", "");
KSYMTAB_FUNC(mpt_raid_phys_disk_pg1, "", "");
KSYMTAB_FUNC(mpt_set_taskmgmt_in_progress_flag, "", "");
KSYMTAB_FUNC(mpt_clear_taskmgmt_in_progress_flag, "", "");
KSYMTAB_FUNC(mpt_halt_firmware, "", "");
KSYMTAB_FUNC(mpt_Soft_Hard_ResetHandler, "", "");
KSYMTAB_FUNC(mpt_attach, "", "");
KSYMTAB_FUNC(mpt_detach, "", "");
KSYMTAB_FUNC(mpt_resume, "", "");
KSYMTAB_FUNC(mpt_suspend, "", "");
KSYMTAB_DATA(ioc_list, "", "");
KSYMTAB_FUNC(mpt_register, "", "");
KSYMTAB_FUNC(mpt_deregister, "", "");
KSYMTAB_FUNC(mpt_event_register, "", "");
KSYMTAB_FUNC(mpt_event_deregister, "", "");
KSYMTAB_FUNC(mpt_reset_register, "", "");
KSYMTAB_FUNC(mpt_reset_deregister, "", "");
KSYMTAB_FUNC(mpt_device_driver_register, "", "");
KSYMTAB_FUNC(mpt_device_driver_deregister, "", "");
KSYMTAB_FUNC(mpt_get_msg_frame, "", "");
KSYMTAB_FUNC(mpt_put_msg_frame, "", "");
KSYMTAB_FUNC(mpt_put_msg_frame_hi_pri, "", "");
KSYMTAB_FUNC(mpt_free_msg_frame, "", "");
KSYMTAB_FUNC(mpt_send_handshake_request, "", "");
KSYMTAB_FUNC(mpt_verify_adapter, "", "");
KSYMTAB_FUNC(mpt_GetIocState, "", "");
KSYMTAB_FUNC(mpt_print_ioc_summary, "", "");
KSYMTAB_FUNC(mpt_HardResetHandler, "", "");
KSYMTAB_FUNC(mpt_config, "", "");
KSYMTAB_FUNC(mpt_findImVolumes, "", "");
KSYMTAB_FUNC(mpt_alloc_fw_memory, "", "");
KSYMTAB_FUNC(mpt_free_fw_memory, "", "");
KSYMTAB_FUNC(mptbase_sas_persist_operation, "", "");
KSYMTAB_FUNC(mpt_raid_phys_disk_pg0, "", "");

SYMBOL_CRC(mpt_fwfault_debug, 0x502108d0, "");
SYMBOL_CRC(mpt_raid_phys_disk_get_num_paths, 0xd923284c, "");
SYMBOL_CRC(mpt_raid_phys_disk_pg1, 0x21ce33bb, "");
SYMBOL_CRC(mpt_set_taskmgmt_in_progress_flag, 0xd8045d48, "");
SYMBOL_CRC(mpt_clear_taskmgmt_in_progress_flag, 0x33a2aa00, "");
SYMBOL_CRC(mpt_halt_firmware, 0xa241c150, "");
SYMBOL_CRC(mpt_Soft_Hard_ResetHandler, 0xf86547e4, "");
SYMBOL_CRC(mpt_attach, 0x684a218f, "");
SYMBOL_CRC(mpt_detach, 0x4a6494a9, "");
SYMBOL_CRC(mpt_resume, 0x45df90fa, "");
SYMBOL_CRC(mpt_suspend, 0x3d23f6bb, "");
SYMBOL_CRC(ioc_list, 0xdd805159, "");
SYMBOL_CRC(mpt_register, 0x203aa17a, "");
SYMBOL_CRC(mpt_deregister, 0x981efe92, "");
SYMBOL_CRC(mpt_event_register, 0x4ce6841e, "");
SYMBOL_CRC(mpt_event_deregister, 0xe6c1e126, "");
SYMBOL_CRC(mpt_reset_register, 0xe2496134, "");
SYMBOL_CRC(mpt_reset_deregister, 0x610b257e, "");
SYMBOL_CRC(mpt_device_driver_register, 0xfab215a4, "");
SYMBOL_CRC(mpt_device_driver_deregister, 0x74a0134a, "");
SYMBOL_CRC(mpt_get_msg_frame, 0xc9a5fbfa, "");
SYMBOL_CRC(mpt_put_msg_frame, 0x1e3c8bc9, "");
SYMBOL_CRC(mpt_put_msg_frame_hi_pri, 0x535ae1af, "");
SYMBOL_CRC(mpt_free_msg_frame, 0x37d84c29, "");
SYMBOL_CRC(mpt_send_handshake_request, 0x23368e37, "");
SYMBOL_CRC(mpt_verify_adapter, 0x1a83364d, "");
SYMBOL_CRC(mpt_GetIocState, 0x04b52fcd, "");
SYMBOL_CRC(mpt_print_ioc_summary, 0x614bab47, "");
SYMBOL_CRC(mpt_HardResetHandler, 0x06b954e4, "");
SYMBOL_CRC(mpt_config, 0x3a8c3abf, "");
SYMBOL_CRC(mpt_findImVolumes, 0x3950ef60, "");
SYMBOL_CRC(mpt_alloc_fw_memory, 0xc9872387, "");
SYMBOL_CRC(mpt_free_fw_memory, 0xb2830cf3, "");
SYMBOL_CRC(mptbase_sas_persist_operation, 0xcf1196fe, "");
SYMBOL_CRC(mpt_raid_phys_disk_pg0, 0xf59adc41, "");

static const char ____versions[]
__used __section("__versions") =
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x10\x00\x00\x00\x94\xb6\x16\xa9"
	"strnlen\0"
	"\x10\x00\x00\x00\x39\xe6\x64\xdd"
	"strscpy\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x18\x00\x00\x00\xd6\xdf\xe3\xea"
	"__const_udelay\0\0"
	"\x10\x00\x00\x00\xf9\x82\xa4\xf9"
	"msleep\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x30\x00\x00\x00\x75\xf3\x03\x5d"
	"pci_stop_and_remove_bus_device_locked\0\0\0"
	"\x18\x00\x00\x00\xed\x5c\x77\xc7"
	"dma_alloc_attrs\0"
	"\x18\x00\x00\x00\x97\xdf\x4e\x89"
	"dma_free_attrs\0\0"
	"\x18\x00\x00\x00\x6d\x60\x5e\xbd"
	"pci_select_bars\0"
	"\x20\x00\x00\x00\x87\x3c\x59\x70"
	"pci_enable_device_mem\0\0\0"
	"\x28\x00\x00\x00\x67\x08\x2b\x1d"
	"pci_request_selected_regions\0\0\0\0"
	"\x20\x00\x00\x00\xe7\x67\xb9\xe9"
	"dma_get_required_mask\0\0\0"
	"\x18\x00\x00\x00\x61\xc7\x4f\x2c"
	"dma_set_mask\0\0\0\0"
	"\x28\x00\x00\x00\x18\xfb\x5e\x45"
	"pci_release_selected_regions\0\0\0\0"
	"\x1c\x00\x00\x00\x9d\xe5\x49\x4d"
	"pci_disable_device\0\0"
	"\x20\x00\x00\x00\x8b\xd9\x2b\xfc"
	"dma_set_coherent_mask\0\0\0"
	"\x10\x00\x00\x00\x09\xcd\x80\xde"
	"ioremap\0"
	"\x10\x00\x00\x00\xc5\x8f\x57\xfb"
	"memset\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x1c\x00\x00\x00\xac\xee\xab\x1d"
	"remove_proc_entry\0\0\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x10\x00\x00\x00\xcc\x46\xe0\xf1"
	"panic\0\0\0"
	"\x14\x00\x00\x00\x2f\x7a\x25\xa6"
	"complete\0\0\0\0"
	"\x18\x00\x00\x00\xeb\x91\xf6\xa3"
	"param_set_int\0\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x14\x00\x00\x00\x4a\x76\x84\xf5"
	"seq_putc\0\0\0\0"
	"\x1c\x00\x00\x00\xe9\xff\x51\x29"
	"pci_choose_state\0\0\0\0"
	"\x14\x00\x00\x00\x3b\x4a\x51\xc1"
	"free_irq\0\0\0\0"
	"\x18\x00\x00\x00\x3c\x29\xfa\x0c"
	"pci_save_state\0\0"
	"\x1c\x00\x00\x00\x2c\x22\x4c\x27"
	"pci_set_power_state\0"
	"\x18\x00\x00\x00\xf3\xf5\xc2\xdb"
	"pci_disable_msi\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x14\x00\x00\x00\x53\x8d\x1c\xdf"
	"proc_mkdir\0\0"
	"\x20\x00\x00\x00\x02\x91\xea\xbc"
	"proc_create_single_data\0"
	"\x10\x00\x00\x00\xa6\x50\xba\x15"
	"jiffies\0"
	"\x1c\x00\x00\x00\x70\xfc\xbe\x37"
	"jiffies_to_msecs\0\0\0\0"
	"\x20\x00\x00\x00\x2d\x76\x23\x8e"
	"pci_read_config_word\0\0\0\0"
	"\x20\x00\x00\x00\x34\x05\xaf\x93"
	"pci_write_config_word\0\0\0"
	"\x1c\x00\x00\x00\x78\x99\xad\x3d"
	"cancel_delayed_work\0"
	"\x1c\x00\x00\x00\x0c\xd2\x03\x8c"
	"destroy_workqueue\0\0\0"
	"\x24\x00\x00\x00\xa8\xf9\x62\x03"
	"__x86_indirect_thunk_r12\0\0\0\0"
	"\x18\x00\x00\x00\x75\xad\x23\xe5"
	"synchronize_irq\0"
	"\x10\x00\x00\x00\x53\x39\xc0\xed"
	"iounmap\0"
	"\x24\x00\x00\x00\x2e\x5e\x38\x55"
	"__x86_indirect_thunk_r14\0\0\0\0"
	"\x24\x00\x00\x00\x0e\xd7\x3a\x4a"
	"wait_for_completion_timeout\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x20\x00\x00\x00\x8e\x83\xd5\x92"
	"request_threaded_irq\0\0\0\0"
	"\x18\x00\x00\x00\xfc\xe8\x70\x21"
	"pci_set_master\0\0"
	"\x1c\x00\x00\x00\xe3\x7e\xfa\x74"
	"pci_enable_device\0\0\0"
	"\x18\x00\x00\x00\x02\x0a\xa7\x19"
	"pci_enable_msi\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x20\x00\x00\x00\x5d\x7b\xc1\xe2"
	"__SCT__might_resched\0\0\0\0"
	"\x20\x00\x00\x00\x6d\xb5\xfc\xb2"
	"queue_delayed_work_on\0\0\0"
	"\x20\x00\x00\x00\x45\xa5\x37\x42"
	"kthread_create_on_node\0\0"
	"\x18\x00\x00\x00\xa4\x4f\xc1\xba"
	"wake_up_process\0"
	"\x10\x00\x00\x00\x41\xcc\xb4\x66"
	"kmemdup\0"
	"\x20\x00\x00\x00\xb5\x41\x87\x60"
	"__init_swait_queue_head\0"
	"\x20\x00\x00\x00\x6a\xdf\xee\xff"
	"delayed_work_timer_fn\0\0\0"
	"\x18\x00\x00\x00\x39\x63\xf4\xc6"
	"init_timer_key\0\0"
	"\x18\x00\x00\x00\xed\x25\xcd\x49"
	"alloc_workqueue\0"
	"\x20\x00\x00\x00\xfd\x44\x9d\x69"
	"pci_read_config_byte\0\0\0\0"
	"\x20\x00\x00\x00\x0f\x88\x81\x67"
	"pci_write_config_byte\0\0\0"
	"\x18\x00\x00\x00\x1f\xa8\x90\x9d"
	"pci_get_slot\0\0\0\0"
	"\x14\x00\x00\x00\x27\xb9\x4e\x18"
	"pci_dev_put\0"
	"\x18\x00\x00\x00\x4c\x93\xf7\xe6"
	"pci_enable_wake\0"
	"\x1c\x00\x00\x00\x1c\xb0\xd5\x63"
	"pci_restore_state\0\0\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x18\x00\x00\x00\xc6\x8e\xd2\x87"
	"param_get_int\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "62D9AFFB0F808AD664CEA05");
