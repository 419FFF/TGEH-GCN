#include "common.h"

/* identical to fn_800B34F4 (matched), with its names changed by decompdecomp */
void fn_800B35CC(char *arg0, f32 arg1) {
    void fn_8015666C(s32, f32);
    u32 i = 0;
    u32 off;
    s32 entry;
    if (i < *(u16 *)(arg0 + 0xc)) {
        off = 0;
        do {
            entry = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, off);
            if (entry) {
                fn_8015666C(entry, arg1);
            }
            i++;
            off += 8;
        } while (i < *(u16 *)(arg0 + 0xc));
    }
}
