#include "common.h"

void fn_800BB1A8(void) {
    void fn_80128CEC(s32, int);
    void fn_801295E8(s32, f32);
    extern const f32 lbl_801C76B0[];
    extern s32 lbl_8026C008;
    extern u8 lbl_8026C014;
    extern f32 lbl_8026C018;
    f32 v = lbl_801C76B0[0];
    lbl_8026C014 = 1;
    lbl_8026C018 = v;
    fn_80128CEC(lbl_8026C008, 1);
    fn_801295E8(lbl_8026C008, v);
}
