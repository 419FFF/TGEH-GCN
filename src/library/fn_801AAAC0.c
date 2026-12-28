#include "common.h"

s32 fn_8013CD30(void);
s32 fn_8013CD58(s32);
extern s32 lbl_8026CEF0;
extern s32 lbl_8026CEF4;
extern s32 *lbl_8026CEF8;

u32 fn_801AAAC0(u32 size)
{
    s32 on;
    u32 addr;

    on = fn_8013CD30();
    addr = lbl_8026CEF0;
    lbl_8026CEF0 += size;
    *lbl_8026CEF8 = size;
    lbl_8026CEF8++;
    lbl_8026CEF4--;
    fn_8013CD58(on);
    return addr;
}
