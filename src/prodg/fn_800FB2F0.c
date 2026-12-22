#include "common.h"

void fn_800FB2F0(void) {
    extern void fn_8016FFF0(void *, void *);
    extern void fn_80187790(void *, f32);
    extern void fn_8016FB30(void *, void *, s32);
    extern void fn_800F0BAC(void *, void *);
    extern u8 lbl_80220184[];
    extern f32 lbl_8026BE94;
    extern const f32 lbl_801CD808[], lbl_801CD80C[];
    u8 *state = lbl_80220184;
    u8 *obj = state + 0x1030;
    f32 mtx[4][4];

    if (state[0x13CC] == 5) {
        fn_8016FFF0(*(void **)(obj + 4), mtx);
        fn_80187790(mtx, lbl_801CD808[0]);
        fn_8016FB30(*(void **)(obj + 4), mtx, 0);
        fn_800F0BAC(*(void **)(obj + 4), state + 0x1038);
        if (lbl_8026BE94 - *(f32 *)(state + 4) >= lbl_801CD80C[0]) {
            *(s32 *)state = 1;
        }
    }
}
