#include "common.h"

void fn_80083F60(void) {
    void fn_80192170(s32);
    extern u32 lbl_8026BCC8;
    extern s32 lbl_801FDAE4[];
    u32 i;

    for (i = 0; i < lbl_8026BCC8; i++) {
        fn_80192170(lbl_801FDAE4[i]);
    }
}
