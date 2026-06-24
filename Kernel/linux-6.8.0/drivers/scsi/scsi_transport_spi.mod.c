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

KSYMTAB_FUNC(spi_dv_device, "", "");
KSYMTAB_FUNC(spi_schedule_dv_device, "", "");
KSYMTAB_FUNC(spi_display_xfer_agreement, "", "");
KSYMTAB_FUNC(spi_populate_width_msg, "_gpl", "");
KSYMTAB_FUNC(spi_populate_sync_msg, "_gpl", "");
KSYMTAB_FUNC(spi_populate_ppr_msg, "_gpl", "");
KSYMTAB_FUNC(spi_populate_tag_msg, "_gpl", "");
KSYMTAB_FUNC(spi_print_msg, "", "");
KSYMTAB_FUNC(spi_attach_transport, "", "");
KSYMTAB_FUNC(spi_release_transport, "", "");

SYMBOL_CRC(spi_dv_device, 0x0aa2b06c, "");
SYMBOL_CRC(spi_schedule_dv_device, 0x08e2fe6d, "");
SYMBOL_CRC(spi_display_xfer_agreement, 0x7e5a2e7b, "");
SYMBOL_CRC(spi_populate_width_msg, 0xcffa2aff, "_gpl");
SYMBOL_CRC(spi_populate_sync_msg, 0xa0c71dac, "_gpl");
SYMBOL_CRC(spi_populate_ppr_msg, 0x0ef06974, "_gpl");
SYMBOL_CRC(spi_populate_tag_msg, 0xb0b21fb7, "_gpl");
SYMBOL_CRC(spi_print_msg, 0x3686ea09, "");
SYMBOL_CRC(spi_attach_transport, 0x3d57f687, "");
SYMBOL_CRC(spi_release_transport, 0x205e3b04, "");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\xd3\x85\x33\x2d"
	"system_wq\0\0\0"
	"\x18\x00\x00\x00\x36\xf2\xb6\xc5"
	"queue_work_on\0\0\0"
	"\x28\x00\x00\x00\x60\x03\xe9\x8e"
	"attribute_container_register\0\0\0\0"
	"\x28\x00\x00\x00\x3c\x2c\x89\xb3"
	"attribute_container_unregister\0\0"
	"\x1c\x00\x00\x00\xd5\xa1\xfa\xde"
	"sysfs_chmod_file\0\0\0\0"
	"\x20\x00\x00\x00\xbf\x85\x7d\x8c"
	"scsi_is_target_device\0\0\0"
	"\x10\x00\x00\x00\x9c\x53\x4d\x75"
	"strlen\0\0"
	"\x10\x00\x00\x00\x11\x13\x92\x5a"
	"strncmp\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x2c\x00\x00\x00\x61\xe5\x48\xa6"
	"__ubsan_handle_shift_out_of_bounds\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x24\x00\x00\x00\x97\x70\x48\x65"
	"__x86_indirect_thunk_rax\0\0\0\0"
	"\x24\x00\x00\x00\x7c\xb2\x83\x63"
	"__x86_indirect_thunk_rdx\0\0\0\0"
	"\x14\x00\x00\x00\x5f\x81\x29\x32"
	"_dev_printk\0"
	"\x1c\x00\x00\x00\xbc\x84\x9a\x5a"
	"scsi_execute_cmd\0\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x10\x00\x00\x00\xc5\x8f\x57\xfb"
	"memset\0\0"
	"\x20\x00\x00\x00\xc1\xd2\x6b\xe5"
	"scsi_device_set_state\0\0\0"
	"\x10\x00\x00\x00\xa7\xd0\x9a\x44"
	"memcmp\0\0"
	"\x1c\x00\x00\x00\xfb\x51\xa3\x74"
	"sdev_prefix_printk\0\0"
	"\x1c\x00\x00\x00\x24\xef\xa9\x93"
	"scsi_is_host_device\0"
	"\x20\x00\x00\x00\xc8\x5b\x95\x2d"
	"device_for_each_child\0\0\0"
	"\x1c\x00\x00\x00\x66\xd4\xf2\xd3"
	"scsi_is_sdev_device\0"
	"\x18\x00\x00\x00\x29\x03\x00\x20"
	"simple_strtoul\0\0"
	"\x14\x00\x00\x00\x6e\x4a\x6e\x65"
	"snprintf\0\0\0\0"
	"\x1c\x00\x00\x00\x75\x3c\xbb\x02"
	"sysfs_update_group\0\0"
	"\x18\x00\x00\x00\x9f\x0c\xfb\xce"
	"__mutex_init\0\0\0\0"
	"\x20\x00\x00\x00\x67\x50\x4c\x20"
	"scsi_dev_info_add_list\0\0"
	"\x28\x00\x00\x00\xf7\xea\x33\x27"
	"scsi_dev_info_list_add_keyed\0\0\0\0"
	"\x24\x00\x00\x00\xbd\x6b\x73\x7a"
	"transport_class_register\0\0\0\0"
	"\x28\x00\x00\x00\x02\x2f\x02\xdc"
	"anon_transport_class_register\0\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x24\x00\x00\x00\xa6\xc3\xf1\xb3"
	"scsi_get_device_flags_keyed\0"
	"\x14\x00\x00\x00\x07\x21\x3e\x91"
	"_dev_info\0\0\0"
	"\x24\x00\x00\x00\xd1\xc8\x49\x5e"
	"transport_class_unregister\0\0"
	"\x28\x00\x00\x00\x11\x4a\xf7\x54"
	"anon_transport_class_unregister\0"
	"\x24\x00\x00\x00\x60\xfa\xbd\x97"
	"scsi_dev_info_remove_list\0\0\0"
	"\x10\x00\x00\x00\xfd\xf9\x3f\x3c"
	"sprintf\0"
	"\x1c\x00\x00\x00\xe3\x85\x10\x05"
	"lock_system_sleep\0\0\0"
	"\x20\x00\x00\x00\x33\xba\x45\xac"
	"scsi_autopm_get_device\0\0"
	"\x18\x00\x00\x00\xa3\x93\xe8\xc3"
	"scsi_device_get\0"
	"\x1c\x00\x00\x00\x63\xa5\x03\x4c"
	"random_kmalloc_seed\0"
	"\x18\x00\x00\x00\x4f\x17\xff\xb4"
	"kmalloc_caches\0\0"
	"\x18\x00\x00\x00\x1a\xd3\x1b\xc6"
	"kmalloc_trace\0\0\0"
	"\x1c\x00\x00\x00\xb3\x98\x0b\x04"
	"scsi_device_quiesce\0"
	"\x1c\x00\x00\x00\x90\xf9\xfc\xc0"
	"scsi_target_quiesce\0"
	"\x14\x00\x00\x00\x4b\x8d\xfa\x4d"
	"mutex_lock\0\0"
	"\x24\x00\x00\x00\xf9\xa4\xcc\x66"
	"__x86_indirect_thunk_rcx\0\0\0\0"
	"\x18\x00\x00\x00\x38\xf0\x13\x32"
	"mutex_unlock\0\0\0\0"
	"\x1c\x00\x00\x00\x04\x88\x63\x90"
	"scsi_target_resume\0\0"
	"\x10\x00\x00\x00\xba\x0c\x7a\x03"
	"kfree\0\0\0"
	"\x18\x00\x00\x00\x00\x45\xba\xf0"
	"scsi_device_put\0"
	"\x20\x00\x00\x00\x3d\x90\x22\xfc"
	"scsi_autopm_put_device\0\0"
	"\x1c\x00\x00\x00\xdb\x5d\x3c\x89"
	"unlock_system_sleep\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "761E441D78B056ACC7DCC81");
