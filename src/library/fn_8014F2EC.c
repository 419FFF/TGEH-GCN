#include "common.h"

void fn_8014F2EC(u8 width, u32 offsets) {
    typedef struct {
        u16 vNum;
        u16 bpSentNot;
        u8 pad0[0x78];
        u32 lpSize;
    } GXRegs;
    extern GXRegs *const __GXData;

    { u32 reg = __GXData->lpSize; reg = __rlwimi(reg, width, 0, 24, 31); __GXData->lpSize = reg; }
    __GXData->lpSize = __rlwimi(__GXData->lpSize, offsets, 16, 13, 15);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->lpSize;
    __GXData->bpSentNot = 0;
}
