#include "common.h"

extern f32 lbl_8026BE94;
extern f32 lbl_8021CAB4[];
extern const f32 lbl_801CC924[];
extern void fn_800CC7A8(void);
extern void fn_800CC810(f32);
extern void fn_800B735C(f32);

s32 fn_800F03A8(void) {
    s32 done = 0;
    f32 delta = lbl_8026BE94 - lbl_8021CAB4[2];
    f32 x = delta / lbl_8021CAB4[1] * lbl_801CC924[0];

    if (x > lbl_801CC924[0]) {
        x = lbl_801CC924[0];
        done = 1;
    }
    if (done) {
        fn_800CC7A8();
    } else {
        fn_800CC810(lbl_8021CAB4[1] - delta);
    }
    fn_800B735C(x);
    return done;
}
