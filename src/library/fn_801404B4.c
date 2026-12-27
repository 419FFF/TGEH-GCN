#include "common.h"

void fn_801404B4(u8 val) {
    u32 pattern;
    u32 sp;
    u32* p;

    pattern = (val << 24) | (val << 16) | (val << 8) | val;
    sp = fn_8013B194();
    for (p = *(u32**)((u8*)*(void**)0x800000E4 + 0x308) + 1; p < (u32*)sp; p++) {
        *p = pattern;
    }
}
