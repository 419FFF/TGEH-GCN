#include "common.h"

void fn_80152B44(f32 x, f32 y, f32 w, f32 h, f32 nearZ, f32 farZ, u32 field) {
    extern u8 *const __GXData;
    extern void fn_80152AB4(void);
    if (!field) y -= 0.5f;
    *(f32 *)(__GXData + 0x4f4) = x;
    *(f32 *)(__GXData + 0x4f8) = y;
    *(f32 *)(__GXData + 0x4fc) = w;
    *(f32 *)(__GXData + 0x500) = h;
    *(f32 *)(__GXData + 0x504) = nearZ;
    *(f32 *)(__GXData + 0x508) = farZ;
    fn_80152AB4();
    *(u16 *)(__GXData + 2) = 1;
}
