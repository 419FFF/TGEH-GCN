#include "common.h"

void fn_80125C30(void) {
    extern s32 lbl_8026ABA4;
    extern void fn_8018EA84(f32);
    extern void fn_8018EC1C(s32, s32, s32, f32);
    extern void fn_801750A4(s32);

    if (lbl_8026ABA4 != 0) {
        fn_8018EA84(0.01f);
        fn_8018EC1C(3, 0x40, 0x40, 0.2f);
        fn_801750A4(0x19);
    }
}
