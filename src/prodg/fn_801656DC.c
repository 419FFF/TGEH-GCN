#include "common.h"

void fn_801656DC(s32 object) {
    extern s32 lbl_8026AF24;
    extern s32 lbl_80237E2C[];
    s32 value = M2C_FIELD(object, s32 *, 0x2594);
    lbl_8026AF24 = object;
    lbl_80237E2C[0] = value;
}
