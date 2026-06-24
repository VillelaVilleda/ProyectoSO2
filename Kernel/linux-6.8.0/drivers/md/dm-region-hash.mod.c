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

KSYMTAB_FUNC(dm_rh_region_to_sector, "_gpl", "");
KSYMTAB_FUNC(dm_rh_bio_to_region, "_gpl", "");
KSYMTAB_FUNC(dm_rh_region_context, "_gpl", "");
KSYMTAB_FUNC(dm_rh_get_region_key, "_gpl", "");
KSYMTAB_FUNC(dm_rh_get_region_size, "_gpl", "");
KSYMTAB_FUNC(dm_region_hash_create, "_gpl", "");
KSYMTAB_FUNC(dm_region_hash_destroy, "_gpl", "");
KSYMTAB_FUNC(dm_rh_dirty_log, "_gpl", "");
KSYMTAB_FUNC(dm_rh_get_state, "_gpl", "");
KSYMTAB_FUNC(dm_rh_mark_nosync, "_gpl", "");
KSYMTAB_FUNC(dm_rh_update_states, "_gpl", "");
KSYMTAB_FUNC(dm_rh_inc_pending, "_gpl", "");
KSYMTAB_FUNC(dm_rh_dec, "_gpl", "");
KSYMTAB_FUNC(dm_rh_recovery_prepare, "_gpl", "");
KSYMTAB_FUNC(dm_rh_recovery_start, "_gpl", "");
KSYMTAB_FUNC(dm_rh_recovery_end, "_gpl", "");
KSYMTAB_FUNC(dm_rh_recovery_in_flight, "_gpl", "");
KSYMTAB_FUNC(dm_rh_flush, "_gpl", "");
KSYMTAB_FUNC(dm_rh_delay, "_gpl", "");
KSYMTAB_FUNC(dm_rh_stop_recovery, "_gpl", "");
KSYMTAB_FUNC(dm_rh_start_recovery, "_gpl", "");

SYMBOL_CRC(dm_rh_region_to_sector, 0x38972f23, "_gpl");
SYMBOL_CRC(dm_rh_bio_to_region, 0x2626e994, "_gpl");
SYMBOL_CRC(dm_rh_region_context, 0xd8aa4284, "_gpl");
SYMBOL_CRC(dm_rh_get_region_key, 0x7d5e1815, "_gpl");
SYMBOL_CRC(dm_rh_get_region_size, 0xf92b8a3d, "_gpl");
SYMBOL_CRC(dm_region_hash_create, 0x07764b3b, "_gpl");
SYMBOL_CRC(dm_region_hash_destroy, 0x38efaf5a, "_gpl");
SYMBOL_CRC(dm_rh_dirty_log, 0xafa0a6b8, "_gpl");
SYMBOL_CRC(dm_rh_get_state, 0x57e16c3e, "_gpl");
SYMBOL_CRC(dm_rh_mark_nosync, 0x9085e5d6, "_gpl");
SYMBOL_CRC(dm_rh_update_states, 0x3a18389a, "_gpl");
SYMBOL_CRC(dm_rh_inc_pending, 0x4517471d, "_gpl");
SYMBOL_CRC(dm_rh_dec, 0x5f4a6e61, "_gpl");
SYMBOL_CRC(dm_rh_recovery_prepare, 0xbe38a431, "_gpl");
SYMBOL_CRC(dm_rh_recovery_start, 0x01d2f9ac, "_gpl");
SYMBOL_CRC(dm_rh_recovery_end, 0xa83588eb, "_gpl");
SYMBOL_CRC(dm_rh_recovery_in_flight, 0xfd93482e, "_gpl");
SYMBOL_CRC(dm_rh_flush, 0xa53387c7, "_gpl");
SYMBOL_CRC(dm_rh_delay, 0x42cc4794, "_gpl");
SYMBOL_CRC(dm_rh_stop_recovery, 0x7774620f, "_gpl");
SYMBOL_CRC(dm_rh_start_recovery, 0x7d053fc5, "_gpl");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x1c\x00\x00\x00\x7b\xcc\x27\x84"
	"_raw_spin_lock_irq\0\0"
	"\x20\x00\x00\x00\x53\x0f\x75\x4b"
	"_raw_spin_unlock_irq\0\0\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x18\x00\x00\x00\xf0\x61\x8c\xfe"
	"_raw_read_lock\0\0"
	"\x1c\x00\x00\x00\xb6\x55\x4d\xdd"
	"_raw_read_unlock\0\0\0\0"
	"\x20\x00\x00\x00\x0b\x05\xdb\x34"
	"_raw_spin_lock_irqsave\0\0"
	"\x24\x00\x00\x00\x70\xce\x5c\xd3"
	"_raw_spin_unlock_irqrestore\0"
	"\x0c\x00\x00\x00\x66\x69\x2a\xcf"
	"up\0\0"
	"\x1c\x00\x00\x00\x90\x01\xca\x3a"
	"_raw_write_lock_irq\0"
	"\x18\x00\x00\x00\x64\xbd\x8f\xba"
	"_raw_spin_lock\0\0"
	"\x1c\x00\x00\x00\x34\x4b\xb5\xb5"
	"_raw_spin_unlock\0\0\0\0"
	"\x20\x00\x00\x00\xf4\xba\x76\x9f"
	"_raw_write_unlock_irq\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x18\x00\x00\x00\xe7\xe3\x97\xa8"
	"mempool_free\0\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x10\x00\x00\x00\xca\xaf\x26\x66"
	"down\0\0\0\0"
	"\x20\x00\x00\x00\x46\x62\x8b\x1c"
	"dm_dirty_log_destroy\0\0\0\0"
	"\x18\x00\x00\x00\x31\x64\xe4\x38"
	"mempool_exit\0\0\0\0"
	"\x10\x00\x00\x00\x97\x82\x9e\x99"
	"vfree\0\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x10\x00\x00\x00\x8f\x68\xee\xd6"
	"vmalloc\0"
	"\x18\x00\x00\x00\xf1\x7c\x03\x6a"
	"mempool_kfree\0\0\0"
	"\x18\x00\x00\x00\x31\x6d\x5a\xd3"
	"mempool_kmalloc\0"
	"\x18\x00\x00\x00\xe3\x5d\xc8\x15"
	"mempool_init\0\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x18\x00\x00\x00\xec\x2a\x76\xc3"
	"mempool_alloc\0\0\0"
	"\x18\x00\x00\x00\x63\xc0\xff\xe9"
	"down_trylock\0\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "dm-log");


MODULE_INFO(srcversion, "D21EDDEAF92C440CFFFEFCC");
