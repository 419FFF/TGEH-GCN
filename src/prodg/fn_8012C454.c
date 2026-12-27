#include "common.h"

extern char lbl_80226494[];
extern f32 lbl_8026AC80;
extern f32 lbl_8026AC84;
extern void (*lbl_8026AF40)(void);
extern s32 lbl_8026C21C;
extern s32 lbl_8026C66C;
extern f32 lbl_8026C674;
extern f32 lbl_8026C67C;
extern f32 lbl_8026C680;
extern f32 lbl_8026C684;
extern s32 lbl_8026C688;
extern s32 fn_800BA304(void);
extern void fn_80186980(f32 (*)[4]);
extern void fn_8008D758(s32, f32 (*)[4], f32, f32, f32, f32, f32, f32, f32);
extern void fn_801656DC(s32);
extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern void fn_801657DC(f32, f32);
extern void fn_801656F0(f32, f32, f32, f32);
extern void fn_80165704(f32, f32);
extern void fn_80165710(f32, f32, f32, f32);
extern void fn_80165734(s32, s32, s32, s32);
extern void fn_80165748(s32, s32);
extern f32 fn_8016694C(const char *, ...);
extern void fn_801667B4(const char *, ...);
extern int fn_80185CCC(f32);
extern void fn_8012B128(s32);
extern void fn_8012B17C(void);
extern void fn_8012BFD4(void);

void fn_8012C454(f32 pos, s32 force)
{
    lbl_8026C684 = pos;
    if (lbl_80226494[0] != 0) {
        f32 scroll;
        f32 limit;

        if (fn_800BA304() == 0 || force != 0) {
            f32 mtx[4][4];

            fn_80186980(mtx);
            mtx[0][0] = lbl_8026AC84;
            mtx[1][1] = lbl_8026AC84;
            mtx[2][2] = lbl_8026AC84;
            fn_8008D758(0x18, mtx, 0.52359837f, 1.33333337f, lbl_8026AC80, 320.0f, 209.0f, 1214.0f, 1222.0f);
        }
        fn_801656DC(lbl_8026C21C);
        fn_801657CC(0.9f);
        fn_801657D4(1.0f);
        fn_801656F0(48.0f, 368.0f, 544.0f, 64.0f);
        fn_80165734(1, 0, 1, 0);
        lbl_8026C680 = fn_8016694C("%s", lbl_80226494);
        scroll = fn_80185CCC((lbl_8026C684 - lbl_8026C674) / lbl_8026C67C);
        limit = lbl_8026C680 - 64.0f;
        if (scroll > limit)
            scroll = limit;
        if (scroll < 0.0f)
            scroll = 0.0f;
        fn_801657DC(0.0f, 0.0f);
        fn_80165704(272.0f, -scroll);
        fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
        fn_80165748(4, 5);
        lbl_8026C688 = 0;
        lbl_8026C66C = 0;
        fn_8012B128(0);
        lbl_8026AF40 = fn_8012B17C;
        fn_801667B4("%s", lbl_80226494);
        lbl_8026AF40 = 0;
        if (lbl_8026C66C != 0)
            fn_8012BFD4();
        fn_801656F0(0.0f, 0.0f, 640.0f, 480.0f);
    }
}
