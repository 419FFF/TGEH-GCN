#include "common.h"

/* machine draft (m2c), tried by autopilot */
void fn_801B16E0(void *arg0) {
    extern M2C_UNK lbl_80268300[];
    *(M2C_UNK *)((s8 *)lbl_80268300 + (M2C_FIELD(arg0, s32 *, 0x18) * 0x60)) = 0;
}
