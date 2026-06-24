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

KSYMTAB_FUNC(drm_gem_ttm_print_info, "", "");
KSYMTAB_FUNC(drm_gem_ttm_vmap, "", "");
KSYMTAB_FUNC(drm_gem_ttm_vunmap, "", "");
KSYMTAB_FUNC(drm_gem_ttm_mmap, "", "");
KSYMTAB_FUNC(drm_gem_ttm_dumb_map_offset, "", "");

SYMBOL_CRC(drm_gem_ttm_print_info, 0x1ba3d57e, "");
SYMBOL_CRC(drm_gem_ttm_vmap, 0xe39ab7a4, "");
SYMBOL_CRC(drm_gem_ttm_vunmap, 0x271e240b, "");
SYMBOL_CRC(drm_gem_ttm_mmap, 0x695f07f0, "");
SYMBOL_CRC(drm_gem_ttm_dumb_map_offset, 0x94824f76, "");

static const char ____versions[]
__used __section("__versions") =
	"\x14\x00\x00\x00\xbb\x6d\xfb\xbd"
	"__fentry__\0\0"
	"\x20\x00\x00\x00\x35\x91\x6c\xc2"
	"drm_gem_object_lookup\0\0\0"
	"\x20\x00\x00\x00\x5f\x69\x96\x02"
	"refcount_warn_saturate\0\0"
	"\x18\x00\x00\x00\xfa\x19\xa2\x95"
	"ttm_bo_vunmap\0\0\0"
	"\x1c\x00\x00\x00\x77\xa3\x80\xd6"
	"drm_gem_object_free\0"
	"\x18\x00\x00\x00\x37\xcc\xa0\x32"
	"drm_print_bits\0\0"
	"\x1c\x00\x00\x00\xca\x39\x82\x5b"
	"__x86_return_thunk\0\0"
	"\x14\x00\x00\x00\x52\x9e\x77\x28"
	"drm_printf\0\0"
	"\x18\x00\x00\x00\xbf\xde\x9f\xa5"
	"ttm_bo_mmap_obj\0"
	"\x2c\x00\x00\x00\xc6\xfa\xb1\x54"
	"__ubsan_handle_load_invalid_value\0\0\0"
	"\x14\x00\x00\x00\xac\x56\x3f\x86"
	"ttm_bo_vmap\0"
	"\x18\x00\x00\x00\x79\x51\x44\x8c"
	"module_layout\0\0\0"
	"\x00\x00\x00\x00\x00\x00\x00\x00";

MODULE_INFO(depends, "ttm");


MODULE_INFO(srcversion, "7BD2302C39B0C354730C9D8");
