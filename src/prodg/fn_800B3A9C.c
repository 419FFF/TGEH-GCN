#include "common.h"

/* identical to fn_800B3A0C (matched), with its names changed by decompdecomp */
void fn_800B3A9C(void *arg0) {
    void fn_800B34F4(s32);
    s32 temp;

    temp = *(s32 *)((u8 *)arg0 + 0x18);
    if (temp != 0) {
        fn_800B34F4(temp);
    }
}
