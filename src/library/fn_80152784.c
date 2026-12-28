#include "common.h"

void fn_80152784(u8 mask, u8 enable) {
    typedef struct { u16 vNum, bpSentNot; u8 pad[0x78]; u32 control; u8 gap[0x150]; u32 blend, alpha; } GXRegs;
    extern GXRegs *const __GXData;
    extern void __GXFlushTextureState(void);
    __GXData->control = __rlwimi(__GXData->control, enable, 22, 9, 9);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->control;
    __GXFlushTextureState();
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = 0x68000000 | mask;
    __GXFlushTextureState();
}
