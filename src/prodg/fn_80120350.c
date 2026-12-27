#include "common.h"

extern u8 lbl_80213140[];
s32 fn_80120350(void *ctx, float **args) {
    u32 index = *args[1];
    u32 bit = *args[3];
    u8 *entry = &lbl_80213140[index * 0x2B4];
    *(u16 *)(entry + 0x2BE) |= 1U << (bit - 1);
    return 1;
}
