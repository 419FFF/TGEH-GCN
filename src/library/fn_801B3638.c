#include "common.h"

void fn_801B3638(s32 arg0) {
    s32 fn_80141314(s32);
    extern M2C_UNK lbl_80269B00[];
    M2C_UNK (*temp_r0)(s32, M2C_UNK);
    M2C_UNK var_r4;
    void *temp_r3;

    temp_r3 = lbl_80269B00 + (arg0 * 0x44);
    temp_r0 = M2C_FIELD(temp_r3, M2C_UNK (**)(s32, M2C_UNK), 0xDC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r3, M2C_UNK (**)(s32, M2C_UNK), 0xDC) = NULL;
        if (fn_80141314(arg0) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = -3;
        }
        temp_r0(arg0, var_r4);
    }
}
