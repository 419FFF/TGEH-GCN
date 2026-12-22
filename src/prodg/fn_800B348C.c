#include "common.h"

f32 fn_800B348C(char *arg0) {
    f32 fn_801561A4(s32);
    extern f32 lbl_801C6B74[];
    u32 i;
    for (i = 0; i < *(u16 *)(arg0 + 0xc); i++) {
        s32 *e = (s32 *)(*(char **)(arg0 + 0x10) + i * 8);
        if (*e != 0) {
            return fn_801561A4(*e);
        }
    }
    return lbl_801C6B74[0];
}
