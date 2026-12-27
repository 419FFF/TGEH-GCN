#include "common.h"

void fn_80125AC8(s32 down) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABE8;
    extern const f32 lbl_801D1864[];
    extern const f32 lbl_801D1868[];
    extern const f32 lbl_801D186C[];

    if (lbl_8026ABA4 != 0) {
        if (down) {
            lbl_8026ABE8 -= lbl_801D1864[0];
            if (lbl_8026ABE8 < lbl_801D1868[0]) {
                lbl_8026ABE8 = lbl_801D1868[0];
            }
        } else {
            lbl_8026ABE8 += lbl_801D1864[0];
            if (lbl_8026ABE8 > lbl_801D186C[0]) {
                lbl_8026ABE8 = lbl_801D186C[0];
            }
        }
    }
}
