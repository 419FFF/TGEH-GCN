#include "common.h"

extern u8 lbl_8024A5E0[];
s32 fn_8019ACC8(s32 arg) {
    extern u8 lbl_8024E7B8[];
    extern int fn_801AA4B4(void *, s32 *, s32);
    s32 value;
    return fn_801AA4B4(lbl_8024E7B8, &value, arg) == 1 ? value : 0;
}
