#include "common.h"

void fn_800771CC(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_800C5518(s32);
    void fn_80132F1C(void *, const char *, ...);
    extern char lbl_801C30D8[];
    extern char lbl_801C30E0[];
    if (arg2 >= 0) {
        fn_80132F1C(arg0, lbl_801C30D8, arg2, fn_800C5518(arg1));
    } else {
        fn_80132F1C(arg0, lbl_801C30E0, fn_800C5518(arg1));
    }
}
