#pragma once
#include <stddef.h>
struct dentry;
struct seq_file;
static inline void seq_puts(struct seq_file *s, const char *str) { (void)s; (void)str; }
#define DEFINE_SHOW_ATTRIBUTE(name) static const int name##_fops = 0
static inline struct dentry *debugfs_create_dir(const char *name, struct dentry *parent) { (void)name; (void)parent; return NULL; }
static inline struct dentry *debugfs_create_file(const char *name, unsigned int mode, struct dentry *parent, void *data, const void *fops) { (void)name; (void)mode; (void)parent; (void)data; (void)fops; return NULL; }
static inline void debugfs_remove_recursive(struct dentry *dentry) { (void)dentry; }
