#include "common.h"

void fn_8017C174(u32 *obj, s32 index) {
    extern void fn_8014C104(u32, s32);
    if (!obj[1] && obj[2] <= 3 && !index) {
        ((u32 *)obj[10])[1] = 0;
        ((u32 *)obj[10])[2] = 0;
        ((u32 *)obj[10])[0] = 0;
        fn_8014C104(obj[2], 2);
    }
}
