#include "common.h"

void fn_80087838(u8 *obj) {
    extern const f32 lbl_801C4270[];

    if (*(u16 *)(*(u8 **)(*(u8 **)(obj + 0x17C) + 0x2C) + 0x20) & 1) {
        if (*(f32 *)(obj + 0x148) != lbl_801C4270[0]) {
            *(f32 *)(obj + 0x148) = lbl_801C4270[0];
        }
    } else if (*(f32 *)(obj + 0x148) == lbl_801C4270[0]) {
        *(f32 *)(obj + 0x148) = *(f32 *)(*(u8 **)(obj + 0x50) + 0x124);
    }
}
