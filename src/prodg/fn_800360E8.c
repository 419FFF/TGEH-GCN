#include "common.h"

void fn_800360E8(s32 arg0, char *arg1) {
    s32 fn_800B3568(s32);
    s32 fn_800ADFD8(u8 *);
    void fn_800AEEA8(s32);
    extern u8 lbl_801BF4DC[];
    if (fn_800B3568(*(s32 *)(arg1 + 0x2b8)) == 0) {
        fn_800AEEA8(fn_800ADFD8(lbl_801BF4DC));
        *(s32 *)arg1 = 2;
    }
}
