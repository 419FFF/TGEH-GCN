#include "common.h"

void fn_80126C88(f32 volume) {
    extern s32 fn_800CCF98(void);
    extern void fn_801295E8(s32, f32);
    extern s32 lbl_8026AC38;

    if (lbl_8026AC38 != 0) {
        if (fn_800CCF98() != 0) {
            volume = 0.0f;
        }
        fn_801295E8(lbl_8026AC38, volume);
    }
}
