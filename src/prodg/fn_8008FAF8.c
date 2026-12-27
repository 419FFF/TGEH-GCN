#include "common.h"

void fn_8008FAF8(void) {
    extern void fn_8015C63C(void *, f32);
    extern u8 *lbl_80200748[5];
    extern s32 lbl_8026BD38;
    extern s32 lbl_8026BD3C;
    u8 *obj = lbl_80200748[0];

    if (lbl_8026BD3C == 0 && lbl_8026BD38 != 0) {
        lbl_8026BD3C = 10;
        fn_8015C63C(obj + 0x54, 0.001f);
    }
}
