#include "common.h"

void fn_800AEEA8(u8 *p) {
    void fn_800AEDBC(u8 *);
    u16 flags = *(u16 *)(p + 0x10);
    if (!(flags & 2)) {
        *(u16 *)(p + 0x10) = flags | 2;
        fn_800AEDBC(p);
    }
}
