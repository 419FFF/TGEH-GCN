#include "common.h"

s32 fn_8015E4D4(void *arg0) {
    void *fn_8015FC90(void *, M2C_UNK);
    s32 var_r3;
    void *temp_r10;
    void *temp_r3;

    temp_r3 = fn_8015FC90(M2C_FIELD(arg0, void **, 0x30), 0);
    var_r3 = 0xFFFF;
    if (temp_r3 != NULL) {
        temp_r10 = M2C_FIELD(arg0, void **, 0x30);
        var_r3 = M2C_FIELD(temp_r3, u16 *, 2) - 1;
        M2C_FIELD(temp_r10, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_r10, u16 *, 0x2A) - 1);
    }
    return var_r3;
}
