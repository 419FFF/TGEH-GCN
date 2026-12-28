#include "common.h"

void fn_800A8AE0(void *arg0, f32 farg0, f32 farg1) {
    extern f32 lbl_801C6300[];
    f32 temp_f0;
    f32 temp_f0_2;
    void *temp_r9;

    temp_r9 = M2C_FIELD(arg0, void **, 0x2C);
    if (farg1 > lbl_801C6300[0]) {
        temp_f0 = farg0 - M2C_FIELD(temp_r9, f32 *, 0x334);
        M2C_FIELD(temp_r9, f32 *, 0x32C) = temp_f0;
        M2C_FIELD(temp_r9, f32 *, 0x330) = (f32) ((temp_f0 - M2C_FIELD(temp_r9, f32 *, 0x328)) / farg1);
        return;
    }
    temp_f0_2 = farg0 - M2C_FIELD(temp_r9, f32 *, 0x334);
    M2C_FIELD(temp_r9, f32 *, 0x328) = temp_f0_2;
    M2C_FIELD(temp_r9, f32 *, 0x32C) = temp_f0_2;
}
