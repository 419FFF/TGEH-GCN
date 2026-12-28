#include "common.h"

u32 fn_801A8208(void) {
    extern s32 lbl_8026B7CC;
    extern u32 fn_801A824C(void), fn_801A841C(void), fn_801A84B0(void);
    if (lbl_8026B7CC == 0) return fn_801A824C();
    if (lbl_8026B7CC == 1) return fn_801A841C();
    return fn_801A84B0();
}
