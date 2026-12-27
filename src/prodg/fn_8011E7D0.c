#include "common.h"

extern void fn_800056D4(void *, int);
extern void fn_800056D4(void *, int);
extern void fn_800056D4(void *, int);
s32 fn_8011E7D0(void *ctx, void **args)
{
    *(void **)((char *)args[0] + 0x120) = (char *)args[3] + 4;
    fn_800056D4(args[0], 12);
    return 1;
}
extern void **fn_8011B760(int);
extern void fn_801252F4(void *, void **, float *, int, float);
