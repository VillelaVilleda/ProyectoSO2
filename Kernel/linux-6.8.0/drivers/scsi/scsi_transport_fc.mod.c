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

KSYMTAB_FUNC(fc_get_event_number, "", "");
KSYMTAB_FUNC(fc_host_post_fc_event, "", "");
KSYMTAB_FUNC(fc_host_post_event, "", "");
KSYMTAB_FUNC(fc_host_post_vendor_event, "", "");
KSYMTAB_FUNC(fc_find_rport_by_wwpn, "", "");
KSYMTAB_FUNC(fc_host_fpin_rcv, "", "");
KSYMTAB_FUNC(scsi_is_fc_rport, "", "");
KSYMTAB_FUNC(fc_eh_timed_out, "", "");
KSYMTAB_FUNC(fc_attach_transport, "", "");
KSYMTAB_FUNC(fc_release_transport, "", "");
KSYMTAB_FUNC(fc_remove_host, "", "");
KSYMTAB_FUNC(fc_remote_port_add, "", "");
KSYMTAB_FUNC(fc_remote_port_delete, "", "");
KSYMTAB_FUNC(fc_remote_port_rolechg, "", "");
KSYMTAB_FUNC(fc_block_rport, "", "");
KSYMTAB_FUNC(fc_block_scsi_eh, "", "");
KSYMTAB_FUNC(fc_eh_should_retry_cmd, "_gpl", "");
KSYMTAB_FUNC(fc_vport_create, "", "");
KSYMTAB_FUNC(fc_vport_terminate, "", "");

SYMBOL_CRC(fc_get_event_number, 0x375f8bbd, "");
SYMBOL_CRC(fc_host_post_fc_event, 0x57f26313, "");
SYMBOL_CRC(fc_host_post_event, 0x23907f8f, "");
SYMBOL_CRC(fc_host_post_vendor_event, 0xf2a3f3f2, "");
SYMBOL_CRC(fc_find_rport_by_wwpn, 0xc2a29847, "");
SYMBOL_CRC(fc_host_fpin_rcv, 0xb0b165a9, "");
SYMBOL_CRC(scsi_is_fc_rport, 0xa4793a0a, "");
SYMBOL_CRC(fc_eh_timed_out, 0x2b8da222, "");
SYMBOL_CRC(fc_attach_transport, 0xf5918398, "");
SYMBOL_CRC(fc_release_transport, 0x2353a987, "");
SYMBOL_CRC(fc_remove_host, 0x3dcbef14, "");
SYMBOL_CRC(fc_remote_port_add, 0x045d9895, "");
SYMBOL_CRC(fc_remote_port_delete, 0x905c5a47, "");
SYMBOL_CRC(fc_remote_port_rolechg, 0xe4f09d42, "");
SYMBOL_CRC(fc_block_rport, 0x256fdd76, "");
SYMBOL_CRC(fc_block_scsi_eh, 0xb41b5ec5, "");
SYMBOL_CRC(fc_eh_should_retry_cmd, 0x5a8ac2d9, "_gpl");
SYMBOL_CRC(fc_vport_create, 0x5765c5b3, "");
SYMBOL_CRC(fc_vport_terminate, 0x33411c46, "");

static const char ____versions[]
__used __section("__versions") =
	"\x18\x00\x00\x00\xed\x25\xcd\x49"
	"alloc_workqueue\0"
	"\x18\x00\x00\x00\xc8\xd2\xf6\xcd"
	"bsg_setup_queue\0"
	"\x1c\x00\x00\x00\xa1\x58\x3f\x9d"
	"__scsi_init_queue\0\0\0"
	"\x20\x00\x00\x00\x07\x4d\xf2\xb9"
	"blk_queue_rq_timeout\0\0\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x1c\x00\x00\x00\x0c\xd2\x03\x8c"
	"destroy_workqueue\0\0\0"
	"\x28\x00\x00\x00\x3c\x2c\x89\xb3"
	"attribute_container_unregister\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x18\x00\x00\x00\x59\xb1\x69\x52"
	"scsi_host_get\0\0\0"
	"\x1c\x00\x00\x00\xf0\xa4\xb5\xed"
	"device_initialize\0\0\0"
	"\x14\x00\x00\x00\x5b\xe9\x80\x55"
	"get_device\0\0"
	"\x18\x00\x00\x00\x1e\xeb\xe9\xa8"
	"dev_set_name\0\0\0\0"
	"\x20\x00\x00\x00\x1a\xb2\x1d\x68"
	"transport_setup_device\0\0"
	"\x14\x00\x00\x00\xaf\x9d\xec\xeb"
	"device_add\0\0"
	"\x20\x00\x00\x00\x97\x6c\xc2\xb7"
	"transport_add_device\0\0\0\0"
	"\x24\x00\x00\x00\xf2\x7b\x7f\x0c"
	"transport_configure_device\0\0"
	"\x24\x00\x00\x00\x6f\x6f\x23\x4c"
	"__x86_indirect_thunk_r15\0\0\0\0"
	"\x1c\x00\x00\x00\xa2\xff\xcb\x11"
	"sysfs_create_link\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x28\x00\x00\x00\x60\x03\xe9\x8e"
	"attribute_container_register\0\0\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x18\x00\x00\x00\xe5\x18\x4d\xd5"
	"scsi_flush_work\0"
	"\x1c\x00\x00\x00\x78\x28\x55\x8b"
	"bsg_remove_queue\0\0\0\0"
	"\x1c\x00\x00\x00\x85\x2a\x5b\x54"
	"scsi_target_unblock\0"
	"\x1c\x00\x00\x00\xf4\xd5\x53\xc6"
	"scsi_remove_target\0\0"
	"\x10\x00\x00\x00\xf9\x82\xa4\xf9"
	"msleep\0\0"
	"\x20\x00\x00\x00\xbf\x85\x7d\x8c"
	"scsi_is_target_device\0\0\0"
	"\x1c\x00\x00\x00\x5c\x54\x42\x06"
	"scsi_block_targets\0\0"
	"\x20\x00\x00\x00\x6d\xb5\xfc\xb2"
	"queue_delayed_work_on\0\0\0"
	"\x1c\x00\x00\x00\x78\x99\xad\x3d"
	"cancel_delayed_work\0"
	"\x18\x00\x00\x00\x1e\x90\x91\xe3"
	"scsi_queue_work\0"
	"\x20\x00\x00\x00\x8d\x6f\x65\x1a"
	"blk_mq_run_hw_queues\0\0\0\0"
	"\x20\x00\x00\x00\x6a\xdf\xee\xff"
	"delayed_work_timer_fn\0\0\0"
	"\x18\x00\x00\x00\x39\x63\xf4\xc6"
	"init_timer_key\0\0"
	"\x1c\x00\x00\x00\xfe\x2d\xc1\x03"
	"cancel_work_sync\0\0\0\0"
	"\x14\x00\x00\x00\x6a\xbd\x6a\x17"
	"bsg_job_get\0"
	"\x1c\x00\x00\x00\xa9\xfb\x18\x06"
	"blk_mq_end_request\0\0"
	"\x14\x00\x00\x00\x4f\x29\xdc\x4b"
	"bsg_job_put\0"
	"\x18\x00\x00\x00\x4c\x8f\x46\xf5"
	"bsg_job_done\0\0\0\0"
	"\x18\x00\x00\x00\x2b\xd8\xa9\x5e"
	"param_ops_uint\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x14\x00\x00\x00\xd7\x86\xdd\xbe"
	"put_device\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x10\x00\x00\x00\x11\x13\x92\x5a"
	"strncmp\0"
	"\x18\x00\x00\x00\x29\x03\x00\x20"
	"simple_strtoul\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x14\x00\x00\x00\x3b\x5b\x6d\xab"
	"hex_to_bin\0\0"
	"\x1c\x00\x00\x00\xb7\x9e\x9c\xef"
	"scsi_scan_target\0\0\0\0"
	"\x1c\x00\x00\x00\x03\xfc\x66\x91"
	"__flush_workqueue\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x14\x00\x00\x00\x60\xc0\x2d\x6b"
	"dump_stack\0\0"
	"\x18\x00\x00\x00\x43\xfc\x02\xb0"
	"scsi_host_put\0\0\0"
	"\x1c\x00\x00\x00\xb0\x72\x83\x4f"
	"sysfs_remove_link\0\0\0"
	"\x20\x00\x00\x00\xad\xd1\xff\xa3"
	"transport_remove_device\0"
	"\x14\x00\x00\x00\x35\x42\x8c\x9d"
	"device_del\0\0"
	"\x24\x00\x00\x00\xc6\xc3\x6c\xdd"
	"transport_destroy_device\0\0\0\0"
	"\x14\x00\x00\x00\x5f\x81\x29\x32"
	"_dev_printk\0"
	"\x24\x00\x00\x00\xbd\x6b\x73\x7a"
	"transport_class_register\0\0\0\0"
	"\x24\x00\x00\x00\xd1\xc8\x49\x5e"
	"transport_class_unregister\0\0"
	"\x18\x00\x00\x00\xc3\xd5\xc7\x57"
	"scsi_nl_sock\0\0\0\0"
	"\x14\x00\x00\x00\x8b\x2a\xa1\x0c"
	"__alloc_skb\0"
	"\x14\x00\x00\x00\x0b\xc0\x71\x77"
	"__nlmsg_put\0"
	"\x20\x00\x00\x00\x9e\x1b\x3e\x95"
	"ktime_get_real_seconds\0\0"
	"\x10\x00\x00\x00\xc5\x8f\x57\xfb"
	"memset\0\0"
	"\x24\x00\x00\x00\xc0\x4e\x58\x6d"
	"netlink_broadcast_filtered\0\0"
	"\x1c\x00\x00\x00\xa0\x28\x8c\xa5"
	"kfree_skb_reason\0\0\0\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x1c\x00\x00\x00\x24\xef\xa9\x93"
	"scsi_is_host_device\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "E29DEB5BC1973305DF301E7");
