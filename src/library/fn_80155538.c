#include "common.h"

s32 fn_80155538(void) {
    s32 fn_8013CD30();
    M2C_UNK fn_8013CD58(s32);
    M2C_UNK fn_8015571C(s32 *);
    M2C_UNK fn_80155980(s32 *);
    extern s32 lbl_8026CAD0;
    extern s32 lbl_8026CAD4;
    extern s8 lbl_8026CADC;
    s32 sp8;
    s32 temp_r31;

    lbl_8026CADC = 0;
    if ((s32) lbl_8026CAD4 == 0) {
        temp_r31 = fn_8013CD30();
        fn_8015571C(&sp8);
        if (sp8 & 1) {
            fn_80155980(&sp8);
            sp8 &= 0x1FFFFFFF;
            if ((u32) ((sp8 & 0x1F000000) + 0xE1000000) == 0U) {
                lbl_8026CAD0 = sp8;
                lbl_8026CAD4 = sp8 & 0x7FFF;
                lbl_8026CADC = 1;
            }
        }
        fn_8013CD58(temp_r31);
    }
    return lbl_8026CAD4;
}
