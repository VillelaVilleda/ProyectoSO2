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

KSYMTAB_DATA(vsock_bind_table, "_gpl", "");
KSYMTAB_DATA(vsock_connected_table, "_gpl", "");
KSYMTAB_DATA(vsock_table_lock, "_gpl", "");
KSYMTAB_FUNC(vsock_insert_connected, "_gpl", "");
KSYMTAB_FUNC(vsock_remove_bound, "_gpl", "");
KSYMTAB_FUNC(vsock_remove_connected, "_gpl", "");
KSYMTAB_FUNC(vsock_find_bound_socket, "_gpl", "");
KSYMTAB_FUNC(vsock_find_connected_socket, "_gpl", "");
KSYMTAB_FUNC(vsock_remove_sock, "_gpl", "");
KSYMTAB_FUNC(vsock_for_each_connected_socket, "_gpl", "");
KSYMTAB_FUNC(vsock_add_pending, "_gpl", "");
KSYMTAB_FUNC(vsock_remove_pending, "_gpl", "");
KSYMTAB_FUNC(vsock_enqueue_accept, "_gpl", "");
KSYMTAB_FUNC(vsock_assign_transport, "_gpl", "");
KSYMTAB_FUNC(vsock_find_cid, "_gpl", "");
KSYMTAB_FUNC(vsock_create_connected, "_gpl", "");
KSYMTAB_FUNC(vsock_stream_has_data, "_gpl", "");
KSYMTAB_FUNC(vsock_connectible_has_data, "_gpl", "");
KSYMTAB_FUNC(vsock_stream_has_space, "_gpl", "");
KSYMTAB_FUNC(vsock_data_ready, "_gpl", "");
KSYMTAB_FUNC(vsock_dgram_recvmsg, "_gpl", "");
KSYMTAB_FUNC(vsock_connectible_recvmsg, "_gpl", "");
KSYMTAB_FUNC(vsock_core_get_transport, "_gpl", "");
KSYMTAB_FUNC(vsock_core_register, "_gpl", "");
KSYMTAB_FUNC(vsock_core_unregister, "_gpl", "");
KSYMTAB_FUNC(vsock_add_tap, "_gpl", "");
KSYMTAB_FUNC(vsock_remove_tap, "_gpl", "");
KSYMTAB_FUNC(vsock_deliver_tap, "_gpl", "");
KSYMTAB_FUNC(vsock_addr_init, "_gpl", "");
KSYMTAB_FUNC(vsock_addr_validate, "_gpl", "");
KSYMTAB_FUNC(vsock_addr_bound, "_gpl", "");
KSYMTAB_FUNC(vsock_addr_unbind, "_gpl", "");
KSYMTAB_FUNC(vsock_addr_equals_addr, "_gpl", "");
KSYMTAB_FUNC(vsock_addr_cast, "_gpl", "");

SYMBOL_CRC(vsock_bind_table, 0x284e07d8, "_gpl");
SYMBOL_CRC(vsock_connected_table, 0x9bb6fd09, "_gpl");
SYMBOL_CRC(vsock_table_lock, 0xc92f7f50, "_gpl");
SYMBOL_CRC(vsock_insert_connected, 0xf29048e3, "_gpl");
SYMBOL_CRC(vsock_remove_bound, 0x1f15a71c, "_gpl");
SYMBOL_CRC(vsock_remove_connected, 0xa1df615c, "_gpl");
SYMBOL_CRC(vsock_find_bound_socket, 0x31dc5aaf, "_gpl");
SYMBOL_CRC(vsock_find_connected_socket, 0x8c28a459, "_gpl");
SYMBOL_CRC(vsock_remove_sock, 0x5f6b6450, "_gpl");
SYMBOL_CRC(vsock_for_each_connected_socket, 0x0362027a, "_gpl");
SYMBOL_CRC(vsock_add_pending, 0x29c4a0ce, "_gpl");
SYMBOL_CRC(vsock_remove_pending, 0x2e79db5c, "_gpl");
SYMBOL_CRC(vsock_enqueue_accept, 0x29bed9f3, "_gpl");
SYMBOL_CRC(vsock_assign_transport, 0x7bec242a, "_gpl");
SYMBOL_CRC(vsock_find_cid, 0x90aa8549, "_gpl");
SYMBOL_CRC(vsock_create_connected, 0x77c2a2ab, "_gpl");
SYMBOL_CRC(vsock_stream_has_data, 0x3253c866, "_gpl");
SYMBOL_CRC(vsock_connectible_has_data, 0xb3fd8719, "_gpl");
SYMBOL_CRC(vsock_stream_has_space, 0xa5cac95b, "_gpl");
SYMBOL_CRC(vsock_data_ready, 0x5c5fc535, "_gpl");
SYMBOL_CRC(vsock_dgram_recvmsg, 0xdf893e8f, "_gpl");
SYMBOL_CRC(vsock_connectible_recvmsg, 0xcfb877bc, "_gpl");
SYMBOL_CRC(vsock_core_get_transport, 0x299a987a, "_gpl");
SYMBOL_CRC(vsock_core_register, 0x6a8ca967, "_gpl");
SYMBOL_CRC(vsock_core_unregister, 0x80c8a9cf, "_gpl");
SYMBOL_CRC(vsock_add_tap, 0x7911b521, "_gpl");
SYMBOL_CRC(vsock_remove_tap, 0xf9e4e50a, "_gpl");
SYMBOL_CRC(vsock_deliver_tap, 0x0821e7dd, "_gpl");
SYMBOL_CRC(vsock_addr_init, 0x3d4b0fca, "_gpl");
SYMBOL_CRC(vsock_addr_validate, 0xec96eadf, "_gpl");
SYMBOL_CRC(vsock_addr_bound, 0x4b99648c, "_gpl");
SYMBOL_CRC(vsock_addr_unbind, 0x0e9bc9b6, "_gpl");
SYMBOL_CRC(vsock_addr_equals_addr, 0xaf2674b5, "_gpl");
SYMBOL_CRC(vsock_addr_cast, 0xb0d7bda7, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x1c\x00\x00\x00\xc0\xe4\xf1\x5e"
	"security_sock_graft\0"
	"\x18\x00\x00\x00\x51\x24\x04\x88"
	"sock_map_close\0\0"
	"\x24\x00\x00\x00\x5a\xe2\xdf\x9a"
	"sock_queue_rcv_skb_reason\0\0\0"
	"\x18\x00\x00\x00\x37\xdf\x3c\x7f"
	"try_module_get\0\0"
	"\x1c\x00\x00\x00\x48\x9f\xdb\x88"
	"__check_object_size\0"
	"\x18\x00\x00\x00\xd6\xa8\x0f\xe8"
	"misc_deregister\0"
	"\x18\x00\x00\x00\xc2\x9c\xc4\x13"
	"_copy_from_user\0"
	"\x18\x00\x00\x00\x14\x27\x52\x8d"
	"__rcu_read_lock\0"
	"\x14\x00\x00\x00\x30\x1f\x9c\x71"
	"consume_skb\0"
	"\x14\x00\x00\x00\xbf\x0f\x54\x92"
	"finish_wait\0"
	"\x1c\x00\x00\x00\xeb\x11\xa5\x51"
	"_raw_write_lock_bh\0\0"
	"\x18\x00\x00\x00\x1d\x7e\x73\x62"
	"sock_unregister\0"
	"\x18\x00\x00\x00\xf1\x90\xfd\xd5"
	"prepare_to_wait\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x18\x00\x00\x00\x38\x22\xfb\x4a"
	"add_wait_queue\0\0"
	"\x20\x00\x00\x00\xcc\x1e\xab\xe7"
	"_raw_write_unlock_bh\0\0\0\0"
	"\x18\x00\x00\x00\xaf\x0d\xb0\x9f"
	"__module_get\0\0\0\0"
	"\x18\x00\x00\x00\xae\xa3\x3c\x78"
	"sk_stream_error\0"
	"\x18\x00\x00\x00\xd8\x8e\x9c\x81"
	"sk_msg_recvmsg\0\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x1c\x00\x00\x00\xeb\xd6\xa8\xb3"
	"ns_capable_noaudit\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x14\x00\x00\x00\x2f\x30\xcf\x45"
	"__put_cred\0\0"
	"\x18\x00\x00\x00\x99\x3a\x74\xb4"
	"sk_error_report\0"
	"\x20\x00\x00\x00\x39\xe7\x75\x8a"
	"skb_queue_purge_reason\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\xfd\x3c\xd1\xb3"
	"proto_unregister\0\0\0\0"
	"\x1c\x00\x00\x00\xad\x8a\xdd\x8d"
	"schedule_timeout\0\0\0\0"
	"\x18\x00\x00\x00\xcf\x28\xd8\xb4"
	"sock_register\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x1c\x00\x00\x00\xca\x21\x60\xe4"
	"_raw_spin_unlock_bh\0"
	"\x18\x00\x00\x00\x4e\xba\x82\x76"
	"__copy_overflow\0"
	"\x18\x00\x00\x00\xeb\x5c\xfd\xb2"
	"__put_user_4\0\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x18\x00\x00\x00\xc2\xaf\x76\x80"
	"proto_register\0\0"
	"\x1c\x00\x00\x00\xba\x4a\x65\xd0"
	"woken_wake_function\0"
	"\x10\x00\x00\x00\x89\xbc\xcb\xc6"
	"capable\0"
	"\x14\x00\x00\x00\x4d\xde\x06\xf3"
	"module_put\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\xed\x57\x30\xaa"
	"sk_msg_is_readable\0\0"
	"\x1c\x00\x00\x00\x0f\x81\x69\x24"
	"__rcu_read_unlock\0\0\0"
	"\x10\x00\x00\x00\x24\x19\x8a\x05"
	"sk_free\0"
	"\x1c\x00\x00\x00\xa0\x28\x8c\xa5"
	"kfree_skb_reason\0\0\0\0"
	"\x18\x00\x00\x00\x81\x33\xdb\x7b"
	"sock_no_accept\0\0"
	"\x1c\x00\x00\x00\x31\x7b\xd1\xed"
	"sock_get_timeout\0\0\0\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x24\x00\x00\x00\xce\xce\x0e\x67"
	"__x86_indirect_thunk_rbx\0\0\0\0"
	"\x18\x00\x00\x00\x63\x5d\x9f\x32"
	"sock_no_listen\0\0"
	"\x1c\x00\x00\x00\x74\xb2\x4b\xf7"
	"mod_delayed_work_on\0"
	"\x1c\x00\x00\x00\x0c\xdc\xfc\xaa"
	"sock_recv_errqueue\0\0"
	"\x1c\x00\x00\x00\x4c\xc9\xdd\xf6"
	"lock_sock_nested\0\0\0\0"
	"\x24\x00\x00\x00\x75\x08\x94\x89"
	"mutex_lock_interruptible\0\0\0\0"
	"\x14\x00\x00\x00\x86\x8c\x61\xac"
	"sk_alloc\0\0\0\0"
	"\x1c\x00\x00\x00\x50\x53\x17\x85"
	"sock_no_socketpair\0\0"
	"\x18\x00\x00\x00\x27\x6b\x62\xfe"
	"misc_register\0\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x18\x00\x00\x00\xe1\xbe\x10\x6b"
	"_copy_to_user\0\0\0"
	"\x18\x00\x00\x00\x0b\x68\xb5\x6b"
	"sock_no_mmap\0\0\0\0"
	"\x1c\x00\x00\x00\xf7\x4a\x20\x32"
	"security_sk_clone\0\0\0"
	"\x20\x00\x00\x00\x03\x76\xdb\x5b"
	"sock_copy_user_timeval\0\0"
	"\x1c\x00\x00\x00\x9b\xfa\x19\x94"
	"nonseekable_open\0\0\0\0"
	"\x18\x00\x00\x00\xd6\x6b\xfc\x28"
	"sk_psock_drop\0\0\0"
	"\x1c\x00\x00\x00\x9d\x6e\xc5\x64"
	"__dev_queue_xmit\0\0\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x18\x00\x00\x00\x39\x63\xf4\xc6"
	"init_timer_key\0\0"
	"\x18\x00\x00\x00\x5c\x68\x4a\x05"
	"init_user_ns\0\0\0\0"
	"\x18\x00\x00\x00\xdf\xd3\x29\x67"
	"__get_user_4\0\0\0\0"
	"\x20\x00\x00\x00\xc4\x2f\x11\xe0"
	"__x86_indirect_thunk_r9\0"
	"\x18\x00\x00\x00\x0c\xc1\x6d\xd3"
	"get_random_u32\0\0"
	"\x20\x00\x00\x00\x6a\xdf\xee\xff"
	"delayed_work_timer_fn\0\0\0"
	"\x14\x00\x00\x00\xf7\x93\x5f\x33"
	"skb_clone\0\0\0"
	"\x1c\x00\x00\x00\xfc\x90\x36\x0c"
	"_raw_spin_lock_bh\0\0\0"
	"\x14\x00\x00\x00\x7d\xc9\x08\xb3"
	"wait_woken\0\0"
	"\x1c\x00\x00\x00\x88\x00\x11\x37"
	"remove_wait_queue\0\0\0"
	"\x18\x00\x00\x00\x57\x64\xdd\x36"
	"sock_no_ioctl\0\0\0"
	"\x24\x00\x00\x00\x1f\x04\x73\xad"
	"autoremove_wake_function\0\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x18\x00\x00\x00\xe1\xef\xb7\x01"
	"sock_setsockopt\0"
	"\x18\x00\x00\x00\xfd\xdf\xa3\x85"
	"sock_init_data\0\0"
	"\x18\x00\x00\x00\xd8\x97\x09\x98"
	"release_sock\0\0\0\0"
	"\x14\x00\x00\x00\xd3\x85\x33\x2d"
	"system_wq\0\0\0"
	"\x18\x00\x00\x00\x7e\x1c\x9f\x60"
	"synchronize_net\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "142F2C85A6B2C80DB4158FF");
