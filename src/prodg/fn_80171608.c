#include "common.h"

s32 fn_801341C8(void *, void *);
s32 fn_80169720(void *, void *, void *);
void fn_80168888(void *, void *, void *);
/* machine draft (m2c), tried by autopilot */
void *fn_80171608(s32 arg0) {
    extern M2C_UNK lbl_8023E154[];
    void *temp_r3;

    temp_r3 = fn_80169720(0x60, 1, 1);
    fn_80168888(lbl_8023E154, temp_r3, temp_r3);
    fn_801341C8(temp_r3 + 0xC, arg0);
    M2C_FIELD(temp_r3, s32 *, 0x4C) = 0;
    return temp_r3;
}
