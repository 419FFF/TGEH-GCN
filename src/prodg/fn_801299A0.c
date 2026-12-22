#include "common.h"

void fn_801299A0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80128CEC(s32, M2C_UNK);
    M2C_UNK fn_80128E50(s32);
    s32 fn_80129570(s32);
    if (arg0 != 0) {
        if (arg1 != 0) {
            if (fn_80129570(arg0) != 0) {
                fn_80128CEC(arg0, 1);
            }
        } else if (fn_80129570(arg0) == 0) {
            fn_80128E50(arg0);
        }
    }
}
