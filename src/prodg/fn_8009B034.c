#include "common.h"

void fn_8009B034(void) {
    extern u16 *lbl_8026A678;
    extern s32 lbl_8026A670, lbl_8026A674, lbl_8026A67C;
    extern f32 lbl_8026BD94;
    extern void fn_8015F78C(void *);
    extern void fn_80169C38(s32);
    if (lbl_8026A678) {
        lbl_8026A678[21]--;
        fn_8015F78C(lbl_8026A678);
        lbl_8026A678 = 0;
    }
    if (lbl_8026A670) {
        fn_80169C38(lbl_8026A670);
        lbl_8026A670 = 0;
    }
    lbl_8026BD94 = 0.0f;
    lbl_8026A674 = 0;
    lbl_8026A67C = 0;
}
