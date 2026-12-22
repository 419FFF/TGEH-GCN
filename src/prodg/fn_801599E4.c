#include "common.h"

s32 fn_801599E4(void *arg0) {
    void *fn_8015FC90(void *, M2C_UNK);
    s32 var_r31;
    void *temp_r10;
    void *temp_r3;

    var_r31 = 0xFFFF;
    temp_r3 = fn_8015FC90(M2C_FIELD(arg0, void **, 0x30), 0);
    if (temp_r3 != NULL) {
        temp_r10 = M2C_FIELD(arg0, void **, 0x30);
        var_r31 = M2C_FIELD(temp_r3, u16 *, 2) - 1;
        M2C_FIELD(temp_r10, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_r10, u16 *, 0x2A) - 1);
    }
    return var_r31;
}
