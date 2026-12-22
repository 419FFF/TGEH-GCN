#include "common.h"

void fn_800C4014(void *arg0, s32 *arg1) {
    s32 fn_8012B03C(s32, s32);
    extern s32 lbl_8026BEBC;
    M2C_FIELD(arg0, s32 *, 0x40) = fn_8012B03C(lbl_8026BEBC, *arg1);
}
