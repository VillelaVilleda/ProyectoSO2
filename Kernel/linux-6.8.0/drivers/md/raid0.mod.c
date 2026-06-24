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
	"\x18\x00\x00\x00\x40\xe8\x4a\x1e"
	"md_account_bio\0\0"
	"\x1c\x00\x00\x00\x86\x80\x45\x8f"
	"bio_associate_blkg\0\0"
	"\x28\x00\x00\x00\xb2\xa9\xee\x9c"
	"__tracepoint_block_bio_remap\0\0\0\0"
	"\x1c\x00\x00\x00\xe6\x78\x5b\x08"
	"submit_bio_noacct\0\0\0"
	"\x14\x00\x00\x00\x29\xb5\xc2\x0d"
	"bio_endio\0\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x1c\x00\x00\x00\x71\x22\x5a\x5a"
	"__cpu_online_mask\0\0\0"
	"\x28\x00\x00\x00\x5c\xff\x3a\x27"
	"__SCT__tp_func_block_bio_remap\0\0"
	"\x14\x00\x00\x00\x5e\x11\x46\x3a"
	"md_error\0\0\0\0"
	"\x28\x00\x00\x00\xe1\x72\x8e\x68"
	"__SCT__preempt_schedule_notrace\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x1c\x00\x00\x00\x5c\x70\xf0\x43"
	"md_check_no_bitmap\0\0"
	"\x24\x00\x00\x00\xa8\x3d\xd3\x68"
	"blk_queue_max_hw_sectors\0\0\0\0"
	"\x2c\x00\x00\x00\x8d\xb1\xa2\x8c"
	"blk_queue_max_write_zeroes_sectors\0\0"
	"\x1c\x00\x00\x00\xdd\x5d\x7b\xe0"
	"blk_queue_io_min\0\0\0\0"
	"\x1c\x00\x00\x00\xe3\x51\x98\xf1"
	"blk_queue_io_opt\0\0\0\0"
	"\x1c\x00\x00\x00\x34\x98\x19\xe9"
	"disk_stack_limits\0\0\0"
	"\x20\x00\x00\x00\x9f\xe2\x39\x70"
	"md_set_array_sectors\0\0\0\0"
	"\x20\x00\x00\x00\xf3\xda\x87\xc1"
	"md_integrity_register\0\0\0"
	"\x14\x00\x00\x00\x00\x00\x3d\x99"
	"bio_split\0\0\0"
	"\x14\x00\x00\x00\x6a\x09\x03\xa3"
	"bio_chain\0\0\0"
	"\x24\x00\x00\x00\xbc\x38\x37\x49"
	"__tracepoint_block_split\0\0\0\0"
	"\x24\x00\x00\x00\x50\x43\x40\xd4"
	"__SCT__tp_func_block_split\0\0"
	"\x1c\x00\x00\x00\xbd\xe4\x50\x49"
	"md_flush_request\0\0\0\0"
	"\x20\x00\x00\x00\x15\x49\x73\x7b"
	"md_submit_discard_bio\0\0\0"
	"\x1c\x00\x00\x00\x89\xfd\x2b\x61"
	"errno_to_blk_status\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x28\x00\x00\x00\x3c\x67\x89\xab"
	"__SCK__tp_func_block_bio_remap\0\0"
	"\x24\x00\x00\x00\xb9\x05\x50\x0c"
	"__SCK__tp_func_block_split\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\x53\x61\x9e\xd3"
	"register_md_personality\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x14\x00\x00\x00\x86\x81\x84\x96"
	"scnprintf\0\0\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x24\x00\x00\x00\x83\x3e\x26\xa8"
	"unregister_md_personality\0\0\0"
	"\x18\x00\x00\x00\x18\x01\x47\x56"
	"__warn_printk\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "BD54D2E7E83B20C1F2F2476");
