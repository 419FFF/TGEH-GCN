#include "common.h"

void fn_80126CEC(s32 arg0, s32 arg1) {
    extern s32 lbl_8026AC48;
    extern s32 lbl_8026C638;
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        lbl_8026C638 = lbl_8026AC48 * 4;
    }
}
