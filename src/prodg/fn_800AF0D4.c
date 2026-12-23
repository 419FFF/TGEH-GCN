#include "common.h"

void fn_800AF0D4(u8 *arg0) {
    void fn_800AEFFC(void);
    if (*(u16 *)(arg0 + 0x10) & 0x40) {
        fn_800AEFFC();
        *(u16 *)(arg0 + 0x10) &= 0xFFBF;
    }
}
