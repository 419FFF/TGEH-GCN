#include "common.h"

void fn_800B33BC(char *arg0) {
    void fn_801560F0(s32);
    u32 i = 0;
    u32 off;
    s32 entry;
    if (i < *(u16 *)(arg0 + 0xc)) {
        off = 0;
        do {
            entry = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, off);
            if (entry) {
                fn_801560F0(entry);
            }
            i++;
            off += 8;
        } while (i < *(u16 *)(arg0 + 0xc));
    }
}
