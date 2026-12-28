#include "common.h"

void fn_8014F3F8(u8 before_tex) {
    extern void *__GXData;
    u8 *gx = __GXData;

    *(u32 *)(gx + 0x204) = __rlwimi(*(u32 *)(gx + 0x204), before_tex, 19, 12, 12);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = 0xFE080000;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *(u32 *)(gx + 0x204);
}
