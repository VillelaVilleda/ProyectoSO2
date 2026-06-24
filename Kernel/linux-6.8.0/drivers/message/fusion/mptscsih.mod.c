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

KSYMTAB_FUNC(mptscsih_flush_running_cmds, "", "");
KSYMTAB_FUNC(mptscsih_IssueTaskMgmt, "", "");
KSYMTAB_FUNC(mptscsih_taskmgmt_response_code, "", "");
KSYMTAB_FUNC(mptscsih_is_phys_disk, "", "");
KSYMTAB_FUNC(mptscsih_raid_id_to_num, "", "");
KSYMTAB_FUNC(mptscsih_get_scsi_lookup, "", "");
KSYMTAB_DATA(mptscsih_host_attr_groups, "", "");
KSYMTAB_FUNC(mptscsih_remove, "", "");
KSYMTAB_FUNC(mptscsih_shutdown, "", "");
KSYMTAB_FUNC(mptscsih_suspend, "", "");
KSYMTAB_FUNC(mptscsih_resume, "", "");
KSYMTAB_FUNC(mptscsih_show_info, "", "");
KSYMTAB_FUNC(mptscsih_info, "", "");
KSYMTAB_FUNC(mptscsih_qcmd, "", "");
KSYMTAB_FUNC(mptscsih_slave_destroy, "", "");
KSYMTAB_FUNC(mptscsih_slave_configure, "", "");
KSYMTAB_FUNC(mptscsih_abort, "", "");
KSYMTAB_FUNC(mptscsih_dev_reset, "", "");
KSYMTAB_FUNC(mptscsih_target_reset, "", "");
KSYMTAB_FUNC(mptscsih_bus_reset, "", "");
KSYMTAB_FUNC(mptscsih_host_reset, "", "");
KSYMTAB_FUNC(mptscsih_bios_param, "", "");
KSYMTAB_FUNC(mptscsih_io_done, "", "");
KSYMTAB_FUNC(mptscsih_taskmgmt_complete, "", "");
KSYMTAB_FUNC(mptscsih_scandv_complete, "", "");
KSYMTAB_FUNC(mptscsih_event_process, "", "");
KSYMTAB_FUNC(mptscsih_ioc_reset, "", "");
KSYMTAB_FUNC(mptscsih_change_queue_depth, "", "");

SYMBOL_CRC(mptscsih_flush_running_cmds, 0x3c6a4130, "");
SYMBOL_CRC(mptscsih_IssueTaskMgmt, 0x766576c2, "");
SYMBOL_CRC(mptscsih_taskmgmt_response_code, 0x73ea65e6, "");
SYMBOL_CRC(mptscsih_is_phys_disk, 0x7b792df3, "");
SYMBOL_CRC(mptscsih_raid_id_to_num, 0x96f31613, "");
SYMBOL_CRC(mptscsih_get_scsi_lookup, 0x5bbbfee8, "");
SYMBOL_CRC(mptscsih_host_attr_groups, 0x1d3ebcd1, "");
SYMBOL_CRC(mptscsih_remove, 0xa903bf1d, "");
SYMBOL_CRC(mptscsih_shutdown, 0xc516d2be, "");
SYMBOL_CRC(mptscsih_suspend, 0x3f9868e3, "");
SYMBOL_CRC(mptscsih_resume, 0xb1f0dc58, "");
SYMBOL_CRC(mptscsih_show_info, 0xb46b38d9, "");
SYMBOL_CRC(mptscsih_info, 0x6ac1820a, "");
SYMBOL_CRC(mptscsih_qcmd, 0x641f89e2, "");
SYMBOL_CRC(mptscsih_slave_destroy, 0xb01a48c4, "");
SYMBOL_CRC(mptscsih_slave_configure, 0xec9468b5, "");
SYMBOL_CRC(mptscsih_abort, 0xde91af1e, "");
SYMBOL_CRC(mptscsih_dev_reset, 0xeed78394, "");
SYMBOL_CRC(mptscsih_target_reset, 0xa2bf7ece, "");
SYMBOL_CRC(mptscsih_bus_reset, 0xebe72b2b, "");
SYMBOL_CRC(mptscsih_host_reset, 0x1fca2746, "");
SYMBOL_CRC(mptscsih_bios_param, 0x37b566d9, "");
SYMBOL_CRC(mptscsih_io_done, 0x9a1889e7, "");
SYMBOL_CRC(mptscsih_taskmgmt_complete, 0x566abe15, "");
SYMBOL_CRC(mptscsih_scandv_complete, 0xb2fc7ee4, "");
SYMBOL_CRC(mptscsih_event_process, 0x61709aad, "");
SYMBOL_CRC(mptscsih_ioc_reset, 0x708d4537, "");
SYMBOL_CRC(mptscsih_change_queue_depth, 0x963c3596, "");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x18\x00\x00\x00\x43\xfc\x02\xb0"
	"scsi_host_put\0\0\0"
	"\x14\x00\x00\x00\xa9\x94\x64\x4a"
	"mpt_detach\0\0"
	"\x1c\x00\x00\x00\xd0\x16\xae\x75"
	"scsi_block_requests\0"
	"\x14\x00\x00\x00\xbb\xf6\x23\x3d"
	"mpt_suspend\0"
	"\x14\x00\x00\x00\xfa\x90\xdf\x45"
	"mpt_resume\0\0"
	"\x20\x00\x00\x00\x5b\x35\xb6\x35"
	"scsi_unblock_requests\0\0\0"
	"\x20\x00\x00\x00\x47\xab\x4b\x61"
	"mpt_print_ioc_summary\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x1c\x00\x00\x00\xfa\xfb\xa5\xc9"
	"mpt_get_msg_frame\0\0\0"
	"\x18\x00\x00\x00\xdc\x0a\xd9\x5e"
	"int_to_scsilun\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x1c\x00\x00\x00\xc9\x8b\x3c\x1e"
	"mpt_put_msg_frame\0\0\0"
	"\x18\x00\x00\x00\x19\xd0\x91\x6f"
	"scsi_dma_map\0\0\0\0"
	"\x10\x00\x00\x00\xe4\x15\xe2\xfb"
	"sg_next\0"
	"\x1c\x00\x00\x00\x29\x4c\xd8\x37"
	"mpt_free_msg_frame\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x18\x00\x00\x00\xcd\x2f\xb5\x04"
	"mpt_GetIocState\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x2c\x00\x00\x00\x48\x5d\x04\xd8"
	"mpt_set_taskmgmt_in_progress_flag\0\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x10\x00\x00\x00\xa6\x50\xba\x15"
	"jiffies\0"
	"\x24\x00\x00\x00\x37\x8e\x36\x23"
	"mpt_send_handshake_request\0\0"
	"\x24\x00\x00\x00\x0e\xd7\x3a\x4a"
	"wait_for_completion_timeout\0"
	"\x2c\x00\x00\x00\x00\xaa\xa2\x33"
	"mpt_clear_taskmgmt_in_progress_flag\0"
	"\x24\x00\x00\x00\xe4\x47\x65\xf8"
	"mpt_Soft_Hard_ResetHandler\0\0"
	"\x20\x00\x00\x00\xe4\x54\xb9\x06"
	"mpt_HardResetHandler\0\0\0\0"
	"\x1c\x00\x00\x00\x70\xfc\xbe\x37"
	"jiffies_to_msecs\0\0\0\0"
	"\x24\x00\x00\x00\xaf\xe1\x5a\x53"
	"mpt_put_msg_frame_hi_pri\0\0\0\0"
	"\x1c\x00\x00\x00\x7d\x43\x18\xd4"
	"scsi_print_command\0\0"
	"\x20\x00\x00\x00\x66\x02\xf7\x61"
	"scsi_change_queue_depth\0"
	"\x20\x00\x00\x00\xe0\x13\xdb\x92"
	"blk_queue_dma_alignment\0"
	"\x10\x00\x00\x00\xe6\x6e\xab\xbc"
	"sscanf\0\0"
	"\x10\x00\x00\x00\x9c\x53\x4d\x75"
	"strlen\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x14\x00\x00\x00\x2f\x7a\x25\xa6"
	"complete\0\0\0\0"
	"\x2c\x00\x00\x00\x4c\x28\x23\xd9"
	"mpt_raid_phys_disk_get_num_paths\0\0\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x20\x00\x00\x00\xbb\x33\xce\x21"
	"mpt_raid_phys_disk_pg1\0\0"
	"\x18\x00\x00\x00\xdd\x8f\xbf\xff"
	"scsi_dma_unmap\0\0"
	"\x14\x00\x00\x00\xd7\x12\x63\xa9"
	"scsi_done\0\0\0"
	"\x1c\x00\x00\x00\xfb\x51\xa3\x74"
	"sdev_prefix_printk\0\0"
	"\x1c\x00\x00\x00\xd0\x08\x21\x50"
	"mpt_fwfault_debug\0\0\0"
	"\x1c\x00\x00\x00\x50\xc1\x41\xa2"
	"mpt_halt_firmware\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "mptbase");


MODULE_INFO(srcversion, "9137CA81BF39A17E7D7C699");
