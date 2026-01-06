#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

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



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xf46d5bf3, "mutex_lock" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0xd710adbf, "__kmalloc_noprof" },
	{ 0xf46d5bf3, "mutex_unlock" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x11169e9e, "__register_chrdev" },
	{ 0xea5ac1d9, "class_create" },
	{ 0xf98f93a7, "device_create" },
	{ 0xc1e6c71e, "__mutex_init" },
	{ 0x6fdeeff0, "device_destroy" },
	{ 0x14fcde53, "class_unregister" },
	{ 0x14fcde53, "class_destroy" },
	{ 0x52b15b3b, "__unregister_chrdev" },
	{ 0xd272d446, "__fentry__" },
	{ 0xe8213e80, "_printk" },
	{ 0x092a35a2, "_copy_from_user" },
	{ 0xba157484, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0xf46d5bf3,
	0xcb8b6ec6,
	0xd710adbf,
	0xf46d5bf3,
	0xd272d446,
	0xd272d446,
	0x11169e9e,
	0xea5ac1d9,
	0xf98f93a7,
	0xc1e6c71e,
	0x6fdeeff0,
	0x14fcde53,
	0x14fcde53,
	0x52b15b3b,
	0xd272d446,
	0xe8213e80,
	0x092a35a2,
	0xba157484,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"mutex_lock\0"
	"kfree\0"
	"__kmalloc_noprof\0"
	"mutex_unlock\0"
	"__x86_return_thunk\0"
	"__stack_chk_fail\0"
	"__register_chrdev\0"
	"class_create\0"
	"device_create\0"
	"__mutex_init\0"
	"device_destroy\0"
	"class_unregister\0"
	"class_destroy\0"
	"__unregister_chrdev\0"
	"__fentry__\0"
	"_printk\0"
	"_copy_from_user\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "A4987B6B8470B44664A1DB1");
