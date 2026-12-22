#include "common.h"

void fn_80174E38(s32 arg0) {
    M2C_UNK fn_801688B0(s32);
    M2C_UNK fn_80175018(s32, s32);
    M2C_UNK fn_801755D4();
    s32 var_r31;

    var_r31 = 0;
    fn_801755D4();
    do {
        fn_80175018(arg0, var_r31);
        var_r31 += 1;
    } while (var_r31 == 0);
    fn_801688B0(arg0 + 0xD8);
}
