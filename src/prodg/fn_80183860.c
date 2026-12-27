#include "common.h"

void fn_80183860(u32 value) {
    extern f32 lbl_8023FF3C[], lbl_801DEAE8[];
    extern void fn_80152BE4(f32 *);
    extern void fn_80152B9C(f32, f32, f32, f32, f32, f32);
    f32 offset;
    fn_80152BE4(lbl_8023FF3C);
    offset = (f32)value / lbl_801DEAE8[0];
    lbl_8023FF3C[4] -= offset;
    lbl_8023FF3C[5] -= offset;
    fn_80152B9C(lbl_8023FF3C[0], lbl_8023FF3C[1], lbl_8023FF3C[2], lbl_8023FF3C[3], lbl_8023FF3C[4], lbl_8023FF3C[5]);
}
