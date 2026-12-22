#include "common.h"

void fn_80100508(void) {
    M2C_UNK fn_8012F8AC(s32, s32, s32);
    extern s32 lbl_8026BF2C;
    extern void *lbl_8026C3F4;
    extern s32 lbl_8026C70C;
    void *temp_r31;

    temp_r31 = lbl_8026C3F4;
    if ((s32) M2C_FIELD(temp_r31, s32 *, 4) == 0) {
        fn_8012F8AC(lbl_8026C70C, lbl_8026BF2C, lbl_8026BF2C);
        M2C_FIELD(temp_r31, s32 *, 4) = 1;
    }
}
