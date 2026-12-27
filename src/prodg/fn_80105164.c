#include "common.h"

typedef struct { f32 m[4][4]; } M80105164;
extern M80105164 lbl_802252EC;
extern u8 lbl_80224D50[];
void fn_8016FB30(s32, void *, s32);
void fn_80090A84(f32);

void fn_80105164(void) {
    M80105164 m = lbl_802252EC;
    u8 *base = lbl_80224D50;

    m.m[3][1] += *(f32 *)(base + 0x594);
    fn_8016FB30(*(s32 *)(*(u8 **)(base + 0x598) + 0x2C), &m, 0);
    fn_80090A84(*(f32 *)(base + 0x594));
}
