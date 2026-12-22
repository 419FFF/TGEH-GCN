#include "common.h"

s32 fn_800ABB20(u32 arg0, s32 arg1) {
    s32 fn_800ABAA4();
    s32 temp_r3;

    if (arg0 <= 1U) {
        return 0;
    }
    do {
        temp_r3 = fn_800ABAA4() % arg0;
    } while (arg1 == temp_r3);
    return temp_r3;
}
