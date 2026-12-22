#include "common.h"

void fn_8010AB98(u8 *arg0, s32 *arg1) {
    extern double fn_80133050(s32);

    *(f32 *)(arg0 + 0x60) = fn_80133050(arg1[0]);
    *(f32 *)(arg0 + 0x64) = fn_80133050(arg1[1]);
    *(f32 *)(arg0 + 0x68) = fn_80133050(arg1[2]);
    *(f32 *)(arg0 + 0x6C) = fn_80133050(arg1[3]);
    *(f32 *)(arg0 + 0x70) = fn_80133050(arg1[4]);
    *(f32 *)(arg0 + 0x74) = fn_80133050(arg1[5]);
    *(f32 *)(arg0 + 0x78) = fn_80133050(arg1[6]);
    *(u16 *)(arg0 + 0x90) |= 0x400;
}
