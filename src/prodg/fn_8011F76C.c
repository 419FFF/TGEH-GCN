#include "common.h"

int fn_8011F76C(void *p, char **args) {
    extern void *fn_8012D32C(void *);
    extern void fn_800056D4(void *, int);
    void **data = (void **)(args[0] + 0x120);
    data[1] = fn_8012D32C(*(void **)(args[3] + 0x40));
    data[0] = args[5] + 4;
    fn_800056D4(args[0], 26);
    return 1;
}
