#include "common.h"

s32 fn_80010C00(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800AE1D0(s32, s32, s32);
    s32 r = fn_800AE1D0(arg0, arg1, 0);
    if (r != 0) {
        if (arg2 != 0) {
            *(f32 *)arg2 = *(f32 *)r;
        }
        return 0;
    }
    return 1;
}
