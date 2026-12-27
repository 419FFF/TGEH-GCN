#include "common.h"

s32 fn_801554AC(s32 arg0, s32 arg1) {
    s32 fn_8013CD30();
    M2C_UNK fn_8013CD58(s32);
    M2C_UNK fn_801558A4(s32, s32, s32);
    extern s32 lbl_8026CAD0;
    extern s32 lbl_8026CAD4;
    extern s8 lbl_8026CADC;
    s32 temp_r31;
    s32 var_r3;

    temp_r31 = fn_8013CD30();
    if (lbl_8026CAD0 & 0x10000) {
        var_r3 = 0x1000;
    } else {
        var_r3 = 0;
    }
    fn_801558A4(var_r3 + 0x1E000, arg0, (arg1 + 3) & 0xFFFFFFFC);
    lbl_8026CAD4 = 0;
    lbl_8026CADC = 0;
    fn_8013CD58(temp_r31);
    return 0;
}
