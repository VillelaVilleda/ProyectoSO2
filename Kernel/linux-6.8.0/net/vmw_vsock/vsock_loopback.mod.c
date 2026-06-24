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
	"\x1c\x00\x00\x00\xca\x21\x60\xe4"
	"_raw_spin_unlock_bh\0"
	"\x2c\x00\x00\x00\xff\x67\x16\xa8"
	"virtio_transport_deliver_tap_pkt\0\0\0\0"
	"\x24\x00\x00\x00\x71\x95\x57\x42"
	"virtio_transport_recv_pkt\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x20\x00\x00\x00\xcf\xa9\xc8\x80"
	"vsock_core_unregister\0\0\0"
	"\x14\x00\x00\x00\xc4\x95\x2c\x2f"
	"flush_work\0\0"
	"\x1c\x00\x00\x00\xa0\x28\x8c\xa5"
	"kfree_skb_reason\0\0\0\0"
	"\x28\x00\x00\x00\xb7\xa7\x7c\xc3"
	"virtio_transport_do_socket_init\0"
	"\x24\x00\x00\x00\x33\x41\xfb\xe6"
	"virtio_transport_destruct\0\0\0"
	"\x24\x00\x00\x00\xe4\x50\x63\x24"
	"virtio_transport_release\0\0\0\0"
	"\x24\x00\x00\x00\xac\xd0\x79\xd1"
	"virtio_transport_connect\0\0\0\0"
	"\x24\x00\x00\x00\xca\x0f\x55\xfb"
	"virtio_transport_dgram_bind\0"
	"\x28\x00\x00\x00\xaa\xc7\xda\x62"
	"virtio_transport_dgram_dequeue\0\0"
	"\x28\x00\x00\x00\xbe\xe9\xe6\x4b"
	"virtio_transport_dgram_enqueue\0\0"
	"\x28\x00\x00\x00\xf5\x30\xbd\xba"
	"virtio_transport_dgram_allow\0\0\0\0"
	"\x28\x00\x00\x00\xc2\x65\x1e\x59"
	"virtio_transport_stream_dequeue\0"
	"\x28\x00\x00\x00\xba\x9e\x97\x8d"
	"virtio_transport_stream_enqueue\0"
	"\x2c\x00\x00\x00\xf8\x49\x5a\xd7"
	"virtio_transport_stream_has_data\0\0\0\0"
	"\x2c\x00\x00\x00\xd9\xcc\x87\xc1"
	"virtio_transport_stream_has_space\0\0\0"
	"\x2c\x00\x00\x00\xda\xe7\x14\xfd"
	"virtio_transport_stream_rcvhiwat\0\0\0\0"
	"\x2c\x00\x00\x00\xeb\x59\x07\x89"
	"virtio_transport_stream_is_active\0\0\0"
	"\x28\x00\x00\x00\x69\x1e\xa8\x03"
	"virtio_transport_stream_allow\0\0\0"
	"\x2c\x00\x00\x00\x65\x1f\xbb\x38"
	"virtio_transport_seqpacket_dequeue\0\0"
	"\x2c\x00\x00\x00\x7e\xec\xec\xc0"
	"virtio_transport_seqpacket_enqueue\0\0"
	"\x2c\x00\x00\x00\xee\x70\x96\x78"
	"virtio_transport_seqpacket_has_data\0"
	"\x28\x00\x00\x00\x61\x15\xdc\xc9"
	"virtio_transport_notify_poll_in\0"
	"\x2c\x00\x00\x00\x28\x5f\xbf\x3a"
	"virtio_transport_notify_poll_out\0\0\0\0"
	"\x2c\x00\x00\x00\xaf\x11\x67\xd8"
	"virtio_transport_notify_recv_init\0\0\0"
	"\x30\x00\x00\x00\x4a\xc7\x80\x9b"
	"virtio_transport_notify_recv_pre_block\0\0"
	"\x34\x00\x00\x00\xdf\xcd\xb7\x6e"
	"virtio_transport_notify_recv_pre_dequeue\0\0\0\0"
	"\x34\x00\x00\x00\xa3\x5b\xc0\xed"
	"virtio_transport_notify_recv_post_dequeue\0\0\0"
	"\x2c\x00\x00\x00\xa0\x70\x7d\x1f"
	"virtio_transport_notify_send_init\0\0\0"
	"\x30\x00\x00\x00\xe8\xe2\x2e\x65"
	"virtio_transport_notify_send_pre_block\0\0"
	"\x34\x00\x00\x00\x8e\x79\xb5\xb2"
	"virtio_transport_notify_send_pre_enqueue\0\0\0\0"
	"\x34\x00\x00\x00\xec\x07\x1b\x2b"
	"virtio_transport_notify_send_post_enqueue\0\0\0"
	"\x2c\x00\x00\x00\x69\x60\xdb\x43"
	"virtio_transport_notify_buffer_size\0"
	"\x30\x00\x00\x00\xe1\x41\x0a\x2e"
	"virtio_transport_notify_set_rcvlowat\0\0\0\0"
	"\x24\x00\x00\x00\x82\x58\x39\xcc"
	"virtio_transport_shutdown\0\0\0"
	"\x24\x00\x00\x00\x1a\x8f\x3e\x88"
	"virtio_transport_read_skb\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x18\x00\x00\x00\xed\x25\xcd\x49"
	"alloc_workqueue\0"
	"\x1c\x00\x00\x00\x67\xa9\x8c\x6a"
	"vsock_core_register\0"
	"\x1c\x00\x00\x00\x0c\xd2\x03\x8c"
	"destroy_workqueue\0\0\0"
	"\x24\x00\x00\x00\xaa\xea\x52\x5d"
	"virtio_transport_purge_skbs\0"
	"\x1c\x00\x00\x00\xfc\x90\x36\x0c"
	"_raw_spin_lock_bh\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "vmw_vsock_virtio_transport_common,vsock");


MODULE_INFO(srcversion, "7B52F3ACF8209D18713A83E");
