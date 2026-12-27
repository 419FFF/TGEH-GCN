#include "common.h"

void fn_80150E30(u32 arg0, u32 arg1) {
    extern void *__GXData;
    void fn_80150CB4(u32, u32, u32);
    fn_80150CB4(arg0, (*(u32 (**)(void))((u8 *)__GXData + 0x4C8))(), arg1);
}
