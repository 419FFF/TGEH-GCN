#include "common.h"

extern void *lbl_801FD350[];
extern void fn_800770C8(void *item);

void fn_80077128(void) {
    s32 i;

    for (i = 0; i < 18; i++) {
        fn_800770C8(lbl_801FD350[i]);
    }
}
