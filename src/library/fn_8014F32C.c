#include "common.h"

void fn_8014F32C(u32 size, u32 offsets) {
    typedef struct {
        u16 vNum;
        u16 bpSentNot;
        u8 pad0[0x78];
        u32 lpSize;
    } GXRegs;
    extern GXRegs *const __GXData;
    u32 reg;

    size = (u8)size;
    reg = __GXData->lpSize;
    reg = __rlwimi(reg, size, 8, 16, 23);
    __GXData->lpSize = reg;
    __GXData->lpSize = __rlwimi(__GXData->lpSize, offsets, 19, 10, 12);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->lpSize;
    __GXData->bpSentNot = 0;
}
