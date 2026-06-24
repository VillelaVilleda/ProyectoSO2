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
	"\x1c\x00\x00\x00\x61\xa1\x68\x77"
	"gnet_stats_copy_app\0"
	"\x18\x00\x00\x00\x1d\x0f\x67\x85"
	"rtnl_is_locked\0\0"
	"\x18\x00\x00\x00\x18\x01\x47\x56"
	"__warn_printk\0\0\0"
	"\x14\x00\x00\x00\x40\x18\xf5\x83"
	"__nla_parse\0"
	"\x20\x00\x00\x00\x8e\x45\xd2\xe6"
	"do_trace_netlink_extack\0"
	"\x18\x00\x00\x00\xbe\x00\x4f\x65"
	"tcf_block_get\0\0\0"
	"\x18\x00\x00\x00\x1c\xb4\x9f\x59"
	"kvmalloc_node\0\0\0"
	"\x1c\x00\x00\x00\xa0\x28\x8c\xa5"
	"kfree_skb_reason\0\0\0\0"
	"\x1c\x00\x00\x00\x61\xc9\x46\x0c"
	"__pskb_pull_tail\0\0\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x18\x00\x00\x00\x30\xda\xba\xf0"
	"register_qdisc\0\0"
	"\x18\x00\x00\x00\x07\xfb\xcf\x62"
	"tcf_block_put\0\0\0"
	"\x10\x00\x00\x00\x6e\x75\xa1\x7a"
	"kvfree\0\0"
	"\x18\x00\x00\x00\xd8\x34\x46\x05"
	"rtnl_kfree_skbs\0"
	"\x10\x00\x00\x00\xc5\x8f\x57\xfb"
	"memset\0\0"
	"\x1c\x00\x00\x00\x42\xfb\xb9\x05"
	"unregister_qdisc\0\0\0\0"
	"\x10\x00\x00\x00\x67\x42\xdf\x09"
	"nla_put\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x18\x00\x00\x00\xfc\xa3\x97\xd0"
	"tcf_classify\0\0\0\0"
	"\x14\x00\x00\x00\x65\x93\x3f\xb4"
	"ktime_get\0\0\0"
	"\x24\x00\x00\x00\x74\x3e\xa8\x7a"
	"qdisc_tree_reduce_backlog\0\0\0"
	"\x18\x00\x00\x00\x58\xa0\xf2\xcf"
	"__skb_get_hash\0\0"
	"\x18\x00\x00\x00\x02\x03\xa3\xb1"
	"skb_copy_bits\0\0\0"
	"\x20\x00\x00\x00\xdb\xb9\x6f\x64"
	"gnet_stats_copy_queue\0\0\0"
	"\x1c\x00\x00\x00\xfc\x90\x36\x0c"
	"_raw_spin_lock_bh\0\0\0"
	"\x1c\x00\x00\x00\xca\x21\x60\xe4"
	"_raw_spin_unlock_bh\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "B0EDAEAB25D924771C74F54");
