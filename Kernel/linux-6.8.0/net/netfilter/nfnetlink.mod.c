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

KSYMTAB_FUNC(nfnl_lock, "_gpl", "");
KSYMTAB_FUNC(nfnl_unlock, "_gpl", "");
KSYMTAB_FUNC(nfnetlink_subsys_register, "_gpl", "");
KSYMTAB_FUNC(nfnetlink_subsys_unregister, "_gpl", "");
KSYMTAB_FUNC(nfnetlink_has_listeners, "_gpl", "");
KSYMTAB_FUNC(nfnetlink_send, "_gpl", "");
KSYMTAB_FUNC(nfnetlink_set_err, "_gpl", "");
KSYMTAB_FUNC(nfnetlink_unicast, "_gpl", "");
KSYMTAB_FUNC(nfnetlink_broadcast, "_gpl", "");

SYMBOL_CRC(nfnl_lock, 0x5ce3b588, "_gpl");
SYMBOL_CRC(nfnl_unlock, 0xdb065657, "_gpl");
SYMBOL_CRC(nfnetlink_subsys_register, 0xa6c15a5a, "_gpl");
SYMBOL_CRC(nfnetlink_subsys_unregister, 0xd905e200, "_gpl");
SYMBOL_CRC(nfnetlink_has_listeners, 0x62ed2e11, "_gpl");
SYMBOL_CRC(nfnetlink_send, 0xdb4cb7cf, "_gpl");
SYMBOL_CRC(nfnetlink_set_err, 0x2878ce29, "_gpl");
SYMBOL_CRC(nfnetlink_unicast, 0x2a904ceb, "_gpl");
SYMBOL_CRC(nfnetlink_broadcast, 0xa50f2949, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x18\x00\x00\x00\x7f\x79\x91\x60"
	"synchronize_rcu\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x20\x00\x00\x00\x4f\x9a\xd4\x88"
	"register_pernet_subsys\0\0"
	"\x24\x00\x00\x00\xfb\x01\x20\x2f"
	"unregister_pernet_subsys\0\0\0\0"
	"\x18\x00\x00\x00\x14\x27\x52\x8d"
	"__rcu_read_lock\0"
	"\x1c\x00\x00\x00\x0f\x81\x69\x24"
	"__rcu_read_unlock\0\0\0"
	"\x1c\x00\x00\x00\xd8\x23\x4f\xa2"
	"__request_module\0\0\0\0"
	"\x20\x00\x00\x00\xcb\x85\x32\xb8"
	"netlink_kernel_release\0\0"
	"\x20\x00\x00\x00\xc9\xe2\x0e\x98"
	"netlink_has_listeners\0\0\0"
	"\x18\x00\x00\x00\x4d\xbd\x7b\x3d"
	"netlink_set_err\0"
	"\x1c\x00\x00\x00\x8c\xd2\x9b\x01"
	"netlink_broadcast\0\0\0"
	"\x18\x00\x00\x00\xa7\x7d\x5e\xe1"
	"nlmsg_notify\0\0\0\0"
	"\x18\x00\x00\x00\x9b\x44\x5f\x4a"
	"netlink_unicast\0"
	"\x20\x00\x00\x00\xd0\xaa\x3a\x9a"
	"__netlink_kernel_create\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x14\x00\x00\x00\x40\x18\xf5\x83"
	"__nla_parse\0"
	"\x24\x00\x00\x00\xf9\xa4\xcc\x66"
	"__x86_indirect_thunk_rcx\0\0\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x14\x00\x00\x00\xf7\x93\x5f\x33"
	"skb_clone\0\0\0"
	"\x18\x00\x00\x00\xce\xb0\x1d\xc3"
	"is_vmalloc_addr\0"
	"\x18\x00\x00\x00\x37\xdf\x3c\x7f"
	"try_module_get\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x14\x00\x00\x00\xda\xd3\x09\x4a"
	"skb_pull\0\0\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x1c\x00\x00\x00\xa0\x28\x8c\xa5"
	"kfree_skb_reason\0\0\0\0"
	"\x14\x00\x00\x00\x4d\xde\x06\xf3"
	"module_put\0\0"
	"\x14\x00\x00\x00\x39\x15\xf0\xf4"
	"netlink_ack\0"
	"\x1c\x00\x00\x00\x55\x49\xfd\x60"
	"netlink_net_capable\0"
	"\x18\x00\x00\x00\xab\x48\x3a\x8a"
	"netlink_rcv_skb\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "F288615435849546E2E38A4");
