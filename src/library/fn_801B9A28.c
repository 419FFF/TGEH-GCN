#include "common.h"

void fn_801B9A28(void *list, u32 nbytes) {
    extern void fn_8014F114(void);
    extern void fn_8014F264(void);
    extern u32 *__GXData;

    if (__GXData[0x5AC / 4] != 0) {
        fn_8014F114();
    }
    if (__GXData[0] == 0) {
        fn_8014F264();
    }
    *(volatile u8 *)0xCC008000 = 0x40;
    *(volatile u32 *)0xCC008000 = (u32)list;
    *(volatile u32 *)0xCC008000 = nbytes;
}
