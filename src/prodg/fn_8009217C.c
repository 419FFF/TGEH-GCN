#include "common.h"

void fn_8009217C(s32 arg0) {
    s32 fn_800EEF8C(s32);
    M2C_UNK fn_8015C63C(s32, f32);
    void *fn_8015DE90();
    extern f32 lbl_801C4EE0[];
    extern f32 lbl_801C4EE4[];
    if (fn_800EEF8C(M2C_FIELD(fn_8015DE90(), s32 *, 0x2C)) == 2) {
        fn_8015C63C(arg0 + 0x54, lbl_801C4EE0[0]);
        return;
    }
    fn_8015C63C(arg0 + 0x54, lbl_801C4EE4[0]);
}
