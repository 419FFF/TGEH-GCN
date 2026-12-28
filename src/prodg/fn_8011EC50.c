#include "common.h"

/* machine draft (m2c), tried by autopilot */
s32 fn_8011EC50(s32 arg0, void *arg1) {
    M2C_UNK fn_800056D4(void *, M2C_UNK);
    s32 fn_8012D32C(s32);
    void *temp_r30;
    void *temp_r30_2;
    void *temp_r9;

    temp_r30 = M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(temp_r30, s32 *, 0x120) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + 4);
    temp_r30_2 = temp_r30 + 0x120;
    temp_r9 = M2C_FIELD(arg1, void **, 0x14);
    M2C_FIELD(temp_r30_2, s32 *, 4) = fn_8012D32C(M2C_FIELD(temp_r9, s32 *, 0x40));
    M2C_FIELD(temp_r30_2, f32 *, 8) = (f32) *M2C_FIELD(arg1, f32 **, 0x1C);
    fn_800056D4(M2C_FIELD(arg1, void **, 0), 0x36);
    return 1;
}
