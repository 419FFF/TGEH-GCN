#include "common.h"

extern u16 lbl_802141A0[];
extern s32 lbl_8026C20C;
extern s32 lbl_8026BEAC;
extern s32 fn_8017C0A8(s32);
extern void fn_80167FA0(s32, s32, f32, f32);

void fn_8010B408(f32 x, f32 y) {
    u16 flags = lbl_802141A0[0];
    s32 ready = lbl_8026C20C;

    if ((flags & 1) && fn_8017C0A8(ready)) {
        fn_80167FA0(lbl_8026BEAC, 0, x, y);
    }
}
