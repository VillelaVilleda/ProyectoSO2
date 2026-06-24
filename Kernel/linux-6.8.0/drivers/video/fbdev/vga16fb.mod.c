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
	"\x18\x00\x00\x00\xc8\x90\xa8\x07"
	"fb_alloc_cmap\0\0\0"
	"\x34\x00\x00\x00\x65\xb1\x7d\xaf"
	"devm_aperture_acquire_for_platform_device\0\0\0"
	"\x20\x00\x00\x00\x16\x11\x2f\xcd"
	"register_framebuffer\0\0\0\0"
	"\x10\x00\x00\x00\x85\xf8\xac\x11"
	"pv_ops\0\0"
	"\x14\x00\x00\x00\xe6\x10\xec\xd4"
	"BUG_func\0\0\0\0"
	"\x18\x00\x00\x00\xe7\x86\xaa\x78"
	"cfb_copyarea\0\0\0\0"
	"\x18\x00\x00\x00\xd6\xdf\xe3\xea"
	"__const_udelay\0\0"
	"\x28\x00\x00\x00\xb3\x1c\xa2\x87"
	"__ubsan_handle_out_of_bounds\0\0\0\0"
	"\x1c\x00\x00\x00\xcb\xf6\xfd\xf0"
	"__stack_chk_fail\0\0\0\0"
	"\x18\x00\x00\x00\xe5\x85\x20\x3c"
	"cfb_imageblit\0\0\0"
	"\x18\x00\x00\x00\x0a\xe9\xa6\xd1"
	"cfb_fillrect\0\0\0\0"
	"\x14\x00\x00\x00\xa2\xd8\x8c\xf1"
	"fb_io_read\0\0"
	"\x14\x00\x00\x00\x8c\x0c\x38\xba"
	"fb_io_write\0"
	"\x14\x00\x00\x00\x9f\x71\xa1\x85"
	"fb_io_mmap\0\0"
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x24\x00\x00\x00\xb9\xfd\xb2\x60"
	"__platform_driver_register\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x20\x00\x00\x00\xdd\x42\x92\x65"
	"unregister_framebuffer\0\0"
	"\x10\x00\x00\x00\x53\x39\xc0\xed"
	"iounmap\0"
	"\x18\x00\x00\x00\xc6\x71\x8b\x09"
	"fb_dealloc_cmap\0"
	"\x1c\x00\x00\x00\xf7\xcf\xca\xd2"
	"framebuffer_release\0"
	"\x14\x00\x00\x00\x90\xe2\x6d\x68"
	"restore_vga\0"
	"\x14\x00\x00\x00\x0e\x62\xa2\xe7"
	"save_vga\0\0\0\0"
	"\x24\x00\x00\x00\xc9\x69\x1c\xb3"
	"platform_driver_unregister\0\0"
	"\x10\x00\x00\x00\x7e\x3a\x2c\x12"
	"_printk\0"
	"\x1c\x00\x00\x00\x1e\xb8\x97\x46"
	"framebuffer_alloc\0\0\0"
	"\x1c\x00\x00\x00\x5e\xd7\xd8\x7c"
	"page_offset_base\0\0\0\0"
	"\x20\x00\x00\x00\x81\xda\x83\xc6"
	"set_memory_decrypted\0\0\0\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "vgastate");

MODULE_ALIAS("platform:ega-framebuffer");
MODULE_ALIAS("platform:vga-framebuffer");

MODULE_INFO(srcversion, "2D7519A673AA3B0F1FF02D7");
