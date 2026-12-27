#include "common.h"

void fn_8012C77C(void) {
    void fn_80193B10(s32);
    extern s32 lbl_8026AC88;
    extern volatile s32 lbl_8026AC8C;
    extern s32 lbl_8026AC90;
    extern s32 lbl_8026C69C;
    if (lbl_8026AC90 == 1) {
        lbl_8026AC88 = lbl_8026AC90;
        while (lbl_8026AC8C == 0) {
        }
        fn_80193B10(lbl_8026C69C);
    }
    lbl_8026AC90--;
}
