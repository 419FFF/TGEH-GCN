#include "common.h"

s32 fn_80121A78(s32 **ctx, f32 **args) {
    extern const f32 lbl_801D05E0[];
    ctx[3][0x114 / 4] = *args[1] != lbl_801D05E0[0];
    return 1;
}
