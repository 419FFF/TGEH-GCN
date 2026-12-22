#include "common.h"

void fn_80127724(void *arg0, f32 farg0) {
    s32 fn_80126D80(s32, M2C_UNK);
    M2C_UNK fn_801750AC(s32, f32);
    extern f32 lbl_8026ABBC;
    extern f32 lbl_8026ABC0;
    f32 var_f0;

    if (fn_80126D80(M2C_FIELD(arg0, s32 *, 0x74), 0x80) == 0) {
        if (fn_80126D80(M2C_FIELD(arg0, s32 *, 0x74), 0x100) != 0) {
            var_f0 = lbl_8026ABBC;
        } else {
            var_f0 = lbl_8026ABC0;
        }
        farg0 *= var_f0;
    }
    fn_801750AC(M2C_FIELD(arg0, s32 *, 0xB4), farg0);
}
