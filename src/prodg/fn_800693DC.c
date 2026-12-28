#include "common.h"

/* machine draft (m2c), tried by autopilot */
f32 fn_800693DC(void *arg0, f32 farg0) {
    extern f32 lbl_801C24A8[];
    f32 *var_r9;
    f32 temp_f0;
    f32 var_f1;
    f32 var_f31;
    s32 temp_r10;
    s32 var_ctr;
    void *temp_r3;

    var_f31 = farg0;
    if ((u32) M2C_FIELD(arg0, u32 *, 4) <= 1U) {
        return lbl_801C24A8[0];
    }
    temp_r3 = fn_80068FC8();
    var_f1 = lbl_801C24A8[0];
    if (var_f31 < var_f1) {
        var_f31 = var_f1;
    }
    temp_r10 = (s32) var_f31;
    if (temp_r10 > 0) {
        var_ctr = temp_r10;
        var_r9 = M2C_FIELD(temp_r3, f32 **, 4);
        do {
            temp_f0 = *var_r9;
            var_r9 += 1;
            var_f1 += temp_f0;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    if (var_f31 < (f32) (f64) M2C_FIELD(temp_r3, s32 *, 0xC)) {
        var_f1 += (var_f31 - (f32) (f64) temp_r10) * M2C_FIELD(temp_r3, f32 **, 4)[temp_r10];
    }
    return var_f1;
}
