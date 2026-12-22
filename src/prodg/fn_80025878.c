#include "common.h"

void fn_80025878(void *arg0) {
    M2C_UNK fn_801568E8(s32);
    M2C_UNK fn_8016EDA8(s32);
    void *temp_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x100);
    fn_801568E8(M2C_FIELD(temp_r30, s32 *, 0x228));
    fn_8016EDA8(M2C_FIELD(temp_r30, s32 *, 0x22C));
}
