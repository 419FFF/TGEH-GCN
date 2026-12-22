#include "common.h"

void fn_801006F8(void *arg0, s32 arg1) {
    M2C_UNK fn_80170440(void *, s32);
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x28);
    if (var_r31 != NULL) {
        do {
            fn_801006F8(M2C_FIELD(var_r31, void **, 0), arg1);
            var_r31 = M2C_FIELD(var_r31, void **, 0xC);
        } while (var_r31 != NULL);
    }
    fn_80170440(arg0, arg1);
}
