#include "common.h"

s32 fn_80147240(void *arg0) {
    M2C_UNK fn_8013CD30();
    M2C_UNK fn_8013CD58();
    s32 temp_r0;
    s32 var_r31;

    fn_8013CD30();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 == 3) {
        var_r31 = 1;
    } else {
        var_r31 = temp_r0;
    }
    fn_8013CD58();
    return var_r31;
}
