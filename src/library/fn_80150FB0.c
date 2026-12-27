#include "common.h"

void fn_80150FB0(void) {
    void __GXFlushTextureState(void);

    __GXFlushTextureState();
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = 0x66001000;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = 0x66001100;
    __GXFlushTextureState();
}
