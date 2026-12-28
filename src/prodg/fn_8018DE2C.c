#include "common.h"

void fn_8018DE2C(void *arg0, f32 farg0) {
    f64 fn_8019BD38();
    M2C_UNK fn_801B1700(s32, s32);
    extern f32 lbl_801DEF2C[];
    extern f32 lbl_801DEF30[];
    extern f64 lbl_801DEF38[];
    extern f32 lbl_801DEF40[];
    f32 var_f0;
    f32 var_f13;

    if (farg0 < lbl_801DEF2C[0]) {
        var_f0 = lbl_801DEF30[0];
    } else {
        var_f0 = (f32) (fn_8019BD38() * lbl_801DEF38[0]);
        var_f13 = lbl_801DEF40[0];
        if ((var_f0 > var_f13) || (var_f13 = lbl_801DEF30[0], ((var_f0 < var_f13) != 0))) {
            var_f0 = var_f13;
        }
    }
    fn_801B1700(M2C_FIELD(arg0, s32 *, 0x8C), (s32) var_f0);
}
