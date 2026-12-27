#include "common.h"

extern int fn_800B3AC8(void *p);

void fn_80032EE0(u8 *obj, u8 *state)
{
    if (fn_800B3AC8(obj + 0x64) == 0) {
        *(s32 *)state = 2;
        *(f32 *)(state + 0x90) = 0.0f;
        *(f32 *)(state + 0x94) = 0.0f;
        *(f32 *)(state + 0x8C) = 0.0f;
    }
}
