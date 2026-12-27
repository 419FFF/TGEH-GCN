#include "common.h"

void fn_80178850(void *arg0, u32 cmd) {
    u8 *c = arg0;

    if ((u8)(cmd - 0x10) <= 0x40) {
        *(s32 *)(c + 0xC) = cmd - 0x10;
        c[2] |= 2;
        return;
    }
    switch ((s32)(cmd >> 4)) {
    case 6:
        *(s32 *)(c + 0xC) -= cmd & 0xF;
        if (*(s32 *)(c + 0xC) < 0) {
            *(s32 *)(c + 0xC) = 0;
        }
        c[2] |= 2;
        break;
    case 7:
        *(s32 *)(c + 0xC) += cmd & 0xF;
        if (*(s32 *)(c + 0xC) > 0x40) {
            *(s32 *)(c + 0xC) = 0x40;
        }
        c[2] |= 2;
        break;
    case 8:
        *(s32 *)(c + 0xC) -= cmd & 0xF;
        if (*(s32 *)(c + 0xC) < 0) {
            *(s32 *)(c + 0xC) = 0;
        }
        c[2] |= 2;
        break;
    case 9:
        *(s32 *)(c + 0xC) += cmd & 0xF;
        if (*(s32 *)(c + 0xC) > 0x40) {
            *(s32 *)(c + 0xC) = 0x40;
        }
        c[2] |= 2;
        break;
    case 10:
        c[0x82] = cmd & 0xF;
        break;
    case 11:
        c[0x83] = cmd & 0xF;
        break;
    case 12:
        *(s32 *)(c + 0x10) = (cmd & 0xF) << 4;
        c[2] |= 4;
        break;
    case 13:
        *(s32 *)(c + 0x10) -= cmd & 0xF;
        c[2] |= 4;
        break;
    case 14:
        *(s32 *)(c + 0x10) += cmd & 0xF;
        c[2] |= 4;
        break;
    case 15:
        if (cmd & 0xF) {
            c[0x80] = (cmd & 0xF) << 4;
        }
        *(s32 *)(c + 0x7C) = *(s32 *)(c + 0x64);
        c[2] &= 0xF7;
        break;
    }
}
