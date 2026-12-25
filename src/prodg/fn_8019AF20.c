#include "common.h"

typedef struct { u32 viTVmode; u16 fbWidth; u16 efbHeight; } Rmode9AF20;
typedef struct { s16 r, g, b, a; } ColorS109AF20;

extern const ColorS109AF20 lbl_801DFA10[];
extern void fn_80152610(s32, s32);
extern void fn_80144848(f32 (*)[4], f32, f32, f32, f32, f32, f32);
extern void fn_801527FC(f32 (*)[4], s32);
extern void fn_80152B9C(f32, f32, f32, f32, f32, f32);
extern void fn_80152C08(s32, s32, u32, u32);
extern void fn_801443B8(f32 (*)[4]);
extern void fn_8015292C(f32 (*)[4], s32);
extern void fn_801529CC(s32);
extern void fn_801525A8(s32, s32, s32);
extern void fn_801524FC(s32, s32, s32, s32);
extern void fn_80152550(s32);
extern void fn_8015257C(s32);
extern void fn_8014FDCC(s32);
extern void fn_8015054C(s32);
extern void fn_8014E880(s32);
extern void fn_80192048(s32, s32, s32, s32, s32, s32);
extern void fn_80150FB0(void);
extern void fn_8014DD34(void);
extern void fn_8014D4AC(s32, s32);
extern void fn_8014DD6C(s32, s32, s32, s32, s32);
extern void fn_8015218C(s32);
extern void fn_80151FF0(s32, s32, s32, s32);
extern void fn_80151B58(s32, s32, s32, s32, s32);
extern void fn_80151BE0(s32, s32, s32, s32, s32, s32);
extern void fn_80151B9C(s32, s32, s32, s32, s32);
extern void fn_80151C48(s32, s32, s32, s32, s32, s32);
extern void fn_80151DA0(s32, s32);
extern void fn_80151DFC(s32, s32);
extern void fn_80151E58(s32, s32, s32);
extern void fn_80151CB0(s32, ColorS109AF20 *);
extern void fn_80151D2C(s32, u32 *);
extern void fn_80151EA0(s32, s32, s32, s32, s32);

void fn_8019AF20(Rmode9AF20 *rmode) {
    f32 proj[4][4];
    f32 identity[3][4];
    ColorS109AF20 reg0;
    u32 color;
    s32 h;
    s32 w;

    w = rmode->fbWidth;
    h = rmode->efbHeight;
    fn_80152610(0, 0);
    fn_80144848(proj, 0.0f, h, 0.0f, w, 0.0f, -1.0f);
    fn_801527FC(proj, 1);
    fn_80152B9C(0.0f, 0.0f, w, h, 0.0f, 1.0f);
    fn_80152C08(0, 0, w, h);
    fn_801443B8(identity);
    fn_8015292C(identity, 0);
    fn_801529CC(0);
    fn_801525A8(1, 7, 0);
    fn_801524FC(0, 1, 0, 0);
    fn_80152550(1);
    fn_8015257C(0);
    fn_8014FDCC(0);
    fn_8015054C(0);
    fn_8014E880(2);
    fn_80192048(0, 1, 4, 0x3C, 0, 0x7D);
    fn_80192048(1, 1, 4, 0x3C, 0, 0x7D);
    fn_80150FB0();
    fn_8014DD34();
    fn_8014D4AC(9, 1);
    fn_8014D4AC(0xD, 1);
    fn_8014DD6C(0, 9, 1, 3, 0);
    fn_8014DD6C(0, 0xD, 1, 2, 0);
    fn_8015218C(4);

    fn_80151FF0(0, 1, 1, 0xFF);
    fn_80151B58(0, 0xF, 8, 0xE, 2);
    fn_80151BE0(0, 0, 0, 0, 0, 0);
    fn_80151B9C(0, 7, 4, 6, 1);
    fn_80151C48(0, 1, 0, 0, 0, 0);
    fn_80151DA0(0, 0xC);
    fn_80151DFC(0, 0x1C);
    fn_80151E58(0, 0, 0);

    fn_80151FF0(1, 1, 2, 0xFF);
    fn_80151B58(1, 0xF, 8, 0xE, 0);
    fn_80151BE0(1, 0, 0, 1, 0, 0);
    fn_80151B9C(1, 7, 4, 6, 0);
    fn_80151C48(1, 1, 0, 0, 0, 0);
    fn_80151DA0(1, 0xD);
    fn_80151DFC(1, 0x1D);
    fn_80151E58(1, 0, 0);

    fn_80151FF0(2, 0, 0, 0xFF);
    fn_80151B58(2, 0xF, 8, 0xC, 0);
    fn_80151BE0(2, 0, 0, 0, 1, 0);
    fn_80151B9C(2, 4, 7, 7, 0);
    fn_80151C48(2, 0, 0, 0, 1, 0);
    fn_80151E58(2, 0, 0);

    fn_80151FF0(3, 0xFF, 0xFF, 0xFF);
    fn_80151B58(3, 1, 0, 0xE, 0xF);
    fn_80151BE0(3, 0, 0, 0, 1, 0);
    fn_80151B9C(3, 7, 7, 7, 7);
    fn_80151C48(3, 0, 0, 0, 1, 0);
    fn_80151E58(3, 0, 0);
    fn_80151DA0(3, 0xE);

    reg0 = lbl_801DFA10[0];
    fn_80151CB0(1, &reg0);
    color = 0x0000E258;
    fn_80151D2C(0, &color);
    color = 0xB30000B6;
    fn_80151D2C(1, &color);
    color = 0xFF00FF80;
    fn_80151D2C(2, &color);
    fn_80151EA0(0, 0, 1, 2, 3);
}
