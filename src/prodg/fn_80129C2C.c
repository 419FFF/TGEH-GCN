#include "common.h"

extern s32 lbl_8026C660;
extern s32 lbl_8026C658;
extern s32 lbl_8026C64C;
extern s32 lbl_8026C650;
extern s32 lbl_8026C65C;
extern s32 lbl_8026C648;
extern s32 lbl_8026C644;
extern s32 fn_8015F140(s32, s32);
extern void fn_8015F78C(s32);
extern void fn_8016EDA8(s32);
extern void fn_8018F81C(s32);
extern void fn_801918F4(s32);
extern void fn_801917DC(s32);

void fn_80129C2C(void) {
    if (lbl_8026C64C != 0) {
        fn_8015F78C(lbl_8026C64C);
        lbl_8026C64C = 0;
    }
    if (lbl_8026C650 != 0) {
        fn_801918F4(lbl_8026C650);
        lbl_8026C650 = 0;
    }
    if (lbl_8026C65C != -1) {
        fn_8018F81C(lbl_8026C65C);
        lbl_8026C65C = -1;
    }
    if (lbl_8026C658 != 0) {
        fn_8015F78C(lbl_8026C658);
        lbl_8026C658 = 0;
    }
    if (lbl_8026C648 != 0) {
        fn_8016EDA8(lbl_8026C648);
        lbl_8026C648 = 0;
    }
}
