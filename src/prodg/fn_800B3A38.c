#include "common.h"

/* identical to fn_800B3A0C (matched), with its names changed by decompdecomp */
void fn_800B3A38(void *arg0) {
    void fn_800B3420(s32);
    s32 temp;

    temp = *(s32 *)((u8 *)arg0 + 0x18);
    if (temp != 0) {
        fn_800B3420(temp);
    }
}
