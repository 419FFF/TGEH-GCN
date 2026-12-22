#include "common.h"

void fn_800FCC68(void) {
    extern void *lbl_80221678[];
    extern void fn_801568E8(void *);
    s32 i;

    for (i = 0; i < 13; i++) {
        fn_801568E8(lbl_80221678[i]);
    }
}
