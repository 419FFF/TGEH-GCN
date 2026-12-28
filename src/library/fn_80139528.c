#include "common.h"

#pragma peephole off
void fn_80139528(s32 arg0, u8 *context) {
    extern u16 lbl_80230060[];

    switch (*(s32 *)(context + 0xC)) {
    case 0:
        *(u16 *)0x800030E6 = lbl_80230060[1] | 0x8000;
        break;
    default:
        *(u16 *)0x800030E6 = 1;
        break;
    }
}
