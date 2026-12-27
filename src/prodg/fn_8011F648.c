#include "common.h"

int fn_8011F648(void *p, float **args) {
    extern void fn_800BCED8(u32 *, u32 *);
    u32 x, y;
    fn_800BCED8(&x, &y);
    *args[1] = x;
    *args[3] = y;
    return 1;
}
