#include "common.h"

void fn_8018553C(s32 arg0) {
    M2C_UNK fn_801521B4(s32, s32 *, f32, f32, f32, f32);
    extern s32 lbl_8026CC6C;
    extern s32 lbl_8026CC70;
    extern s32 lbl_8026CC74;
    extern f32 lbl_8026CC78;
    extern f32 lbl_8026CC7C;
    extern f32 lbl_8026CC80;
    extern f32 lbl_8026CC84;
    s32 sp8;

    if (((s32) lbl_8026CC6C != 0) || (arg0 == 0)) {
        sp8 = lbl_8026CC74;
        fn_801521B4(0, &sp8, lbl_8026CC78, lbl_8026CC7C, lbl_8026CC84, lbl_8026CC80);
        return;
    }
    sp8 = lbl_8026CC74;
    fn_801521B4(lbl_8026CC70, &sp8, lbl_8026CC78, lbl_8026CC7C, lbl_8026CC84, lbl_8026CC80);
}
