#include "common.h"

void fn_80068064(void) {
    M2C_UNK fn_800675C0(s32, M2C_UNK);
    M2C_UNK fn_80067890(s32);
    M2C_UNK fn_80067DDC();
    extern s32 lbl_8026A4B8;
    extern s32 lbl_8026A4C8;
    extern s32 lbl_8026ABAC;
    extern s32 lbl_8026BACC;
    extern s32 lbl_8026BAD0;
    if ((s32) lbl_8026ABAC != 0) {
        if ((s32) lbl_8026A4C8 != 0) {
            fn_800675C0(lbl_8026BACC, 0);
            fn_800675C0(lbl_8026BAD0, 0);
            if ((s32) lbl_8026A4B8 != 0) {
                fn_800675C0(lbl_8026BACC, 1);
                fn_800675C0(lbl_8026BAD0, 1);
            }
        } else {
            fn_80067DDC();
            fn_80067890(lbl_8026BACC);
            fn_80067890(lbl_8026BAD0);
        }
    }
}
