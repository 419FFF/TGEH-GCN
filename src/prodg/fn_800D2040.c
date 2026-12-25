#include "common.h"

void fn_800D2040(void) {
    struct Cam {
        u8 pad0[0x58];
        f32 target;
        u8 pad5C[0xF4 - 0x5C];
        u8 *obj;
        u8 padF8[0x808 - 0xF8];
        f32 cur;
    };
    extern struct Cam lbl_8021651C;
    extern s32 lbl_8026C218;
    void fn_8016FFF0(s32, f32 *);
    void fn_80186948(f32 *);
    void fn_80187790(f32 *, f32);
    void fn_80186980(f32 *);
    void fn_801876F4(f32 *, f32);
    void fn_80186A68(f32 *, f32 *, f32 *);
    void fn_8016FB30(s32, f32 *, s32);
    f32 a[16];
    f32 m[16];
    f32 out[16];

    lbl_8021651C.cur += (lbl_8021651C.target - lbl_8021651C.cur) * 0.2f;
    fn_8016FFF0(*(s32 *)(lbl_8021651C.obj + 0x2C), a);
    fn_80186948(a);
    fn_80187790(a, lbl_8021651C.cur);
    fn_80186980(m);
    m[13] = 500.0f;
    m[14] = -1200.0f;
    fn_801876F4(m, 0.2617994f);
    fn_80186A68(out, m, a);
    fn_8016FB30(lbl_8026C218, out, 0);
}
