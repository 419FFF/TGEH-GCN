#include "common.h"

volatile u32 __DIRegs[16] : 0xCC006000;

s32 fn_80148ED8(void)
{
    extern s32 lbl_8026C948;
    extern s32 lbl_8026C95C;
    s32 old;

    __DIRegs[1] = 0;
    old = lbl_8026C948;
    lbl_8026C95C = 0;
    lbl_8026C948 = 0;
    return old;
}
