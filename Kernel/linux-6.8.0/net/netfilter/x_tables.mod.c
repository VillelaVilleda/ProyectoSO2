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

KSYMTAB_FUNC(xt_register_target, "", "");
KSYMTAB_FUNC(xt_unregister_target, "", "");
KSYMTAB_FUNC(xt_register_targets, "", "");
KSYMTAB_FUNC(xt_unregister_targets, "", "");
KSYMTAB_FUNC(xt_register_match, "", "");
KSYMTAB_FUNC(xt_unregister_match, "", "");
KSYMTAB_FUNC(xt_register_matches, "", "");
KSYMTAB_FUNC(xt_unregister_matches, "", "");
KSYMTAB_FUNC(xt_find_match, "", "");
KSYMTAB_FUNC(xt_request_find_match, "_gpl", "");
KSYMTAB_FUNC(xt_request_find_target, "_gpl", "");
KSYMTAB_FUNC(xt_data_to_user, "_gpl", "");
KSYMTAB_FUNC(xt_match_to_user, "_gpl", "");
KSYMTAB_FUNC(xt_target_to_user, "_gpl", "");
KSYMTAB_FUNC(xt_find_revision, "_gpl", "");
KSYMTAB_FUNC(xt_check_proc_name, "", "");
KSYMTAB_FUNC(xt_check_match, "_gpl", "");
KSYMTAB_FUNC(xt_check_table_hooks, "", "");
KSYMTAB_FUNC(xt_compat_add_offset, "_gpl", "");
KSYMTAB_FUNC(xt_compat_flush_offsets, "_gpl", "");
KSYMTAB_FUNC(xt_compat_calc_jump, "_gpl", "");
KSYMTAB_FUNC(xt_compat_init_offsets, "", "");
KSYMTAB_FUNC(xt_compat_match_offset, "_gpl", "");
KSYMTAB_FUNC(xt_compat_match_from_user, "_gpl", "");
KSYMTAB_FUNC(xt_compat_match_to_user, "_gpl", "");
KSYMTAB_FUNC(xt_compat_check_entry_offsets, "", "");
KSYMTAB_FUNC(xt_check_entry_offsets, "", "");
KSYMTAB_FUNC(xt_alloc_entry_offsets, "", "");
KSYMTAB_FUNC(xt_find_jump_offset, "", "");
KSYMTAB_FUNC(xt_check_target, "_gpl", "");
KSYMTAB_FUNC(xt_copy_counters, "_gpl", "");
KSYMTAB_FUNC(xt_compat_target_offset, "_gpl", "");
KSYMTAB_FUNC(xt_compat_target_from_user, "_gpl", "");
KSYMTAB_FUNC(xt_compat_target_to_user, "_gpl", "");
KSYMTAB_FUNC(xt_alloc_table_info, "", "");
KSYMTAB_FUNC(xt_free_table_info, "", "");
KSYMTAB_FUNC(xt_find_table, "", "");
KSYMTAB_FUNC(xt_find_table_lock, "_gpl", "");
KSYMTAB_FUNC(xt_request_find_table_lock, "_gpl", "");
KSYMTAB_FUNC(xt_table_unlock, "_gpl", "");
KSYMTAB_FUNC(xt_compat_lock, "_gpl", "");
KSYMTAB_FUNC(xt_compat_unlock, "_gpl", "");
KSYMTAB_DATA(xt_recseq, "_gpl", "");
KSYMTAB_DATA(xt_tee_enabled, "_gpl", "");
KSYMTAB_FUNC(xt_counters_alloc, "", "");
KSYMTAB_FUNC(xt_replace_table, "_gpl", "");
KSYMTAB_FUNC(xt_register_table, "_gpl", "");
KSYMTAB_FUNC(xt_unregister_table, "_gpl", "");
KSYMTAB_FUNC(xt_hook_ops_alloc, "_gpl", "");
KSYMTAB_FUNC(xt_register_template, "_gpl", "");
KSYMTAB_FUNC(xt_unregister_template, "_gpl", "");
KSYMTAB_FUNC(xt_proto_init, "_gpl", "");
KSYMTAB_FUNC(xt_proto_fini, "_gpl", "");
KSYMTAB_FUNC(xt_percpu_counter_alloc, "_gpl", "");
KSYMTAB_FUNC(xt_percpu_counter_free, "_gpl", "");

SYMBOL_CRC(xt_register_target, 0xe13d5ae7, "");
SYMBOL_CRC(xt_unregister_target, 0x4fc2b74b, "");
SYMBOL_CRC(xt_register_targets, 0x0c47373c, "");
SYMBOL_CRC(xt_unregister_targets, 0xc66a3f2a, "");
SYMBOL_CRC(xt_register_match, 0x6351d77f, "");
SYMBOL_CRC(xt_unregister_match, 0x50babe02, "");
SYMBOL_CRC(xt_register_matches, 0xb879da30, "");
SYMBOL_CRC(xt_unregister_matches, 0x2fb346c1, "");
SYMBOL_CRC(xt_find_match, 0xd5714c6b, "");
SYMBOL_CRC(xt_request_find_match, 0xc1e75175, "_gpl");
SYMBOL_CRC(xt_request_find_target, 0x5d055165, "_gpl");
SYMBOL_CRC(xt_data_to_user, 0x7bce4603, "_gpl");
SYMBOL_CRC(xt_match_to_user, 0x4881179d, "_gpl");
SYMBOL_CRC(xt_target_to_user, 0xa789a0b6, "_gpl");
SYMBOL_CRC(xt_find_revision, 0xddf68fc6, "_gpl");
SYMBOL_CRC(xt_check_proc_name, 0x48012e28, "");
SYMBOL_CRC(xt_check_match, 0xc01e0351, "_gpl");
SYMBOL_CRC(xt_check_table_hooks, 0x3bf9d084, "");
SYMBOL_CRC(xt_compat_add_offset, 0x823edea5, "_gpl");
SYMBOL_CRC(xt_compat_flush_offsets, 0x04e27719, "_gpl");
SYMBOL_CRC(xt_compat_calc_jump, 0xc7fae024, "_gpl");
SYMBOL_CRC(xt_compat_init_offsets, 0x50873741, "");
SYMBOL_CRC(xt_compat_match_offset, 0x5800c790, "_gpl");
SYMBOL_CRC(xt_compat_match_from_user, 0x2fa549ae, "_gpl");
SYMBOL_CRC(xt_compat_match_to_user, 0xb7352286, "_gpl");
SYMBOL_CRC(xt_compat_check_entry_offsets, 0xa25fc115, "");
SYMBOL_CRC(xt_check_entry_offsets, 0xd87ae60d, "");
SYMBOL_CRC(xt_alloc_entry_offsets, 0x0d7f5fcd, "");
SYMBOL_CRC(xt_find_jump_offset, 0xfef779fa, "");
SYMBOL_CRC(xt_check_target, 0xec64394c, "_gpl");
SYMBOL_CRC(xt_copy_counters, 0xf6abeb06, "_gpl");
SYMBOL_CRC(xt_compat_target_offset, 0xc2c3cdf2, "_gpl");
SYMBOL_CRC(xt_compat_target_from_user, 0x826e3005, "_gpl");
SYMBOL_CRC(xt_compat_target_to_user, 0x29137fab, "_gpl");
SYMBOL_CRC(xt_alloc_table_info, 0x977fd4bf, "");
SYMBOL_CRC(xt_free_table_info, 0xe204e042, "");
SYMBOL_CRC(xt_find_table, 0x4528e275, "");
SYMBOL_CRC(xt_find_table_lock, 0x850d9212, "_gpl");
SYMBOL_CRC(xt_request_find_table_lock, 0xee73b706, "_gpl");
SYMBOL_CRC(xt_table_unlock, 0x7c264bfe, "_gpl");
SYMBOL_CRC(xt_compat_lock, 0xa7c94f1d, "_gpl");
SYMBOL_CRC(xt_compat_unlock, 0xd1e246a2, "_gpl");
SYMBOL_CRC(xt_recseq, 0x807d2b2c, "_gpl");
SYMBOL_CRC(xt_tee_enabled, 0xd3fcc511, "_gpl");
SYMBOL_CRC(xt_counters_alloc, 0xcb3e91cc, "");
SYMBOL_CRC(xt_replace_table, 0x220a5755, "_gpl");
SYMBOL_CRC(xt_register_table, 0x5ae59b13, "_gpl");
SYMBOL_CRC(xt_unregister_table, 0x5bdb0c14, "_gpl");
SYMBOL_CRC(xt_hook_ops_alloc, 0x2211956b, "_gpl");
SYMBOL_CRC(xt_register_template, 0x69be1c0d, "_gpl");
SYMBOL_CRC(xt_unregister_template, 0x6cbe7376, "_gpl");
SYMBOL_CRC(xt_proto_init, 0x0168a0f2, "_gpl");
SYMBOL_CRC(xt_proto_fini, 0x759cb723, "_gpl");
SYMBOL_CRC(xt_percpu_counter_alloc, 0x9c995c69, "_gpl");
SYMBOL_CRC(xt_percpu_counter_free, 0xbfacb837, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x10\x00\x00\x00\x5a\x25\xd5\xe2"
	"strcmp\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x10\x00\x00\x00\x94\xb6\x16\xa9"
	"strnlen\0"
	"\x18\x00\x00\x00\x37\xdf\x3c\x7f"
	"try_module_get\0\0"
	"\x18\x00\x00\x00\x8c\x89\xd4\xcb"
	"fortify_panic\0\0\0"
	"\x1c\x00\x00\x00\xd8\x23\x4f\xa2"
	"__request_module\0\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x18\x00\x00\x00\xa8\x96\x48\x5a"
	"__put_user_2\0\0\0\0"
	"\x10\x00\x00\x00\x9c\x53\x4d\x75"
	"strlen\0\0"
	"\x1c\x00\x00\x00\x48\x9f\xdb\x88"
	"__check_object_size\0"
	"\x18\x00\x00\x00\xe1\xbe\x10\x6b"
	"_copy_to_user\0\0\0"
	"\x18\x00\x00\x00\xa9\xf0\xaa\xc3"
	"__put_user_1\0\0\0\0"
	"\x10\x00\x00\x00\x85\xba\x9c\x34"
	"strchr\0\0"
	"\x18\x00\x00\x00\x81\xc8\x24\x1d"
	"___ratelimit\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x18\x00\x00\x00\xad\x23\x4c\x36"
	"mutex_is_locked\0"
	"\x10\x00\x00\x00\x97\x82\x9e\x99"
	"vfree\0\0\0"
	"\x10\x00\x00\x00\x8f\x68\xee\xd6"
	"vmalloc\0"
	"\x18\x00\x00\x00\x1c\xb4\x9f\x59"
	"kvmalloc_node\0\0\0"
	"\x18\x00\x00\x00\x14\x27\x52\x8d"
	"__rcu_read_lock\0"
	"\x1c\x00\x00\x00\x0f\x81\x69\x24"
	"__rcu_read_unlock\0\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x14\x00\x00\x00\x4d\xde\x06\xf3"
	"module_put\0\0"
	"\x10\x00\x00\x00\x49\xb3\xa9\x40"
	"vzalloc\0"
	"\x18\x00\x00\x00\xea\x18\x4e\xb4"
	"audit_enabled\0\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x1c\x00\x00\x00\x2e\x72\xfc\x5a"
	"__audit_log_nfcfg\0\0\0"
	"\x14\x00\x00\x00\xde\x7b\x8f\xca"
	"make_kuid\0\0\0"
	"\x14\x00\x00\x00\x01\xee\x58\xcd"
	"make_kgid\0\0\0"
	"\x10\x00\x00\x00\x39\xe6\x64\xdd"
	"strscpy\0"
	"\x20\x00\x00\x00\xe6\x01\x58\x93"
	"proc_create_net_data\0\0\0\0"
	"\x20\x00\x00\x00\x65\xf7\xbf\x7b"
	"proc_create_seq_private\0"
	"\x18\x00\x00\x00\x55\xdd\xe3\x0a"
	"proc_set_user\0\0\0"
	"\x1c\x00\x00\x00\xac\xee\xab\x1d"
	"remove_proc_entry\0\0\0"
	"\x14\x00\x00\x00\x4d\x95\xbd\x31"
	"seq_printf\0\0"
	"\x18\x00\x00\x00\xac\xda\xd4\xe7"
	"seq_list_next\0\0\0"
	"\x18\x00\x00\x00\xd8\x9d\x1e\xff"
	"seq_list_start\0\0"
	"\x14\x00\x00\x00\xd5\xe3\x7d\x01"
	"nr_cpu_ids\0\0"
	"\x18\x00\x00\x00\x42\x73\x9f\x94"
	"__alloc_percpu\0\0"
	"\x14\x00\x00\x00\x21\x4e\xec\xc9"
	"free_percpu\0"
	"\x24\x00\x00\x00\xfb\x01\x20\x2f"
	"unregister_pernet_subsys\0\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x14\x00\x00\x00\x61\xa7\xb8\xfb"
	"strscpy_pad\0"
	"\x10\x00\x00\x00\x38\xdf\xac\x69"
	"memcpy\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x18\x00\x00\x00\xb9\x34\xc1\x74"
	"__sw_hweight32\0\0"
	"\x14\x00\x00\x00\x45\x3a\x23\xeb"
	"__kmalloc\0\0\0"
	"\x20\x00\x00\x00\x48\x3b\xf5\xab"
	"rep_stos_alternative\0\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x10\x00\x00\x00\x6e\x75\xa1\x7a"
	"kvfree\0\0"
	"\x1c\x00\x00\x00\x75\x3f\x68\x9e"
	"__cpu_possible_mask\0"
	"\x18\x00\x00\x00\xd9\xe8\xa1\x53"
	"_find_next_bit\0\0"
	"\x1c\x00\x00\x00\x53\x54\x9a\xb1"
	"__per_cpu_offset\0\0\0\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x20\x00\x00\x00\x4f\x9a\xd4\x88"
	"register_pernet_subsys\0\0"
	"\x14\x00\x00\x00\xfc\x11\x89\x61"
	"numa_node\0\0\0"
	"\x14\x00\x00\x00\x5b\xd0\x20\x36"
	"pcpu_hot\0\0\0\0"
	"\x20\x00\x00\x00\x39\xce\x3f\x3c"
	"__local_bh_enable_ip\0\0\0\0"
	"\x1c\x00\x00\x00\xb3\x51\x73\xc0"
	"__SCT__cond_resched\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x10\x00\x00\x00\x41\xcc\xb4\x66"
	"kmemdup\0"
	"\x18\x00\x00\x00\xc2\x9c\xc4\x13"
	"_copy_from_user\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "B041F57C9B7B052D00A1EFE");
