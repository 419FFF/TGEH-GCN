#include "common.h"

void fn_8012EB24(void *arg0) {
    s32 fn_8012E954(s32, void *);
    M2C_UNK fn_8012F85C(void *, M2C_UNK);
    extern f32 lbl_8026BE94;
    if (M2C_FIELD(arg0, f32 *, 0x1C) < lbl_8026BE94) {
        if (fn_8012E954(M2C_FIELD(arg0, s32 *, 4), arg0) != 0) {
            fn_8012F85C(arg0, 0);
        }
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (lbl_8026BE94 + M2C_FIELD(arg0, f32 *, 0x30));
    }
}
