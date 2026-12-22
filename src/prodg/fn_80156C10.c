#include "common.h"

void *fn_80156C10(s32 arg0) {
    void *fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80169E14();
    M2C_UNK fn_80169E54();
    void *temp_r30;

    fn_80169E14();
    temp_r30 = fn_80169720(0xC, 1, 1);
    fn_80169E54();
    M2C_FIELD(temp_r30, s32 *, 8) = arg0;
    return temp_r30;
}
