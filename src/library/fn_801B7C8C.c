#include "common.h"

extern s32 fn_801B4380(void *, s32);
extern u8 lbl_80269B00[];
extern void fn_801B7B1C(s32, s32);
extern s32 fn_801B99C4(s32, u32, u32, void *, void (*)(s32, s32));
void fn_801B7C8C(s32 chan, s32 result) {
    u8 *block = lbl_80269B00 + chan * 0x110;
    void (*callback)(s32, s32);
    if (result < 0 || (result = fn_801B99C4(chan, *(u32 *)(block + 12) * (*(u16 **)(block + 0xC0))[8], *(u32 *)(block + 12), *(void **)(block + 0xB4), fn_801B7B1C)) < 0) {
        callback = *(void (**)(s32, s32))(block + 0xD0);
        *(void (**)(s32, s32))(block + 0xD0) = 0;
        fn_801B4380(block, result);
        callback(chan, result);
    }
}
