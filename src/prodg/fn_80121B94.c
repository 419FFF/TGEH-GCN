#include "common.h"

s32 fn_80121B94(void *ctx, void **args)
{
    extern void fn_800A8AE0(void *, float, float);
    fn_800A8AE0(args[0], *(float *)args[3], *(float *)args[5]);
    return 1;
}
