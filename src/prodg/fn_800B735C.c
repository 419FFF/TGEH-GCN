#include "common.h"

void fn_800B735C(f32 x) {
    extern void fn_801295E8(s32, f32);
    extern const f32 lbl_801C6DF0[];
    extern u8 lbl_80214B0C[];
    u8 *p = lbl_80214B0C;

    *(f32 *)(p + 0x6C) = x;
    fn_801295E8(*(s32 *)(p + 0x70), x / lbl_801C6DF0[0]);
}
