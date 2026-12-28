#include "common.h"

void fn_8013C034(u32 addr, s32 len, u32 offset) {
    s32 n;

    while (len > 0) {
        n = len <= 0x100 ? len : 0x100;
        len -= n;
        while (!fn_8013EB30(addr, n, offset)) {}
        offset += n;
        addr += n;
    }
}
