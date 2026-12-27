#include "common.h"

extern void fn_800FDD64(s32);
extern void fn_801341C8(char *, char *);
extern void fn_8006F0F4(u32, char *, char *);
extern void fn_80062904(int, f32, f32);
extern void fn_800B792C(int, u32);
s32 fn_8012194C(void *ctx, void **args)
{
    char a[512], b[512];
    u32 id = *(f32 *)args[1];
    fn_801341C8(a, *(char **)args[3]);
    fn_801341C8(b, *(char **)args[5]);
    fn_8006F0F4(id, a, b);
    return 1;
}
