#include "common.h"

extern void fn_800FDD64(s32);
extern void fn_801341C8(char *, char *);
extern void fn_8006F0F4(u32, char *, char *);
extern void fn_80062904(int, f32, f32);
extern void fn_800B792C(int, u32);
s32 fn_801218A8(void *ctx, f32 **args)
{
    fn_800B792C(6, (u32)*args[1]);
    return 1;
}
