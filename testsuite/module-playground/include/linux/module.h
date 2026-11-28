#pragma once
#define __CONCAT_ID2(a, b) a##b
#define __CONCAT_ID(a, b) __CONCAT_ID2(a, b)
#define MODULE_INFO(tag, info) \
    static const char __CONCAT_ID(__modinfo_, __LINE__)[] \
    __attribute__((section(".modinfo"), used, aligned(1))) = #tag "=" info

#define MODULE_AUTHOR(a) MODULE_INFO(author, a)
#define MODULE_LICENSE(l) MODULE_INFO(license, l)
#define MODULE_ALIAS(a) MODULE_INFO(alias, a)
#define MODULE_DESCRIPTION(d) MODULE_INFO(description, d)
#define MODULE_WEAKDEP(w) MODULE_INFO(weakdep, w)

#define EXPORT_SYMBOL(sym) \
    static const char __ksymtab_str_##sym[] \
    __attribute__((section("__ksymtab_strings"), used, aligned(1))) = #sym

struct __kmod_stub_module {
    int state;
    void *next;
    void *prev;
    char name[64 - sizeof(unsigned long)];
};

__attribute__((section(".gnu.linkonce.this_module"), used))
struct __kmod_stub_module __this_module = {
    .name = KBUILD_MODNAME,
};

struct __kmod_stub_modversion {
    unsigned long crc;
    char name[64 - sizeof(unsigned long)];
};

__attribute__((section("__versions"), used, aligned(sizeof(unsigned long))))
static const struct __kmod_stub_modversion __mod_versions[] = {
    { 0x12345678UL, "module_layout" },
};

MODULE_INFO(name, KBUILD_MODNAME);
MODULE_INFO(depends, "");
MODULE_INFO(vermagic, "4.4.4 SMP mod_unload ");
