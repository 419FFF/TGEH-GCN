#include "common.h"

void fn_80129944(void *arg0, s32 arg1) {
    M2C_UNK fn_8018E7B0(s32, M2C_UNK);
    M2C_UNK fn_8018E9DC(s32, f32);
    extern f32 lbl_8026ABC0;
    fn_8018E9DC(M2C_FIELD(arg0, s32 *, 4), lbl_8026ABC0);
    if (arg1 != 0) {
        fn_8018E7B0(M2C_FIELD(arg0, s32 *, 4), 1);
        return;
    }
    fn_8018E7B0(M2C_FIELD(arg0, s32 *, 4), 0);
}
