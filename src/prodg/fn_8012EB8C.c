#include "common.h"

void fn_8012EB8C(void *arg0) {
    s32 fn_8012E954(s32, void *);
    M2C_UNK fn_8012F85C(void *, M2C_UNK);
    s32 temp_r30;

    temp_r30 = fn_8012E954(M2C_FIELD(arg0, s32 *, 4), arg0);
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) == 0) && (temp_r30 != 0)) {
        fn_8012F85C(arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r30;
}
