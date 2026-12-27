#include "common.h"

void fn_80087C3C(u8 *obj, u8 *node) {
    extern const f32 lbl_801C42A8[];

    if (*(u16 *)(node + 0x20) & 1) {
        if (*(f32 *)(obj + 0x148) != lbl_801C42A8[0]) {
            *(f32 *)(obj + 0x148) = lbl_801C42A8[0];
        }
    } else if (*(f32 *)(obj + 0x148) == lbl_801C42A8[0]) {
        *(f32 *)(obj + 0x148) = *(f32 *)(*(u8 **)(obj + 0x50) + 0x124);
    }
}
