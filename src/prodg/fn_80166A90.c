#include "common.h"

s32 fn_80166A90(u32 *arg0) {
    u32 flags = arg0[0];
    u32 bits;

    if (flags & 0x20) {
        return 8;
    }
    if (flags & 0x40) {
        return 4;
    }
    bits = arg0[7] | arg0[1] | arg0[3] | arg0[5];
    if (bits & 0xFFFF0000) {
        return 0x20;
    }
    if (bits & 0xFF00) {
        return 0x10;
    }
    return 8;
}
