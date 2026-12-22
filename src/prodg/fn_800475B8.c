#include "common.h"

void fn_800475B8(void *arg0) {
    M2C_UNK fn_800B2E70(s32);
    M2C_UNK fn_80169C38(void *);
    void *temp_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x100);
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x30));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x38));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x34));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x3C));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x40));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x44));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x48));
    fn_80169C38(temp_r30);
}
