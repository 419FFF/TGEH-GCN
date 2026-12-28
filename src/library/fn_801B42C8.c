#include "common.h"

/* machine draft (m2c), tried by autopilot */
typedef struct { s32 a, b, c, d; } Sx;

s32 fn_801B42C8(s32 arg0, void **arg1) {
    M2C_UNK fn_8013CD30();
    M2C_UNK fn_8013CD58();
    extern M2C_UNK lbl_80269B00[];
    s32 var_r31;
    Sx *temp_r30;

    temp_r30 = (Sx *)((s8 *)lbl_80269B00 + (arg0 * 0x110));
    if ((arg0 < 0) || (arg0 >= 2) || ((u32) M2C_FIELD(temp_r30, u32 *, 0x10C) == 0U)) {
        return -0x80;
    }
    fn_8013CD30();
    if ((s32) temp_r30->a == 0) {
        var_r31 = -3;
    } else if ((s32) temp_r30->b == -1) {
        var_r31 = -1;
    } else {
        temp_r30->b = -1;
        var_r31 = 0;
        M2C_FIELD(temp_r30, s32 *, 0xD0) = 0;
        *arg1 = temp_r30;
    }
    fn_8013CD58();
    return var_r31;
}
