#include "common.h"

s32 fn_800B8AE8(void) {
    s32 fn_800B89D8(s32);
    s32 fn_800B8A98();
    extern s32 lbl_8026C1F4;
    s32 var_r31;

    var_r31 = 0;
    if ((fn_800B89D8(lbl_8026C1F4) != 0) || (fn_800B8A98() != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}
