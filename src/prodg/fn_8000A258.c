#include "common.h"

s32 fn_8000A258(s32 arg0) {
    extern s32 lbl_8026C2BC;
    s32 *var_r9;
    s32 temp_r0;
    s32 var_ctr;
    s32 var_r3;

    var_ctr = 0x14;
    var_r3 = 0;
    var_r9 = lbl_8026C2BC + 0x1870;
loop_1:
    temp_r0 = *var_r9;
    var_r9 += 0x23;
    if (temp_r0 != arg0) {
        var_r3 += 1;
        var_ctr -= 1;
        if (var_ctr == 0) {
            return -1;
        }
        goto loop_1;
    }
    return var_r3;
}
