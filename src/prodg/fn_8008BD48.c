#include "common.h"

/* machine draft (m2c), tried by autopilot */
void fn_8008BD48(void *arg0) {
    extern M2C_UNK lbl_8026BD24;
    void *temp_r9;

    temp_r9 = (M2C_FIELD(arg0, s32 *, 0xD8) * 8) + (s8 *)&lbl_8026BD24;
    M2C_FIELD(temp_r9, s32 *, 4) = (s32) (M2C_FIELD(temp_r9, s32 *, 4) - 1);
}
