#include "common.h"

void fn_800C40E4(s32 arg0, void *arg1) {
    f64 fn_80133050(s32);
    M2C_UNK fn_801878C8(s32, f32, f32, f32);
    f32 temp_f30;
    f32 temp_f31;

    temp_f30 = (f32) fn_80133050(M2C_FIELD(arg1, s32 *, 0));
    temp_f31 = (f32) fn_80133050(M2C_FIELD(arg1, s32 *, 4));
    fn_801878C8(arg0, temp_f30, temp_f31, (f32) fn_80133050(M2C_FIELD(arg1, s32 *, 8)));
}
