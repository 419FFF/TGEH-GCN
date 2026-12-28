#include "common.h"

void fn_801A8960(u32 index, s32 arg) {
    u32 *fn_801A8ED4(u32);
    void fn_8013A79C(u8 *, u32);
    void fn_801A8AE0(s32, s32);
    void fn_801A8AFC(s32, s32);
    void fn_801A8A94(u32);
    u32 *flags = fn_801A8ED4(index);
    flags[0] = 0;
    flags[1] = 0;
    fn_8013A79C((u8 *)flags, 8);
    fn_801A8AE0(arg, 0);
    fn_801A8AFC(arg, 0);
    fn_801A8A94(index);
}
