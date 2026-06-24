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

KSYMTAB_FUNC(vmci_context_get_priv_flags, "_gpl", "");
KSYMTAB_FUNC(vmci_is_context_owner, "_gpl", "");
KSYMTAB_FUNC(vmci_datagram_create_handle_priv, "_gpl", "");
KSYMTAB_FUNC(vmci_datagram_create_handle, "_gpl", "");
KSYMTAB_FUNC(vmci_datagram_destroy_handle, "_gpl", "");
KSYMTAB_FUNC(vmci_datagram_send, "_gpl", "");
KSYMTAB_FUNC(vmci_doorbell_create, "_gpl", "");
KSYMTAB_FUNC(vmci_doorbell_destroy, "_gpl", "");
KSYMTAB_FUNC(vmci_doorbell_notify, "_gpl", "");
KSYMTAB_FUNC(vmci_get_context_id, "_gpl", "");
KSYMTAB_FUNC(vmci_register_vsock_callback, "_gpl", "");
KSYMTAB_FUNC(vmci_event_subscribe, "_gpl", "");
KSYMTAB_FUNC(vmci_event_unsubscribe, "_gpl", "");
KSYMTAB_FUNC(vmci_send_datagram, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_alloc, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_detach, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_get_produce_indexes, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_get_consume_indexes, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_produce_free_space, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_consume_free_space, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_produce_buf_ready, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_consume_buf_ready, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_enqueue, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_dequeue, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_peek, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_enquev, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_dequev, "_gpl", "");
KSYMTAB_FUNC(vmci_qpair_peekv, "_gpl", "");

SYMBOL_CRC(vmci_context_get_priv_flags, 0x5591b58e, "_gpl");
SYMBOL_CRC(vmci_is_context_owner, 0xc403cafe, "_gpl");
SYMBOL_CRC(vmci_datagram_create_handle_priv, 0xde3abc2e, "_gpl");
SYMBOL_CRC(vmci_datagram_create_handle, 0x046dd187, "_gpl");
SYMBOL_CRC(vmci_datagram_destroy_handle, 0x3a22fa8a, "_gpl");
SYMBOL_CRC(vmci_datagram_send, 0xea143610, "_gpl");
SYMBOL_CRC(vmci_doorbell_create, 0xb572e830, "_gpl");
SYMBOL_CRC(vmci_doorbell_destroy, 0x5e949e0a, "_gpl");
SYMBOL_CRC(vmci_doorbell_notify, 0xbcb85f62, "_gpl");
SYMBOL_CRC(vmci_get_context_id, 0x056837fb, "_gpl");
SYMBOL_CRC(vmci_register_vsock_callback, 0x787f0fe8, "_gpl");
SYMBOL_CRC(vmci_event_subscribe, 0x2449459d, "_gpl");
SYMBOL_CRC(vmci_event_unsubscribe, 0xe11895c1, "_gpl");
SYMBOL_CRC(vmci_send_datagram, 0x75fe065a, "_gpl");
SYMBOL_CRC(vmci_qpair_alloc, 0xe0cc9c92, "_gpl");
SYMBOL_CRC(vmci_qpair_detach, 0x612df9ae, "_gpl");
SYMBOL_CRC(vmci_qpair_get_produce_indexes, 0x1fd4782d, "_gpl");
SYMBOL_CRC(vmci_qpair_get_consume_indexes, 0xc04c7e84, "_gpl");
SYMBOL_CRC(vmci_qpair_produce_free_space, 0x024d14bc, "_gpl");
SYMBOL_CRC(vmci_qpair_consume_free_space, 0x676bd843, "_gpl");
SYMBOL_CRC(vmci_qpair_produce_buf_ready, 0xea61eefe, "_gpl");
SYMBOL_CRC(vmci_qpair_consume_buf_ready, 0x7c74d7a6, "_gpl");
SYMBOL_CRC(vmci_qpair_enqueue, 0xe67343c1, "_gpl");
SYMBOL_CRC(vmci_qpair_dequeue, 0x81d61eef, "_gpl");
SYMBOL_CRC(vmci_qpair_peek, 0x4ba5c46b, "_gpl");
SYMBOL_CRC(vmci_qpair_enquev, 0x64bb864f, "_gpl");
SYMBOL_CRC(vmci_qpair_dequev, 0x17e17181, "_gpl");
SYMBOL_CRC(vmci_qpair_peekv, 0x2d76712f, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\x32\xb4\x35\x8a"
	"sme_me_mask\0"
	"\x1c\x00\x00\x00\xd7\x22\x7f\x58"
	"devmap_managed_key\0\0"
	"\x14\x00\x00\x00\x3b\x4a\x51\xc1"
	"free_irq\0\0\0\0"
	"\x14\x00\x00\x00\x2a\xc6\xdc\xc8"
	"krealloc\0\0\0\0"
	"\x1c\x00\x00\x00\xbb\xea\xa2\xf4"
	"get_user_pages_fast\0"
	"\x14\x00\x00\x00\xf3\xf5\x8a\xa7"
	"ioread32\0\0\0\0"
	"\x1c\x00\x00\x00\x48\x9f\xdb\x88"
	"__check_object_size\0"
	"\x18\x00\x00\x00\x70\x98\xdd\x45"
	"_copy_to_iter\0\0\0"
	"\x18\x00\x00\x00\xd6\xa8\x0f\xe8"
	"misc_deregister\0"
	"\x18\x00\x00\x00\xc2\x9c\xc4\x13"
	"_copy_from_user\0"
	"\x18\x00\x00\x00\x67\x47\x39\x97"
	"devm_kmalloc\0\0\0\0"
	"\x14\x00\x00\x00\x53\x3f\x45\x4a"
	"iowrite32\0\0\0"
	"\x18\x00\x00\x00\x14\x27\x52\x8d"
	"__rcu_read_lock\0"
	"\x10\x00\x00\x00\xeb\x02\xe6\xb0"
	"memmove\0"
	"\x20\x00\x00\x00\xe0\x1f\x2f\x48"
	"pci_alloc_irq_vectors\0\0\0"
	"\x14\x00\x00\x00\x2f\x7a\x25\xa6"
	"complete\0\0\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x14\x00\x00\x00\x3b\xcd\x91\x92"
	"memdup_user\0"
	"\x20\x00\x00\x00\xb5\x41\x87\x60"
	"__init_swait_queue_head\0"
	"\x14\x00\x00\x00\xbf\x0f\x54\x92"
	"finish_wait\0"
	"\x20\x00\x00\x00\x6e\x14\x24\x37"
	"__pci_register_driver\0\0\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x10\x00\x00\x00\x83\x12\x96\x94"
	"vunmap\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x28\x00\x00\x00\x4d\x4f\xac\x8c"
	"__put_devmap_managed_page_refs\0\0"
	"\x20\x00\x00\x00\x95\xd4\x26\x8c"
	"prepare_to_wait_event\0\0\0"
	"\x14\x00\x00\x00\x44\x43\x96\xe2"
	"__wake_up\0\0\0"
	"\x18\x00\x00\x00\xc5\x64\x61\xac"
	"pci_irq_vector\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x1c\x00\x00\x00\xc3\xcb\x17\x5b"
	"__dynamic_dev_dbg\0\0\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x20\x00\x00\x00\xdd\x39\xb4\x77"
	"pci_unregister_driver\0\0\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x14\x00\x00\x00\x2f\x30\xcf\x45"
	"__put_cred\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\x7b\xcc\x27\x84"
	"_raw_spin_lock_irq\0\0"
	"\x14\x00\x00\x00\x51\x0e\x00\x01"
	"schedule\0\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x1c\x00\x00\x00\xca\x21\x60\xe4"
	"_raw_spin_unlock_bh\0"
	"\x18\x00\x00\x00\xeb\x5c\xfd\xb2"
	"__put_user_4\0\0\0\0"
	"\x14\x00\x00\x00\xb1\x1b\xab\xfb"
	"ioread8_rep\0"
	"\x14\x00\x00\x00\x07\x21\x3e\x91"
	"_dev_info\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\x5e\xd7\xd8\x7c"
	"page_offset_base\0\0\0\0"
	"\x1c\x00\x00\x00\x83\x1f\x96\x48"
	"compat_ptr_ioctl\0\0\0\0"
	"\x28\x00\x00\x00\xe4\x6f\xb3\xbc"
	"hugetlb_optimize_vmemmap_key\0\0\0\0"
	"\x1c\x00\x00\x00\x0e\xbb\x22\x1d"
	"pcim_iomap_regions\0\0"
	"\x18\x00\x00\x00\x75\x79\x48\xfe"
	"init_wait_entry\0"
	"\x18\x00\x00\x00\xef\x74\x8a\x96"
	"pci_iomap_range\0"
	"\x14\x00\x00\x00\xa2\x30\xe0\x14"
	"_dev_err\0\0\0\0"
	"\x18\x00\x00\x00\x7f\x79\x91\x60"
	"synchronize_rcu\0"
	"\x20\x00\x00\x00\x8e\x83\xd5\x92"
	"request_threaded_irq\0\0\0\0"
	"\x1c\x00\x00\x00\x0f\x81\x69\x24"
	"__rcu_read_unlock\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x18\x00\x00\x00\xed\x5c\x77\xc7"
	"dma_alloc_attrs\0"
	"\x20\x00\x00\x00\x53\x0f\x75\x4b"
	"_raw_spin_unlock_irq\0\0\0\0"
	"\x18\x00\x00\x00\x27\x93\xfa\x4d"
	"iov_iter_kvec\0\0\0"
	"\x10\x00\x00\x00\x2b\xd8\x1e\x38"
	"vmap\0\0\0\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x14\x00\x00\x00\x67\x80\xcb\x14"
	"pci_iounmap\0"
	"\x24\x00\x00\x00\x61\xd2\x8c\xd3"
	"__default_kernel_pte_mask\0\0\0"
	"\x10\x00\x00\x00\xc5\x8f\x57\xfb"
	"memset\0\0"
	"\x14\x00\x00\x00\x4f\x51\xd6\xe5"
	"_dev_warn\0\0\0"
	"\x18\x00\x00\x00\x27\x6b\x62\xfe"
	"misc_register\0\0\0"
	"\x18\x00\x00\x00\xfc\xe8\x70\x21"
	"pci_set_master\0\0"
	"\x1c\x00\x00\x00\x00\x40\x97\x25"
	"wait_for_completion\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x18\x00\x00\x00\xe1\xbe\x10\x6b"
	"_copy_to_user\0\0\0"
	"\x20\x00\x00\x00\x54\xea\xa5\xd9"
	"__init_waitqueue_head\0\0\0"
	"\x20\x00\x00\x00\x8b\xd9\x2b\xfc"
	"dma_set_coherent_mask\0\0\0"
	"\x18\x00\x00\x00\x6c\x1e\x65\x97"
	"vmemmap_base\0\0\0\0"
	"\x18\x00\x00\x00\x52\x0a\xc1\x44"
	"kvfree_call_rcu\0"
	"\x18\x00\x00\x00\x97\xdf\x4e\x89"
	"dma_free_attrs\0\0"
	"\x10\x00\x00\x00\x97\x82\x9e\x99"
	"vfree\0\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x18\x00\x00\x00\x0b\x3e\xdb\x2a"
	"param_ops_bool\0\0"
	"\x10\x00\x00\x00\x41\xcc\xb4\x66"
	"kmemdup\0"
	"\x14\x00\x00\x00\x83\xf0\xfe\x3b"
	"__folio_put\0"
	"\x18\x00\x00\x00\xdf\xd3\x29\x67"
	"__get_user_4\0\0\0\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x1c\x00\x00\x00\xfc\x90\x36\x0c"
	"_raw_spin_lock_bh\0\0\0"
	"\x1c\x00\x00\x00\x46\x4b\x96\xc5"
	"set_page_dirty_lock\0"
	"\x18\x00\x00\x00\x1e\xff\x59\x2b"
	"_copy_from_iter\0"
	"\x18\x00\x00\x00\x61\xc7\x4f\x2c"
	"dma_set_mask\0\0\0\0"
	"\x24\x00\x00\x00\xa8\xf9\x62\x03"
	"__x86_indirect_thunk_r12\0\0\0\0"
	"\x1c\x00\x00\x00\xd0\xec\x30\xe2"
	"pcim_iomap_table\0\0\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x18\x00\x00\x00\x7f\x04\x01\xbb"
	"iov_iter_revert\0"
	"\x1c\x00\x00\x00\xd5\xe6\x04\xee"
	"pcim_enable_device\0\0"
	"\x10\x00\x00\x00\x8f\x68\xee\xd6"
	"vmalloc\0"
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x20\x00\x00\x00\x75\x97\x4f\xaa"
	"pci_free_irq_vectors\0\0\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x20\x00\x00\x00\x5d\x7b\xc1\xe2"
	"__SCT__might_resched\0\0\0\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\xea\x4f\xb9\xa4"
	"iowrite8_rep\0\0\0\0"
	"\x14\x00\x00\x00\xd3\x85\x33\x2d"
	"system_wq\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");

MODULE_ALIAS("pci:v000015ADd00000740sv*sd*bc*sc*i*");

MODULE_INFO(srcversion, "729259D654E1764D10D6FA4");
