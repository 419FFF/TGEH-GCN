#include "common.h"

void fn_800C644C(s32 arg0, s32 arg1) {
    extern s32 lbl_8026C258;
    extern s32 lbl_8026C260;
    extern s32 lbl_8026C294;
    if (lbl_8026C258 == 0xB || lbl_8026C258 == 0x1C) {
        lbl_8026C260 = arg0;
        lbl_8026C294 = (lbl_8026C258 == 0xB) ? 0x1E : 0x1C;
        if (arg1 != 0) {
            lbl_8026C258 = 0x2F;
        } else {
            lbl_8026C258 = 0x12D;
        }
    }
}
