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
	"\x2c\x00\x00\x00\x00\x2d\xbf\x99"
	"powercap_unregister_control_type\0\0\0\0"
	"\x2c\x00\x00\x00\x57\x8c\xb5\x9b"
	"rapl_find_package_domain_cpuslocked\0"
	"\x14\x00\x00\x00\xd5\xe3\x7d\x01"
	"nr_cpu_ids\0\0"
	"\x18\x00\x00\x00\x4a\x75\x10\x88"
	"_find_first_bit\0"
	"\x28\x00\x00\x00\x84\xa1\x4a\xb7"
	"rapl_remove_package_cpuslocked\0\0"
	"\x24\x00\x00\x00\xa6\x22\x23\xf9"
	"rapl_add_package_cpuslocked\0"
	"\x24\x00\x00\x00\x1f\xc2\x28\x62"
	"smp_call_function_single\0\0\0\0"
	"\x18\x00\x00\x00\x31\x30\x28\x66"
	"x86_match_cpu\0\0\0"
	"\x18\x00\x00\x00\x4a\xab\x6c\xe1"
	"boot_cpu_data\0\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x28\x00\x00\x00\x75\xdb\x2d\x7a"
	"powercap_register_control_type\0\0"
	"\x1c\x00\x00\x00\xd3\xff\xad\x2a"
	"__cpuhp_setup_state\0"
	"\x1c\x00\x00\x00\x65\x62\xf5\x2c"
	"__dynamic_pr_debug\0\0"
	"\x24\x00\x00\x00\xc9\x69\x1c\xb3"
	"platform_driver_unregister\0\0"
	"\x1c\x00\x00\x00\x57\x50\xe5\xa5"
	"rdmsrl_safe_on_cpu\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x10\x00\x00\x00\x85\xf8\xac\x11"
	"pv_ops\0\0"
	"\x14\x00\x00\x00\xe6\x10\xec\xd4"
	"BUG_func\0\0\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x24\x00\x00\x00\xb9\xfd\xb2\x60"
	"__platform_driver_register\0\0"
	"\x20\x00\x00\x00\xbe\x9e\x5e\x87"
	"__cpuhp_remove_state\0\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "intel_rapl_common");

MODULE_ALIAS("platform:intel_rapl_msr");

MODULE_INFO(srcversion, "5C04C88DBC111A1F1EFDB33");
