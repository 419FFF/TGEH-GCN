#include "common.h"

void fn_80151E58(s32 stage, u32 ras, u32 tex) {
    typedef struct { u16 pad, bpSentNot; u8 unk[0x16c]; u32 tev[16], sel[8]; } GXRegs;
    extern GXRegs *const __GXData;
    u32 *reg = &__GXData->tev[stage];
    *reg = __rlwimi(*reg, ras, 0, 30, 31);
    *reg = __rlwimi(*reg, tex, 2, 28, 29);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *reg;
    __GXData->bpSentNot = 0;
}
