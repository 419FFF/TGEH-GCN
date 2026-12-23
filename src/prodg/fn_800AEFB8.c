#include "common.h"

void fn_800AEFB8(u8 *arg0) {
    void fn_800AEEE0(void);
    if (!(*(u16 *)(arg0 + 0x10) & 0x40)) {
        fn_800AEEE0();
        *(u16 *)(arg0 + 0x10) |= 0x40;
    }
}
