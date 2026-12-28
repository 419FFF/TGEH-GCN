#include "common.h"

typedef struct { u8 pad[0x7D0]; s32 mode; s32 state; } St;

s32 fn_800D2F88(f32 *out)
{
    extern St lbl_8021651C;
    extern const f32 lbl_801C99AC[];
    extern const f32 lbl_801C99B0[];

    if (lbl_8021651C.state == 2) {
        s32 mode = lbl_8021651C.mode;

        lbl_8021651C.state = 0;
        *out = (mode == 0) ? lbl_801C99AC[0] : lbl_801C99B0[0];
        return 1;
    }
    return 0;
}
