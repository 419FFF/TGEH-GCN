#include "common.h"

void fn_80086418(void) {
    void fn_8012C714(void);
    void fn_8012C77C(void);
    s32 fn_8015F140(u8 *, s32);
    extern u8 lbl_801C4104[];
    extern s32 lbl_8026A5A8;
    extern s32 lbl_8026A5AC;
    extern s32 lbl_8026BCD4;
    s32 t = lbl_8026A5AC;
    if (t == 0) {
        fn_8012C714();
        lbl_8026BCD4 = fn_8015F140(lbl_801C4104, 0);
        fn_8012C77C();
        lbl_8026A5A8 = t;
    }
    lbl_8026A5AC += 1;
}
