#include "common.h"

s32 fn_800FB398(void) {
    extern void fn_800B735C(f32);
    extern u8 lbl_80220184[];
    extern f32 lbl_8026BE94;
    extern const f32 lbl_801CD84C[];
    u8 *state = lbl_80220184;
    s32 done = 0;
    f32 t = (lbl_8026BE94 - *(f32 *)(state + 0xC)) / *(f32 *)(state + 8) * lbl_801CD84C[0];

    if (t > lbl_801CD84C[0]) {
        t = lbl_801CD84C[0];
        done = 1;
    }
    fn_800B735C(t);
    return done;
}
