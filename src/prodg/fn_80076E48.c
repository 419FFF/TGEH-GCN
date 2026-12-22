#include "common.h"

void fn_80076E48(void) {
    extern s16 lbl_8026C230;
    extern f32 lbl_801C30D0[];
    extern f32 lbl_801C30D4[];
    extern u8 lbl_801C30B8[];
    void fn_8018BD74(f32);
    void fn_8010B8A0(u8 *, s32, s32, void (*)(void));
    s32 fn_80072AE0(void);
    void fn_80072AB4(s32);
    void fn_80076DAC(void);
    f32 v = (f32)(f64)lbl_8026C230;
    fn_8018BD74(v / lbl_801C30D0[0]);
    fn_8010B8A0(lbl_801C30B8, 0, 0, fn_80076DAC);
    fn_80072AB4(fn_80072AE0());
    fn_8018BD74(lbl_801C30D4[0]);
}
