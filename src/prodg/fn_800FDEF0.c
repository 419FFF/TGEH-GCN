#include "common.h"

extern u8 lbl_8022175C[];
void fn_801295E8(s32, f32);
void fn_80128CB0(s32, s32, s32);

void fn_800FDEF0(s32 a, f32 x, f32 y) {
    u8 *s = lbl_8022175C;

    *(s32 *)(s + 0x48) = a;
    *(f32 *)(s + 0x50) = x;
    *(f32 *)(s + 0x7C) = -y;
    fn_801295E8(*(s32 *)(s + 0xA4), 1.0f);
    fn_80128CB0(*(s32 *)(s + 0xA4), *(s32 *)(s + 0xAC), 1);
    *(s32 *)(s + 0x4C) = 5;
}
