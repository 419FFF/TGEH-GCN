#include "common.h"

s32 fn_8019388C(s32 arg0) {
    s32 fn_80169C38();
    extern s32 lbl_8026B124;
    s32 var_r3;

    var_r3 = arg0;
    lbl_8026B124 = 1;
    if (var_r3 != 0) {
        var_r3 = fn_80169C38();
    }
    lbl_8026B124 = 0;
    return var_r3;
}
