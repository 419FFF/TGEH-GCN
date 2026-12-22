#include "common.h"

void fn_80092D9C(void) {
    extern void fn_800CAB68(s32);
    extern s32 lbl_8026A638;

    if (lbl_8026A638 != 0) {
        fn_800CAB68(lbl_8026A638);
    }
    lbl_8026A638 = 0;
}
