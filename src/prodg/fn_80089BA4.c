#include "common.h"

/* identical to fn_80087838 (matched), with its names changed by decompdecomp */
void fn_80089BA4(u8 *obj) {
    extern const f32 lbl_801C4468[];

    if (*(u16 *)(*(u8 **)(*(u8 **)(obj + 0x17C) + 0x2C) + 0x20) & 1) {
        if (*(f32 *)(obj + 0x148) != lbl_801C4468[0]) {
            *(f32 *)(obj + 0x148) = lbl_801C4468[0];
        }
    } else if (*(f32 *)(obj + 0x148) == lbl_801C4468[0]) {
        *(f32 *)(obj + 0x148) = *(f32 *)(*(u8 **)(obj + 0x50) + 0x124);
    }
}
