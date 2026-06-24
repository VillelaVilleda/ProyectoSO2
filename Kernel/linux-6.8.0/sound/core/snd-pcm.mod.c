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

KSYMTAB_FUNC(snd_pcm_format_name, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_new_stream, "", "");
KSYMTAB_FUNC(snd_pcm_new, "", "");
KSYMTAB_FUNC(snd_pcm_new_internal, "", "");
KSYMTAB_FUNC(snd_pcm_stream_lock, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_stream_unlock, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_stream_lock_irq, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_stream_unlock_irq, "_gpl", "");
KSYMTAB_FUNC(_snd_pcm_stream_lock_irqsave, "_gpl", "");
KSYMTAB_FUNC(_snd_pcm_stream_lock_irqsave_nested, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_stream_unlock_irqrestore, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_hw_refine, "", "");
KSYMTAB_FUNC(snd_pcm_runtime_buffer_set_silence, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_stop, "", "");
KSYMTAB_FUNC(snd_pcm_stop_xrun, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_suspend_all, "", "");
KSYMTAB_FUNC(snd_pcm_release_substream, "", "");
KSYMTAB_FUNC(snd_pcm_open_substream, "", "");
KSYMTAB_FUNC(snd_pcm_kernel_ioctl, "", "");
KSYMTAB_FUNC(snd_pcm_lib_default_mmap, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_lib_mmap_iomem, "", "");
KSYMTAB_FUNC(snd_pcm_mmap_data, "", "");
KSYMTAB_FUNC(snd_pcm_set_ops, "", "");
KSYMTAB_FUNC(snd_pcm_set_sync, "", "");
KSYMTAB_FUNC(snd_interval_refine, "", "");
KSYMTAB_FUNC(snd_interval_ratnum, "", "");
KSYMTAB_FUNC(snd_interval_list, "", "");
KSYMTAB_FUNC(snd_interval_ranges, "", "");
KSYMTAB_FUNC(snd_pcm_hw_rule_add, "", "");
KSYMTAB_FUNC(snd_pcm_hw_constraint_mask64, "", "");
KSYMTAB_FUNC(snd_pcm_hw_constraint_integer, "", "");
KSYMTAB_FUNC(snd_pcm_hw_constraint_minmax, "", "");
KSYMTAB_FUNC(snd_pcm_hw_constraint_list, "", "");
KSYMTAB_FUNC(snd_pcm_hw_constraint_ranges, "", "");
KSYMTAB_FUNC(snd_pcm_hw_constraint_ratnums, "", "");
KSYMTAB_FUNC(snd_pcm_hw_constraint_ratdens, "", "");
KSYMTAB_FUNC(snd_pcm_hw_constraint_msbits, "", "");
KSYMTAB_FUNC(snd_pcm_hw_constraint_step, "", "");
KSYMTAB_FUNC(snd_pcm_hw_constraint_pow2, "", "");
KSYMTAB_FUNC(snd_pcm_hw_rule_noresample, "", "");
KSYMTAB_FUNC(_snd_pcm_hw_params_any, "", "");
KSYMTAB_FUNC(snd_pcm_hw_param_value, "", "");
KSYMTAB_FUNC(_snd_pcm_hw_param_setempty, "", "");
KSYMTAB_FUNC(snd_pcm_hw_param_first, "", "");
KSYMTAB_FUNC(snd_pcm_hw_param_last, "", "");
KSYMTAB_FUNC(snd_pcm_hw_params_bits, "", "");
KSYMTAB_FUNC(snd_pcm_lib_ioctl, "", "");
KSYMTAB_FUNC(snd_pcm_period_elapsed_under_stream_lock, "", "");
KSYMTAB_FUNC(snd_pcm_period_elapsed, "", "");
KSYMTAB_FUNC(__snd_pcm_lib_xfer, "", "");
KSYMTAB_DATA(snd_pcm_std_chmaps, "_gpl", "");
KSYMTAB_DATA(snd_pcm_alt_chmaps, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_add_chmap_ctls, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_format_signed, "", "");
KSYMTAB_FUNC(snd_pcm_format_unsigned, "", "");
KSYMTAB_FUNC(snd_pcm_format_linear, "", "");
KSYMTAB_FUNC(snd_pcm_format_little_endian, "", "");
KSYMTAB_FUNC(snd_pcm_format_big_endian, "", "");
KSYMTAB_FUNC(snd_pcm_format_width, "", "");
KSYMTAB_FUNC(snd_pcm_format_physical_width, "", "");
KSYMTAB_FUNC(snd_pcm_format_size, "", "");
KSYMTAB_FUNC(snd_pcm_format_silence_64, "", "");
KSYMTAB_FUNC(snd_pcm_format_set_silence, "", "");
KSYMTAB_FUNC(snd_pcm_hw_limit_rates, "", "");
KSYMTAB_FUNC(snd_pcm_rate_to_rate_bit, "", "");
KSYMTAB_FUNC(snd_pcm_rate_bit_to_rate, "", "");
KSYMTAB_FUNC(snd_pcm_rate_mask_intersect, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_rate_range_to_bits, "_gpl", "");
KSYMTAB_FUNC(snd_pcm_lib_preallocate_free_for_all, "", "");
KSYMTAB_FUNC(snd_pcm_lib_preallocate_pages, "", "");
KSYMTAB_FUNC(snd_pcm_lib_preallocate_pages_for_all, "", "");
KSYMTAB_FUNC(snd_pcm_set_managed_buffer, "", "");
KSYMTAB_FUNC(snd_pcm_set_managed_buffer_all, "", "");
KSYMTAB_FUNC(snd_pcm_lib_malloc_pages, "", "");
KSYMTAB_FUNC(snd_pcm_lib_free_pages, "", "");
KSYMTAB_FUNC(_snd_pcm_lib_alloc_vmalloc_buffer, "", "");
KSYMTAB_FUNC(snd_pcm_lib_free_vmalloc_buffer, "", "");
KSYMTAB_FUNC(snd_pcm_lib_get_vmalloc_page, "", "");
KSYMTAB_FUNC(snd_dma_alloc_dir_pages, "", "");
KSYMTAB_FUNC(snd_dma_alloc_pages_fallback, "", "");
KSYMTAB_FUNC(snd_dma_free_pages, "", "");
KSYMTAB_FUNC(snd_devm_alloc_dir_pages, "_gpl", "");
KSYMTAB_FUNC(snd_dma_buffer_mmap, "", "");
KSYMTAB_FUNC(snd_dma_buffer_sync, "_gpl", "");
KSYMTAB_FUNC(snd_sgbuf_get_addr, "", "");
KSYMTAB_FUNC(snd_sgbuf_get_page, "", "");
KSYMTAB_FUNC(snd_sgbuf_get_chunk_size, "", "");

SYMBOL_CRC(snd_pcm_format_name, 0xa286a234, "_gpl");
SYMBOL_CRC(snd_pcm_new_stream, 0x1f42493e, "");
SYMBOL_CRC(snd_pcm_new, 0xf99bdc9e, "");
SYMBOL_CRC(snd_pcm_new_internal, 0xd0fc2842, "");
SYMBOL_CRC(snd_pcm_stream_lock, 0x417d04eb, "_gpl");
SYMBOL_CRC(snd_pcm_stream_unlock, 0xfa07ce09, "_gpl");
SYMBOL_CRC(snd_pcm_stream_lock_irq, 0x8c4f5063, "_gpl");
SYMBOL_CRC(snd_pcm_stream_unlock_irq, 0xe562313e, "_gpl");
SYMBOL_CRC(_snd_pcm_stream_lock_irqsave, 0x8132d6ed, "_gpl");
SYMBOL_CRC(_snd_pcm_stream_lock_irqsave_nested, 0xf643c845, "_gpl");
SYMBOL_CRC(snd_pcm_stream_unlock_irqrestore, 0x7ac35b1d, "_gpl");
SYMBOL_CRC(snd_pcm_hw_refine, 0x9815473a, "");
SYMBOL_CRC(snd_pcm_runtime_buffer_set_silence, 0x29f69d8d, "_gpl");
SYMBOL_CRC(snd_pcm_stop, 0xdffd0fb1, "");
SYMBOL_CRC(snd_pcm_stop_xrun, 0x16e373d8, "_gpl");
SYMBOL_CRC(snd_pcm_suspend_all, 0x3e237fb3, "");
SYMBOL_CRC(snd_pcm_release_substream, 0x33741682, "");
SYMBOL_CRC(snd_pcm_open_substream, 0x7636a526, "");
SYMBOL_CRC(snd_pcm_kernel_ioctl, 0xf195cb4f, "");
SYMBOL_CRC(snd_pcm_lib_default_mmap, 0x0368610d, "_gpl");
SYMBOL_CRC(snd_pcm_lib_mmap_iomem, 0xeddf620b, "");
SYMBOL_CRC(snd_pcm_mmap_data, 0xe5a88c89, "");
SYMBOL_CRC(snd_pcm_set_ops, 0xd85a9c95, "");
SYMBOL_CRC(snd_pcm_set_sync, 0xe078c7fb, "");
SYMBOL_CRC(snd_interval_refine, 0x04cda566, "");
SYMBOL_CRC(snd_interval_ratnum, 0xac437f7b, "");
SYMBOL_CRC(snd_interval_list, 0x94098ff8, "");
SYMBOL_CRC(snd_interval_ranges, 0x503bd137, "");
SYMBOL_CRC(snd_pcm_hw_rule_add, 0x8cce8314, "");
SYMBOL_CRC(snd_pcm_hw_constraint_mask64, 0xa541219c, "");
SYMBOL_CRC(snd_pcm_hw_constraint_integer, 0x17688238, "");
SYMBOL_CRC(snd_pcm_hw_constraint_minmax, 0x05356bd4, "");
SYMBOL_CRC(snd_pcm_hw_constraint_list, 0xcdadf944, "");
SYMBOL_CRC(snd_pcm_hw_constraint_ranges, 0xe69bb68e, "");
SYMBOL_CRC(snd_pcm_hw_constraint_ratnums, 0x5e501fcb, "");
SYMBOL_CRC(snd_pcm_hw_constraint_ratdens, 0x37683ab5, "");
SYMBOL_CRC(snd_pcm_hw_constraint_msbits, 0x386d4007, "");
SYMBOL_CRC(snd_pcm_hw_constraint_step, 0x34e052d5, "");
SYMBOL_CRC(snd_pcm_hw_constraint_pow2, 0x11109d71, "");
SYMBOL_CRC(snd_pcm_hw_rule_noresample, 0xa327e3de, "");
SYMBOL_CRC(_snd_pcm_hw_params_any, 0x0283dfe3, "");
SYMBOL_CRC(snd_pcm_hw_param_value, 0x52e3e4a5, "");
SYMBOL_CRC(_snd_pcm_hw_param_setempty, 0x39bf9301, "");
SYMBOL_CRC(snd_pcm_hw_param_first, 0xbf196cd1, "");
SYMBOL_CRC(snd_pcm_hw_param_last, 0xcaf8a314, "");
SYMBOL_CRC(snd_pcm_hw_params_bits, 0x41aa5e29, "");
SYMBOL_CRC(snd_pcm_lib_ioctl, 0x25369415, "");
SYMBOL_CRC(snd_pcm_period_elapsed_under_stream_lock, 0xe9c79546, "");
SYMBOL_CRC(snd_pcm_period_elapsed, 0xde6205c5, "");
SYMBOL_CRC(__snd_pcm_lib_xfer, 0xb11fb0f0, "");
SYMBOL_CRC(snd_pcm_std_chmaps, 0x04e1b99f, "_gpl");
SYMBOL_CRC(snd_pcm_alt_chmaps, 0x09e913c1, "_gpl");
SYMBOL_CRC(snd_pcm_add_chmap_ctls, 0xa1e2434d, "_gpl");
SYMBOL_CRC(snd_pcm_format_signed, 0x1d027e4b, "");
SYMBOL_CRC(snd_pcm_format_unsigned, 0xa61aa028, "");
SYMBOL_CRC(snd_pcm_format_linear, 0x6ef8fcd8, "");
SYMBOL_CRC(snd_pcm_format_little_endian, 0x3796bdcc, "");
SYMBOL_CRC(snd_pcm_format_big_endian, 0x4f816e9b, "");
SYMBOL_CRC(snd_pcm_format_width, 0xe56a9336, "");
SYMBOL_CRC(snd_pcm_format_physical_width, 0x68a24153, "");
SYMBOL_CRC(snd_pcm_format_size, 0x834dc955, "");
SYMBOL_CRC(snd_pcm_format_silence_64, 0x650f8603, "");
SYMBOL_CRC(snd_pcm_format_set_silence, 0x5e7f4920, "");
SYMBOL_CRC(snd_pcm_hw_limit_rates, 0xbbdd3e30, "");
SYMBOL_CRC(snd_pcm_rate_to_rate_bit, 0xb9638db4, "");
SYMBOL_CRC(snd_pcm_rate_bit_to_rate, 0xff6104d0, "");
SYMBOL_CRC(snd_pcm_rate_mask_intersect, 0xab8bc1a2, "_gpl");
SYMBOL_CRC(snd_pcm_rate_range_to_bits, 0x8d864069, "_gpl");
SYMBOL_CRC(snd_pcm_lib_preallocate_free_for_all, 0x4ebae1f4, "");
SYMBOL_CRC(snd_pcm_lib_preallocate_pages, 0xbeea4c72, "");
SYMBOL_CRC(snd_pcm_lib_preallocate_pages_for_all, 0xd38670e4, "");
SYMBOL_CRC(snd_pcm_set_managed_buffer, 0x45e9010e, "");
SYMBOL_CRC(snd_pcm_set_managed_buffer_all, 0x2bc91980, "");
SYMBOL_CRC(snd_pcm_lib_malloc_pages, 0xdedf0ff9, "");
SYMBOL_CRC(snd_pcm_lib_free_pages, 0x54011e9a, "");
SYMBOL_CRC(_snd_pcm_lib_alloc_vmalloc_buffer, 0x5ae16816, "");
SYMBOL_CRC(snd_pcm_lib_free_vmalloc_buffer, 0xdf9cd166, "");
SYMBOL_CRC(snd_pcm_lib_get_vmalloc_page, 0x84c930fb, "");
SYMBOL_CRC(snd_dma_alloc_dir_pages, 0xa1dcd71e, "");
SYMBOL_CRC(snd_dma_alloc_pages_fallback, 0x4a4214d1, "");
SYMBOL_CRC(snd_dma_free_pages, 0x6b8ed41e, "");
SYMBOL_CRC(snd_devm_alloc_dir_pages, 0x32b601f5, "_gpl");
SYMBOL_CRC(snd_dma_buffer_mmap, 0x624faa27, "");
SYMBOL_CRC(snd_dma_buffer_sync, 0x7fc28276, "_gpl");
SYMBOL_CRC(snd_sgbuf_get_addr, 0x2948196d, "");
SYMBOL_CRC(snd_sgbuf_get_page, 0x0fa8f3af, "");
SYMBOL_CRC(snd_sgbuf_get_chunk_size, 0xc4a29d07, "");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\x32\xb4\x35\x8a"
	"sme_me_mask\0"
	"\x28\x00\x00\x00\x05\x52\xec\x22"
	"cpu_latency_qos_remove_request\0\0"
	"\x14\x00\x00\x00\x2a\xc6\xdc\xc8"
	"krealloc\0\0\0\0"
	"\x18\x00\x00\x00\xa2\xf8\x86\x89"
	"dma_can_mmap\0\0\0\0"
	"\x18\x00\x00\x00\x37\xdf\x3c\x7f"
	"try_module_get\0\0"
	"\x1c\x00\x00\x00\x48\x9f\xdb\x88"
	"__check_object_size\0"
	"\x10\x00\x00\x00\x3c\x62\x10\xc2"
	"dma_ops\0"
	"\x18\x00\x00\x00\x70\x98\xdd\x45"
	"_copy_to_iter\0\0\0"
	"\x1c\x00\x00\x00\x0e\x48\x16\xbe"
	"snd_info_register\0\0\0"
	"\x28\x00\x00\x00\xaa\x25\x80\xb6"
	"snd_info_create_module_entry\0\0\0\0"
	"\x28\x00\x00\x00\xc4\xd1\x3a\x9d"
	"snd_ctl_unregister_ioctl_compat\0"
	"\x18\x00\x00\x00\xac\x88\x5b\x9b"
	"param_ops_ulong\0"
	"\x18\x00\x00\x00\xc2\x9c\xc4\x13"
	"_copy_from_user\0"
	"\x1c\x00\x00\x00\x8f\x18\x02\x7f"
	"__msecs_to_jiffies\0\0"
	"\x18\x00\x00\x00\xe6\x5b\x51\x5e"
	"ktime_get_ts64\0\0"
	"\x18\x00\x00\x00\x1e\xeb\xe9\xa8"
	"dev_set_name\0\0\0\0"
	"\x14\x00\x00\x00\x1a\x8d\x7b\x76"
	"snd_ctl_add\0"
	"\x18\x00\x00\x00\x0b\x66\x66\x11"
	"vmalloc_to_page\0"
	"\x14\x00\x00\x00\x3b\xcd\x91\x92"
	"memdup_user\0"
	"\x1c\x00\x00\x00\x93\x33\x4e\x49"
	"vm_get_page_prot\0\0\0\0"
	"\x1c\x00\x00\x00\x44\x3c\xad\xac"
	"snd_timer_notify\0\0\0\0"
	"\x28\x00\x00\x00\x02\x78\xc6\x6a"
	"snd_ctl_get_preferred_subdevice\0"
	"\x24\x00\x00\x00\x96\x87\x28\xb4"
	"dma_vunmap_noncontiguous\0\0\0\0"
	"\x24\x00\x00\x00\x57\x1e\xa3\xad"
	"gen_pool_dma_alloc_align\0\0\0\0"
	"\x18\x00\x00\x00\x63\x8c\xc7\x12"
	"vm_iomap_memory\0"
	"\x18\x00\x00\x00\x95\x7d\x60\x91"
	"set_memory_wb\0\0\0"
	"\x18\x00\x00\x00\x8e\x2d\xc5\x6e"
	"dma_mmap_pages\0\0"
	"\x1c\x00\x00\x00\x41\xaf\x14\xba"
	"dma_sync_sg_for_cpu\0"
	"\x18\x00\x00\x00\xba\xe4\xb1\xbf"
	"dma_free_pages\0\0"
	"\x24\x00\x00\x00\xb3\xfd\xe3\xec"
	"dma_sync_single_for_device\0\0"
	"\x1c\x00\x00\x00\xfc\xb5\x28\x61"
	"__printk_ratelimit\0\0"
	"\x1c\x00\x00\x00\x4b\xee\x76\x30"
	"snd_timer_interrupt\0"
	"\x1c\x00\x00\x00\x1e\xb1\x61\x60"
	"snd_info_free_entry\0"
	"\x18\x00\x00\x00\x98\x4d\xbb\x84"
	"remap_pfn_range\0"
	"\x24\x00\x00\x00\x08\xbb\xaf\x28"
	"cpu_latency_qos_add_request\0"
	"\x10\x00\x00\x00\x83\x12\x96\x94"
	"vunmap\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\x2c\x01\x04\xae"
	"__vmalloc\0\0\0"
	"\x1c\x00\x00\x00\xf8\x79\x6d\x9e"
	"snd_info_get_str\0\0\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x28\x00\x00\x00\xf4\xa3\x0c\xdf"
	"cpu_latency_qos_request_active\0\0"
	"\x18\x00\x00\x00\x38\x22\xfb\x4a"
	"add_wait_queue\0\0"
	"\x1c\x00\x00\x00\xf3\x32\xc1\x8c"
	"snd_fasync_helper\0\0\0"
	"\x14\x00\x00\x00\x44\x43\x96\xe2"
	"__wake_up\0\0\0"
	"\x14\x00\x00\x00\x0e\x44\xb4\xb1"
	"import_ubuf\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x1c\x00\x00\x00\xc3\xcb\x17\x5b"
	"__dynamic_dev_dbg\0\0\0"
	"\x18\x00\x00\x00\x61\xa1\xbe\x65"
	"snd_ctl_remove\0\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x14\x00\x00\x00\x68\x5b\x45\x55"
	"devres_add\0\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x14\x00\x00\x00\x61\xe2\x83\xe7"
	"sysfs_emit\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x18\x00\x00\x00\xf5\xd9\x8d\xa8"
	"snd_ctl_new1\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\x7b\xcc\x27\x84"
	"_raw_spin_lock_irq\0\0"
	"\x18\x00\x00\x00\x18\x41\x33\x6d"
	"__get_user_8\0\0\0\0"
	"\x1c\x00\x00\x00\xad\x8a\xdd\x8d"
	"schedule_timeout\0\0\0\0"
	"\x14\x00\x00\x00\x51\x0e\x00\x01"
	"schedule\0\0\0\0"
	"\x18\x00\x00\x00\xbb\x2c\x4c\x12"
	"dma_alloc_pages\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x14\x00\x00\x00\xd7\x86\xdd\xbe"
	"put_device\0\0"
	"\x20\x00\x00\x00\xdd\xf9\x66\x14"
	"snd_ctl_register_ioctl\0\0"
	"\x1c\x00\x00\x00\xb1\x85\x37\xad"
	"snd_card_file_add\0\0\0"
	"\x10\x00\x00\x00\x94\xb6\x16\xa9"
	"strnlen\0"
	"\x1c\x00\x00\x00\xca\x32\xad\xca"
	"set_pages_array_wb\0\0"
	"\x18\x00\x00\x00\xeb\x5c\xfd\xb2"
	"__put_user_4\0\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x14\x00\x00\x00\x4d\xde\x06\xf3"
	"module_put\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\x5e\xd7\xd8\x7c"
	"page_offset_base\0\0\0\0"
	"\x18\x00\x00\x00\x1c\xb4\x9f\x59"
	"kvmalloc_node\0\0\0"
	"\x28\x00\x00\x00\xe4\x6f\xb3\xbc"
	"hugetlb_optimize_vmemmap_key\0\0\0\0"
	"\x18\x00\x00\x00\x75\xad\x23\xe5"
	"synchronize_irq\0"
	"\x10\x00\x00\x00\xd9\xdf\x05\x84"
	"fput\0\0\0\0"
	"\x14\x00\x00\x00\xd2\x19\xbc\x57"
	"down_write\0\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x14\x00\x00\x00\x25\x7a\x80\xce"
	"up_write\0\0\0\0"
	"\x20\x00\x00\x00\xc9\xa4\xc1\x94"
	"dma_vmap_noncontiguous\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x1c\x00\x00\x00\xdc\xbd\xf4\x7e"
	"__sg_page_iter_next\0"
	"\x14\x00\x00\x00\x11\x5b\x59\x8f"
	"snd_major\0\0\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x18\x00\x00\x00\xed\x5c\x77\xc7"
	"dma_alloc_attrs\0"
	"\x24\x00\x00\x00\xce\xce\x0e\x67"
	"__x86_indirect_thunk_rbx\0\0\0\0"
	"\x20\x00\x00\x00\x53\x0f\x75\x4b"
	"_raw_spin_unlock_irq\0\0\0\0"
	"\x1c\x00\x00\x00\x4c\x37\x46\xa0"
	"__devres_alloc_node\0"
	"\x18\x00\x00\x00\xc2\xde\xd2\xbd"
	"dma_need_sync\0\0\0"
	"\x18\x00\x00\x00\x27\x93\xfa\x4d"
	"iov_iter_kvec\0\0\0"
	"\x14\x00\x00\x00\xb0\x28\x9d\x4c"
	"phys_base\0\0\0"
	"\x10\x00\x00\x00\x2b\xd8\x1e\x38"
	"vmap\0\0\0\0"
	"\x20\x00\x00\x00\x3f\x73\xe7\xa8"
	"snd_unregister_device\0\0\0"
	"\x1c\x00\x00\x00\xd6\x69\xdb\x1e"
	"ktime_get_raw_ts64\0\0"
	"\x1c\x00\x00\x00\x96\xca\xc6\x9e"
	"ktime_get_real_ts64\0"
	"\x1c\x00\x00\x00\x85\x4e\x67\xb4"
	"snd_device_alloc\0\0\0\0"
	"\x1c\x00\x00\x00\xeb\x16\xf2\xfe"
	"_raw_spin_trylock\0\0\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x18\x00\x00\x00\xc9\x32\xda\x71"
	"snd_timer_new\0\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x1c\x00\x00\x00\x0e\x2f\xc7\x5f"
	"alloc_pages_exact\0\0\0"
	"\x24\x00\x00\x00\x61\xd2\x8c\xd3"
	"__default_kernel_pte_mask\0\0\0"
	"\x1c\x00\x00\x00\xae\x9c\x92\x65"
	"ns_to_timespec64\0\0\0\0"
	"\x18\x00\x00\x00\x32\x86\x7e\xcf"
	"snd_device_new\0\0"
	"\x20\x00\x00\x00\xb1\x81\x4b\x82"
	"dma_sync_single_for_cpu\0"
	"\x20\x00\x00\x00\x5b\xc1\x9f\x75"
	"dma_sync_sg_for_device\0\0"
	"\x10\x00\x00\x00\xc5\x8f\x57\xfb"
	"memset\0\0"
	"\x18\x00\x00\x00\x2c\xce\xe7\xb8"
	"__put_user_8\0\0\0\0"
	"\x1c\x00\x00\x00\x70\xf8\xd1\x50"
	"pgprot_writecombine\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\xd6\xc7\xd8\xaa"
	"default_wake_function\0\0\0"
	"\x18\x00\x00\x00\xe1\xbe\x10\x6b"
	"_copy_to_user\0\0\0"
	"\x20\x00\x00\x00\x54\xea\xa5\xd9"
	"__init_waitqueue_head\0\0\0"
	"\x24\x00\x00\x00\x65\x0d\x67\x6d"
	"snd_ctl_unregister_ioctl\0\0\0\0"
	"\x14\x00\x00\x00\xa1\x19\x8b\x66"
	"down_read\0\0\0"
	"\x18\x00\x00\x00\xbf\xd3\x9e\xbb"
	"mutex_trylock\0\0\0"
	"\x10\x00\x00\x00\xa6\x50\xba\x15"
	"jiffies\0"
	"\x1c\x00\x00\x00\x9b\xfa\x19\x94"
	"nonseekable_open\0\0\0\0"
	"\x18\x00\x00\x00\xf1\x62\xf7\x5a"
	"snd_fasync_free\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x20\x00\x00\x00\x0a\x92\xc0\x1c"
	"dma_free_noncontiguous\0\0"
	"\x18\x00\x00\x00\x6c\x1e\x65\x97"
	"vmemmap_base\0\0\0\0"
	"\x10\x00\x00\x00\x39\xe6\x64\xdd"
	"strscpy\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x20\x00\x00\x00\x3e\xf3\x48\x13"
	"dma_alloc_noncontiguous\0"
	"\x20\x00\x00\x00\xfb\xa3\x2a\xfa"
	"dma_mmap_noncontiguous\0\0"
	"\x1c\x00\x00\x00\xef\xcf\xcf\xff"
	"set_pages_array_wc\0\0"
	"\x18\x00\x00\x00\x97\xdf\x4e\x89"
	"dma_free_attrs\0\0"
	"\x10\x00\x00\x00\x97\x82\x9e\x99"
	"vfree\0\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x18\x00\x00\x00\x75\x86\x5f\x9d"
	"vm_map_pages\0\0\0\0"
	"\x14\x00\x00\x00\xc3\x49\x3e\xe9"
	"devres_free\0"
	"\x1c\x00\x00\x00\x7c\xa9\x0b\x06"
	"gen_pool_free_owner\0"
	"\x20\x00\x00\x00\x30\xdc\x62\x05"
	"__sg_page_iter_start\0\0\0\0"
	"\x18\x00\x00\x00\xdf\xd3\x29\x67"
	"__get_user_4\0\0\0\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x20\x00\x00\x00\x4a\xae\xe5\xb2"
	"snd_lookup_minor_data\0\0\0"
	"\x28\x00\x00\x00\xaa\x4d\xf4\x2b"
	"snd_ctl_register_ioctl_compat\0\0\0"
	"\x20\x00\x00\x00\xc4\x2f\x11\xe0"
	"__x86_indirect_thunk_r9\0"
	"\x18\x00\x00\x00\x29\x03\x00\x20"
	"simple_strtoul\0\0"
	"\x24\x00\x00\x00\xcb\xe7\x3a\xd7"
	"snd_info_create_card_entry\0\0"
	"\x18\x00\x00\x00\x1e\xff\x59\x2b"
	"_copy_from_iter\0"
	"\x1c\x00\x00\x00\x9a\x33\x44\xeb"
	"free_pages_exact\0\0\0\0"
	"\x18\x00\x00\x00\x18\x21\x12\xce"
	"snd_power_wait\0\0"
	"\x18\x00\x00\x00\x4a\xab\x6c\xe1"
	"boot_cpu_data\0\0\0"
	"\x1c\x00\x00\x00\x88\x00\x11\x37"
	"remove_wait_queue\0\0\0"
	"\x18\x00\x00\x00\x44\x24\x75\xdb"
	"dma_mmap_attrs\0\0"
	"\x20\x00\x00\x00\x48\x3b\xf5\xab"
	"rep_stos_alternative\0\0\0\0"
	"\x10\x00\x00\x00\x8c\xc8\x98\x23"
	"pid_vnr\0"
	"\x18\x00\x00\x00\x00\xa5\x9d\x3a"
	"snd_device_free\0"
	"\x20\x00\x00\x00\x0a\xfa\x72\x0a"
	"snd_card_file_remove\0\0\0\0"
	"\x18\x00\x00\x00\xeb\xa4\xf2\xf8"
	"snd_kill_fasync\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x10\x00\x00\x00\xaf\xcf\xd8\xc1"
	"__fdget\0"
	"\x0c\x00\x00\x00\xd1\x4b\x12\xea"
	"gcd\0"
	"\x1c\x00\x00\x00\xd1\x88\x5e\xc7"
	"remap_vmalloc_range\0"
	"\x1c\x00\x00\x00\xeb\x10\xcf\x46"
	"cachemode2protval\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x18\x00\x00\x00\x02\xdb\x7d\x76"
	"set_memory_wc\0\0\0"
	"\x18\x00\x00\x00\xea\xc4\xe0\xbb"
	"param_ops_int\0\0\0"
	"\x10\x00\x00\x00\x6e\x75\xa1\x7a"
	"kvfree\0\0"
	"\x10\x00\x00\x00\x8f\x68\xee\xd6"
	"vmalloc\0"
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x1c\x00\x00\x00\x4c\xb5\xe7\xf8"
	"snd_device_register\0"
	"\x1c\x00\x00\x00\x9e\xc1\xa1\xac"
	"snd_register_device\0"
	"\x10\x00\x00\x00\xa2\x54\xb9\x53"
	"up_read\0"
	"\x20\x00\x00\x00\x85\x1e\x0a\xf9"
	"__x86_indirect_thunk_r8\0"
	"\x10\x00\x00\x00\x29\xc6\x85\x86"
	"put_pid\0"
	"\x1c\x00\x00\x00\x26\x4b\xa9\x24"
	"snd_info_get_line\0\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x20\x00\x00\x00\x46\x30\xad\xe3"
	"__sg_page_iter_dma_next\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "snd,snd-timer");


MODULE_INFO(srcversion, "99E77B773D879FF24DB5BD5");
