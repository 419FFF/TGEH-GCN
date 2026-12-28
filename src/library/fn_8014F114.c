#include "common.h"

void fn_8014F114(void) {
    M2C_UNK fn_8014D9A0();
    M2C_UNK fn_8014DA5C();
    M2C_UNK fn_8014E248();
    M2C_UNK fn_8014F42C();
    M2C_UNK fn_801510C0();
    M2C_UNK fn_80151A74();
    extern void *__GXData;
    s32 temp_r31;

    temp_r31 = M2C_FIELD(__GXData, s32 *, 0x5AC);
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
    M2C_FIELD(__GXData, s32 *, 0x5AC) = 0;
}
