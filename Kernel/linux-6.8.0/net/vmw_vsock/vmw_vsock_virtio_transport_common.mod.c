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

KSYMTAB_FUNC(virtio_transport_deliver_tap_pkt, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_inc_tx_pkt, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_get_credit, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_put_credit, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_stream_dequeue, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_seqpacket_dequeue, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_seqpacket_enqueue, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_dgram_dequeue, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_stream_has_data, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_seqpacket_has_data, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_stream_has_space, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_do_socket_init, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_buffer_size, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_poll_in, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_poll_out, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_recv_init, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_recv_pre_block, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_recv_pre_dequeue, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_recv_post_dequeue, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_send_init, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_send_pre_block, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_send_pre_enqueue, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_send_post_enqueue, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_stream_rcvhiwat, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_stream_is_active, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_stream_allow, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_dgram_bind, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_dgram_allow, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_connect, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_shutdown, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_dgram_enqueue, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_stream_enqueue, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_destruct, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_release, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_recv_pkt, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_purge_skbs, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_read_skb, "_gpl", "");
KSYMTAB_FUNC(virtio_transport_notify_set_rcvlowat, "_gpl", "");

SYMBOL_CRC(virtio_transport_deliver_tap_pkt, 0xa81667ff, "_gpl");
SYMBOL_CRC(virtio_transport_inc_tx_pkt, 0x026ac2c3, "_gpl");
SYMBOL_CRC(virtio_transport_get_credit, 0x075247b2, "_gpl");
SYMBOL_CRC(virtio_transport_put_credit, 0xa22a83cf, "_gpl");
SYMBOL_CRC(virtio_transport_stream_dequeue, 0x591e65c2, "_gpl");
SYMBOL_CRC(virtio_transport_seqpacket_dequeue, 0x38bb1f65, "_gpl");
SYMBOL_CRC(virtio_transport_seqpacket_enqueue, 0xc0ecec7e, "_gpl");
SYMBOL_CRC(virtio_transport_dgram_dequeue, 0x62dac7aa, "_gpl");
SYMBOL_CRC(virtio_transport_stream_has_data, 0xd75a49f8, "_gpl");
SYMBOL_CRC(virtio_transport_seqpacket_has_data, 0x789670ee, "_gpl");
SYMBOL_CRC(virtio_transport_stream_has_space, 0xc187ccd9, "_gpl");
SYMBOL_CRC(virtio_transport_do_socket_init, 0xc37ca7b7, "_gpl");
SYMBOL_CRC(virtio_transport_notify_buffer_size, 0x43db6069, "_gpl");
SYMBOL_CRC(virtio_transport_notify_poll_in, 0xc9dc1561, "_gpl");
SYMBOL_CRC(virtio_transport_notify_poll_out, 0x3abf5f28, "_gpl");
SYMBOL_CRC(virtio_transport_notify_recv_init, 0xd86711af, "_gpl");
SYMBOL_CRC(virtio_transport_notify_recv_pre_block, 0x9b80c74a, "_gpl");
SYMBOL_CRC(virtio_transport_notify_recv_pre_dequeue, 0x6eb7cddf, "_gpl");
SYMBOL_CRC(virtio_transport_notify_recv_post_dequeue, 0xedc05ba3, "_gpl");
SYMBOL_CRC(virtio_transport_notify_send_init, 0x1f7d70a0, "_gpl");
SYMBOL_CRC(virtio_transport_notify_send_pre_block, 0x652ee2e8, "_gpl");
SYMBOL_CRC(virtio_transport_notify_send_pre_enqueue, 0xb2b5798e, "_gpl");
SYMBOL_CRC(virtio_transport_notify_send_post_enqueue, 0x2b1b07ec, "_gpl");
SYMBOL_CRC(virtio_transport_stream_rcvhiwat, 0xfd14e7da, "_gpl");
SYMBOL_CRC(virtio_transport_stream_is_active, 0x890759eb, "_gpl");
SYMBOL_CRC(virtio_transport_stream_allow, 0x03a81e69, "_gpl");
SYMBOL_CRC(virtio_transport_dgram_bind, 0xfb550fca, "_gpl");
SYMBOL_CRC(virtio_transport_dgram_allow, 0xbabd30f5, "_gpl");
SYMBOL_CRC(virtio_transport_connect, 0xd179d0ac, "_gpl");
SYMBOL_CRC(virtio_transport_shutdown, 0xcc395882, "_gpl");
SYMBOL_CRC(virtio_transport_dgram_enqueue, 0x4be6e9be, "_gpl");
SYMBOL_CRC(virtio_transport_stream_enqueue, 0x8d979eba, "_gpl");
SYMBOL_CRC(virtio_transport_destruct, 0xe6fb4133, "_gpl");
SYMBOL_CRC(virtio_transport_release, 0x246350e4, "_gpl");
SYMBOL_CRC(virtio_transport_recv_pkt, 0x42579571, "_gpl");
SYMBOL_CRC(virtio_transport_purge_skbs, 0x5d52eaaa, "_gpl");
SYMBOL_CRC(virtio_transport_read_skb, 0x883e8f1a, "_gpl");
SYMBOL_CRC(virtio_transport_notify_set_rcvlowat, 0x2e0a41e1, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x20\x00\x00\x00\xf3\xd9\xbe\x29"
	"vsock_enqueue_accept\0\0\0\0"
	"\x20\x00\x00\x00\xe3\x48\x90\xf2"
	"vsock_insert_connected\0\0"
	"\x10\x00\x00\x00\xef\xd5\x3a\xa5"
	"skb_put\0"
	"\x14\x00\x00\x00\x30\x1f\x9c\x71"
	"consume_skb\0"
	"\x20\x00\x00\x00\x67\x44\x41\xea"
	"trace_raw_output_prep\0\0\0"
	"\x28\x00\x00\x00\xb4\xfc\x2d\x97"
	"__trace_trigger_soft_disabled\0\0\0"
	"\x1c\x00\x00\x00\x50\x64\x6b\x5f"
	"vsock_remove_sock\0\0\0"
	"\x1c\x00\x00\x00\x33\x6a\x22\x49"
	"trace_event_printf\0\0"
	"\x18\x00\x00\x00\x07\x97\x56\x53"
	"this_cpu_off\0\0\0\0"
	"\x1c\x00\x00\x00\xdd\xe7\x21\x08"
	"vsock_deliver_tap\0\0\0"
	"\x20\x00\x00\x00\xf5\xc2\x89\x81"
	"trace_event_raw_init\0\0\0\0"
	"\x20\x00\x00\x00\x5a\xd0\x00\x89"
	"trace_print_symbols_seq\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x18\x00\x00\x00\x38\x22\xfb\x4a"
	"add_wait_queue\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x18\x00\x00\x00\x99\x3a\x74\xb4"
	"sk_error_report\0"
	"\x24\x00\x00\x00\xb4\xd8\x06\x7a"
	"trace_event_buffer_commit\0\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x20\x00\x00\x00\xaf\x5a\xdc\x31"
	"vsock_find_bound_socket\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x20\x00\x00\x00\x6d\xb5\xfc\xb2"
	"queue_delayed_work_on\0\0\0"
	"\x1c\x00\x00\x00\xca\x21\x60\xe4"
	"_raw_spin_unlock_bh\0"
	"\x18\x00\x00\x00\xca\x0f\x4b\x3d"
	"vsock_addr_init\0"
	"\x14\x00\x00\x00\x8b\x2a\xa1\x0c"
	"__alloc_skb\0"
	"\x1c\x00\x00\x00\xba\x4a\x65\xd0"
	"woken_wake_function\0"
	"\x20\x00\x00\x00\x92\x80\xb3\x08"
	"perf_trace_buf_alloc\0\0\0\0"
	"\x24\x00\x00\x00\xea\xf9\xab\x47"
	"perf_trace_run_bpf_submit\0\0\0"
	"\x24\x00\x00\x00\x2e\x5e\x38\x55"
	"__x86_indirect_thunk_r14\0\0\0\0"
	"\x10\x00\x00\x00\x24\x19\x8a\x05"
	"sk_free\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x1c\x00\x00\x00\xa0\x28\x8c\xa5"
	"kfree_skb_reason\0\0\0\0"
	"\x18\x00\x00\x00\xd2\x1e\x82\x5d"
	"trace_event_reg\0"
	"\x1c\x00\x00\x00\x71\x22\x5a\x5a"
	"__cpu_online_mask\0\0\0"
	"\x1c\x00\x00\x00\xf3\x66\xb9\xf3"
	"__skb_recv_datagram\0"
	"\x1c\x00\x00\x00\x4c\xc9\xdd\xf6"
	"lock_sock_nested\0\0\0\0"
	"\x20\x00\x00\x00\x66\xc8\x53\x32"
	"vsock_stream_has_data\0\0\0"
	"\x20\x00\x00\x00\x78\x6b\x88\x69"
	"skb_copy_datagram_iter\0\0"
	"\x18\x00\x00\x00\x9a\x52\x10\x3c"
	"bpf_trace_run9\0\0"
	"\x24\x00\x00\x00\x59\xa4\x28\x8c"
	"vsock_find_connected_socket\0"
	"\x1c\x00\x00\x00\x78\x99\xad\x3d"
	"cancel_delayed_work\0"
	"\x24\x00\x00\x00\x2a\x9b\x54\x31"
	"__x86_indirect_thunk_r10\0\0\0\0"
	"\x14\x00\x00\x00\xe2\x2c\xf2\x3e"
	"sock_efree\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x18\x00\x00\x00\xc7\x46\x0b\x43"
	"bpf_trace_run10\0"
	"\x20\x00\x00\x00\xec\x1d\xcf\x32"
	"alloc_skb_with_frags\0\0\0\0"
	"\x24\x00\x00\x00\x7a\x98\x9a\x29"
	"vsock_core_get_transport\0\0\0\0"
	"\x2c\x00\x00\x00\x93\x60\x84\x28"
	"skb_copy_datagram_from_iter_full\0\0\0\0"
	"\x20\x00\x00\x00\x0d\x03\xd7\x5d"
	"__zerocopy_sg_from_iter\0"
	"\x20\x00\x00\x00\x5b\xc9\xca\xa5"
	"vsock_stream_has_space\0\0"
	"\x18\x00\x00\x00\x72\x81\x94\xb1"
	"skb_set_owner_w\0"
	"\x24\x00\x00\x00\x69\x63\x28\xe5"
	"trace_event_buffer_reserve\0\0"
	"\x18\x00\x00\x00\x39\x63\xf4\xc6"
	"init_timer_key\0\0"
	"\x18\x00\x00\x00\x18\x01\x47\x56"
	"__warn_printk\0\0\0"
	"\x20\x00\x00\x00\x6a\xdf\xee\xff"
	"delayed_work_timer_fn\0\0\0"
	"\x1c\x00\x00\x00\xfc\x90\x36\x0c"
	"_raw_spin_lock_bh\0\0\0"
	"\x14\x00\x00\x00\x7d\xc9\x08\xb3"
	"wait_woken\0\0"
	"\x1c\x00\x00\x00\x88\x00\x11\x37"
	"remove_wait_queue\0\0\0"
	"\x20\x00\x00\x00\x3c\xff\xca\x48"
	"msg_zerocopy_realloc\0\0\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x20\x00\x00\x00\xab\xa2\xc2\x77"
	"vsock_create_connected\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x20\x00\x00\x00\x2a\x24\xec\x7b"
	"vsock_assign_transport\0\0"
	"\x28\x00\x00\x00\xe1\x72\x8e\x68"
	"__SCT__preempt_schedule_notrace\0"
	"\x1c\x00\x00\x00\xe3\x20\xd1\x85"
	"trace_handle_return\0"
	"\x18\x00\x00\x00\xdf\x07\x68\xf2"
	"iov_iter_npages\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\xd8\x97\x09\x98"
	"release_sock\0\0\0\0"
	"\x14\x00\x00\x00\xd3\x85\x33\x2d"
	"system_wq\0\0\0"
	"\x1c\x00\x00\x00\x35\xc5\x5f\x5c"
	"vsock_data_ready\0\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "vsock");


MODULE_INFO(srcversion, "7F6A8C0947164EFE16455EA");
