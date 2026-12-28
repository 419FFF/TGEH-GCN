#include "common.h"

s32 fn_8006F97C(void) {
    extern const f32 lbl_801C2660[];
    extern f32 lbl_8026BB00, lbl_8026BB04;
    return lbl_8026BB00 > lbl_801C2660[0] || lbl_8026BB04 > lbl_801C2660[0];
}
