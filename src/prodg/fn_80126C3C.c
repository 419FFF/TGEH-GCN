#include "common.h"

void fn_80126C3C(void) {
    extern s32 fn_80129684(const char *);
    extern void fn_801295E8(s32, f32);
    extern void fn_80128CEC(s32, s32);
    extern s32 lbl_8026AC38;

    lbl_8026AC38 = fn_80129684("extrasfxLS.rain");
    if (lbl_8026AC38 != 0) {
        fn_801295E8(lbl_8026AC38, 0.0f);
        fn_80128CEC(lbl_8026AC38, 1);
    }
}
