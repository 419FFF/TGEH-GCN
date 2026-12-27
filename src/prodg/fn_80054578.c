#include "common.h"

void fn_80054578(u8 *arg0) {
    extern f32 lbl_801C0F58[];
    extern f32 lbl_801C0F5C[];
    f32 a = lbl_801C0F58[0];
    f32 b = lbl_801C0F5C[0];
    f32 *p = (f32 *)(arg0 + 0x16C);
    *(f32 *)(arg0 + 0x16C) = a;
    p[1] = b;
    p[2] = a;
    p[3] = a;
    p[4] = a;
    p[5] = a;
    p[6] = a;
    p[7] = a;
    p[8] = b;
    p[9] = a;
}
