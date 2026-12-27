#include "common.h"

void fn_8014E950(void) {
    extern u8 *const __GXData;
    extern void fn_8014F114(void);
    extern void fn_801391D4(void);
    int i;
    if (*(u32 *)(__GXData + 0x5AC)) fn_8014F114();
    for (i = 0; i < 8; i++) *(volatile u32 *)0xCC008000 = 0;
    fn_801391D4();
}
