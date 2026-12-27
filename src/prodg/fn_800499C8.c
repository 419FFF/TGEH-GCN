#include "common.h"

void fn_800499C8(void *arg0, void *arg1) {
    void fn_8003EF30(void *, s32);
    if (*(s32 *)((u8 *)arg1 + 0x58) != 0) {
        fn_8003EF30(arg0, 1);
    } else {
        fn_8003EF30(arg0, 0);
    }
}
