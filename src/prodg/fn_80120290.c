#include "common.h"

extern u8 lbl_80213140[];
#pragma c99 on
s32 fn_80120290(void *ctx, f32 **args) {
    u32 index = *args[1];
    u32 bit = *args[3];
    u8 *entry = &lbl_80213140[index * 0x2B4];
    *(u16 *)(entry + 0x2bc) |= 1U << (bit - 1);
    return 1;
}
#pragma c99 reset
