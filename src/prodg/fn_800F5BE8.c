#include "common.h"

void fn_800F5BE8(s8 *arg0) {
    extern u8 *lbl_8026C3D0;
    extern u8 lbl_801CD104[];
    void *fn_800F4334(s8 *);
    void fn_800F5ED0(s8 *, s32);
    s32 fn_80129604(s32, u8 *);
    void fn_80128CEC(s32, s32);
    void *r = fn_800F4334(arg0);
    if (r != 0) {
        fn_800F5ED0(arg0, 0);
        *(s32 *)((u8 *)r + 8) = 0;
    }
    fn_80128CEC(fn_80129604(*(s32 *)(lbl_8026C3D0 + 0xF0B8), lbl_801CD104), 0);
}
