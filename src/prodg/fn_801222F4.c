#include "common.h"

extern void fn_800056D4(void *, int);
extern void fn_800056D4(void *, int);
extern void fn_800056D4(void *, int);
s32 fn_801222F4(void *ctx, void **args)
{
    extern void fn_80065884(void *, float, float, float, float);
    extern void fn_8005B068(int);
    fn_80065884(args[1], *(float *)args[3], *(float *)args[5],
                *(float *)args[7], *(float *)args[9]);
    fn_8005B068(0x18);
    return 1;
}
extern void fn_800056D4(void *, int);
