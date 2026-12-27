#include "common.h"

void fn_800B7734(f32* out) {
    extern u8 lbl_80213140[];
    extern u8 lbl_80214204[];
    out[0] = *(f32*)(lbl_80214204 + (u8)(lbl_80213140[0x1064] / 3u) * 0x58);
    out[1] = *(f32*)(lbl_80214204 + 4 + (u8)(lbl_80213140[0x1064] / 3u) * 0x58);
}
