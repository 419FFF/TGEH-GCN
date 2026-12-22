#include "common.h"

void fn_80053D20(void *arg0) {
    M2C_UNK fn_800B2E70(s32);
    M2C_UNK fn_80169C38(void *);
    void *temp_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x100);
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x18));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x14));
    fn_80169C38(temp_r30);
}
