#include "common.h"

void fn_80054528(void *arg0) {
    M2C_UNK fn_800B2E70(s32);
    M2C_UNK fn_80169C38(void *);
    void *temp_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x100);
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x14));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x10));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 8));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0xC));
    fn_80169C38(temp_r30);
}
