#define module_init(initfn)                                                    \
    static inline initcall_t __maybe_unused __inittest(void) {                 \
        return initfn;                                                         \
    }                                                                          \
    int init_module(void) __copy(initfn) __attribute__((alias(#initfn)));

#include <linux/fs.h>
#include <linux/kernel.h>
#include <linux/module.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Cybersyn");
MODULE_DESCRIPTION("A simple Linux char driver for the /dev/fd device");
MODULE_VERSION("1.0");

static int __init hello_init(void) {
    pr_info("Hello, world! fd driver loaded.\n");
    return 0;
}

static void __exit hello_exit(void) {
    pr_info("Goodbye, world! fd driver unloaded.\n");
}

module_init(hello_init);
module_exit(hello_exit);
