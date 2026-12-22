#include "common.h"

void fn_8010A83C(void *arg0, s32 *arg1) {
    s32 fn_8012B03C(s32, s32);
    extern s32 lbl_8026C474;
    M2C_FIELD(arg0, s32 *, 0x10) = fn_8012B03C(lbl_8026C474, *arg1);
}
