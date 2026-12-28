#include "common.h"

#pragma mpwc_relax on
void fn_801AA38C(s8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8013F3A0();
    fn_8013F3A0();
    fn_8013F3A0(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
