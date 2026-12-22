#include "common.h"

void fn_800B708C(s32 arg0, s32 arg1) {
    extern void fn_800B74C4(s32);
    extern s32 lbl_80214828[];

    if (lbl_80214828[arg0] != arg1) {
        lbl_80214828[arg0] = arg1;
        if (arg1 != -1) {
            fn_800B74C4(1);
        }
    }
}
