#include "common.h"

void fn_8012EC98(s32 arg0) {
    s32 fn_8012E954(void *, s32);
    M2C_UNK fn_8012F85C(s32, M2C_UNK);
    extern void *lbl_8026BE9C;
    if (((u32) (*M2C_FIELD(lbl_8026BE9C, s32 **, 0x100) - 0x3F) > 1U) && (fn_8012E954(lbl_8026BE9C, arg0) != 0)) {
        fn_8012F85C(arg0, 0);
    }
}
