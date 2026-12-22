#include "common.h"

void fn_8012AEC0(s32 arg0) {
    void fn_801758DC(s32);
    void fn_80183C18(const void *);
    s32 fn_801778FC(s32);
    extern s32 lbl_8026C630;
    extern void *lbl_8026A840;
    extern f32 lbl_8026ABC4, lbl_8026ABD4;
    extern u8 lbl_801D1FDC[];
    s32 handle;
    fn_801758DC(1);
    fn_80183C18(lbl_8026A840);
    handle = fn_801778FC(arg0);
    lbl_8026C630 = handle;
    *(f32 *)(handle + 0x15C) = lbl_8026ABC4 * lbl_8026ABD4;
    fn_80183C18(lbl_801D1FDC);
    fn_801758DC(0);
}
