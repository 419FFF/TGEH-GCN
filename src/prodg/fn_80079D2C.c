#include "common.h"

void fn_80079D2C(s32 arg0) {
    M2C_UNK fn_80079154(M2C_UNK);
    extern s32 lbl_8026C224;
    if ((u32) (arg0 + 3) > 2U) {
        if (arg0 & 4) {
            lbl_8026C224 = 3;
            return;
        }
        if (arg0 & 2) {
            fn_80079154(2);
        }
    }
}
