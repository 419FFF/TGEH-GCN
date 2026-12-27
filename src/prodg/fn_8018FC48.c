#include "common.h"

void fn_8018FC48(s32 arg0, f32 farg0) {
    f64 fn_8019BD38(f64);
    void fn_801B1700(s32, s32);
    extern f32 lbl_801DF048[];
    extern f32 lbl_801DF04C[];
    extern f64 lbl_801DF050[];
    extern f32 lbl_801DF058[];
    extern s32 lbl_8026B0F8;
    f32 var_f0;

    if (((s32) lbl_8026B0F8 != 0) && (arg0 >= 0) && (arg0 <= 0)) {
        if (farg0 < lbl_801DF048[0]) {
            var_f0 = lbl_801DF04C[0];
        } else {
            var_f0 = (f32) (fn_8019BD38(farg0) * lbl_801DF050[0]);
            if (var_f0 > lbl_801DF058[0]) {
                var_f0 = lbl_801DF058[0];
            } else if (var_f0 < lbl_801DF04C[0]) {
                var_f0 = lbl_801DF04C[0];
            }
        }
        if (lbl_8026B0F8 != 0) {
            fn_801B1700(lbl_8026B0F8, (s32) var_f0);
        }
    }
}
