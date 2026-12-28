#include "common.h"

/* machine draft (m2c), tried by autopilot */
void fn_8014F194(s32 arg0, s32 arg1, s16 arg2) {
    M2C_UNK fn_8014D9A0();
    M2C_UNK fn_8014DA5C();
    M2C_UNK fn_8014E248();
    M2C_UNK fn_8014F264();
    M2C_UNK fn_8014F42C();
    M2C_UNK fn_801510C0();
    M2C_UNK fn_80151A74();
    extern void *__GXData;
    u32 temp_r31;

    temp_r31 = M2C_FIELD(__GXData, u32 *, 0x5AC);
    if (temp_r31 != 0) {
        if (temp_r31 & 1) {
            fn_801510C0();
        }
        if (temp_r31 & 2) {
            fn_80151A74();
        }
        if (temp_r31 & 4) {
            fn_8014F42C();
        }
        if (temp_r31 & 8) {
            fn_8014D9A0();
        }
        if (temp_r31 & 0x10) {
            fn_8014E248();
        }
        if (temp_r31 & 0x18) {
            fn_8014DA5C();
        }
        M2C_FIELD(__GXData, u32 *, 0x5AC) = 0U;
    }
    if ((u32) M2C_FIELD(__GXData, u32 *, 0) == 0U) {
        fn_8014F264();
    }
    *(u8 *)0xCC008000 = arg1 | arg0;
    *(u16 *)0xCC008000 = arg2;
}
