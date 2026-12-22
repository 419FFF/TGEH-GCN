#include "common.h"

void fn_80033034(s32 arg0, void *arg1) {
    M2C_UNK fn_80032D9C(s32, void *);
    M2C_UNK fn_8003E034();
    s32 fn_800B3AC8(s32);
    extern s32 lbl_80226138[];
    s32 pending;
    if (fn_800B3AC8(arg0 + 0x64) == 0) {
        if (lbl_80226138[0] != 0 || (pending = lbl_80226138[10]) != 0) {
            fn_8003E034();
            return;
        }
        {
            M2C_FIELD(arg1, s32 *, 0x41C) = pending;
            M2C_FIELD(arg1, s32 *, 0) = 0x1E;
            fn_80032D9C(arg0, arg1);
        }
    }
}
