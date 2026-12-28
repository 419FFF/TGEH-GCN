#include "common.h"

/* machine draft (m2c), tried by autopilot */
s32 fn_800B89D8(s32 arg0) {
    extern void *lbl_8026A7BC;
    s32 var_r11;

    var_r11 = 0;
    if ((s16) M2C_FIELD(((arg0 * 0x18) + M2C_FIELD(lbl_8026A7BC, s32 *, 0x10)), s16 *, 0x10) != 0) {
        var_r11 = 1;
    }
    return var_r11;
}
