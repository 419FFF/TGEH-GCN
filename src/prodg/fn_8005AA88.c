#include "common.h"

extern u32 lbl_8026B968;
extern u32 lbl_8026B96C;
extern f32 lbl_8026B978;
extern f32 lbl_8026B97C;
extern f32 lbl_8026B988;
extern s32 lbl_8026B98C;
extern s32 lbl_8026B990;
extern s32 lbl_8026B994;
extern s32 lbl_8026B998;
extern f32 lbl_8026B99C;
extern s32 lbl_8026BE9C;
extern s32 lbl_8026C218;
extern f32 lbl_801F1DD4[16];
extern f32 lbl_801F1E14[16];
extern f32 lbl_801F1E54[16];
extern f32 lbl_801F1E94[16];
extern f32 lbl_801F1ED4[16];
extern f32 lbl_801F1F14[16];
extern f32 lbl_801F1F54[16];

extern f32 fn_8018583C(f32);
extern void fn_8016FB30(s32, f32 *, s32);
extern void fn_8016FEC0(s32);
extern void fn_80171720(s32);
extern void fn_801717BC(s32);
extern void fn_80023B28(s32);
extern void fn_8005CFC8(s32);
extern void fn_800CD078(void);
extern void fn_8010764C(void);
extern void fn_800DFF48(void);
extern void fn_80065644(void);
extern void fn_8005FC88(void);
extern void fn_800607D0(void);
extern void fn_800D8B20(void);
extern void fn_800D9010(void);
extern void fn_80061AD4(void);
extern void fn_8005D940(void);
extern void fn_8005D754(void);
extern void fn_80060420(void);
extern void fn_80060608(void);
extern void fn_80060470(void);
extern void fn_800606B0(void);
extern void fn_80060708(void);
extern void fn_8005F440(void);
extern void fn_800D88EC(void);
extern void fn_800D8F30(void);
extern void fn_800BCBDC(void);
extern void fn_80061AA0(void);
extern void fn_8005A9E4(void);
extern void fn_8005FD48(void);
extern void fn_8005FDA8(void);
extern void fn_80103E30(void);
extern void fn_800625E8(void);
extern void fn_80060474(void);
extern void fn_800606B4(void);
extern void fn_800604DC(void);
extern void fn_800606E4(void);
extern void fn_80061150(void);
extern void fn_8005F660(void);
extern void fn_800D2040(void);
extern void fn_800E4254(void);
extern void fn_800D9014(void);
extern void fn_800D89B0(void);
extern void fn_800BCCCC(void);
extern void fn_80061BDC(void);

static inline void SetCameraZoom(f32 zoom)
{
    lbl_8026B978 = zoom;
    lbl_8026B97C = zoom * 4.0f / 3.0f;
}

static inline void SetCameraFov(f32 degrees)
{
    SetCameraZoom(1.0f / fn_8018583C(degrees * 0.017453292f * 0.5f));
}

void fn_8005AA88(void)
{
    if (lbl_8026B998 == 0) {
        if (lbl_8026B968 == 19) {
            fn_8016FB30(lbl_8026C218, lbl_801F1F54, 0);
            SetCameraFov(lbl_8026B988);
        } else if (lbl_8026B968 == 15) {
            fn_800CD078();
            SetCameraFov(lbl_8026B99C);
            fn_8016FB30(lbl_8026C218, lbl_801F1E14, 0);
        } else if (lbl_8026B968 == 20) {
            fn_8010764C();
            fn_8016FB30(lbl_8026C218, lbl_801F1ED4, 0);
            SetCameraZoom(2.1f);
        } else if (lbl_8026B968 == 11) {
            fn_800DFF48();
        } else if (lbl_8026B968 == 24) {
            fn_80065644();
            fn_8016FB30(lbl_8026C218, lbl_801F1F14, 1);
            SetCameraZoom(2.4f);
        } else if (lbl_8026B968 == 16) {
            fn_8016FB30(lbl_8026C218, lbl_801F1E54, 1);
        } else if (lbl_8026B968 == 17) {
            fn_8016FB30(lbl_8026C218, lbl_801F1E94, 0);
        }
    }
    fn_80171720(lbl_8026B98C);
    if (lbl_8026B96C != lbl_8026B968) {
        switch (lbl_8026B968) {
        case 6:
            fn_8005FC88();
            break;
        case 4:
            fn_800607D0();
            break;
        case 12:
            fn_800D8B20();
            break;
        case 10:
            fn_800D9010();
            break;
        case 23:
            fn_80061AD4();
            break;
        case 1:
            fn_8005D940();
            break;
        }
        lbl_8026B968 = lbl_8026B96C;
        switch (lbl_8026B968) {
        case 14:
            fn_8016FB30(lbl_8026C218, lbl_801F1DD4, 0);
            fn_8016FEC0(lbl_8026C218);
            break;
        case 19:
            fn_8016FB30(lbl_8026C218, lbl_801F1F54, 0);
            SetCameraFov(lbl_8026B988);
            fn_8016FB30(lbl_8026C218, lbl_801F1DD4, 0);
            fn_8016FEC0(lbl_8026C218);
            break;
        case 1:
            fn_8005D754();
            break;
        case 2:
            fn_80060420();
            break;
        case 3:
            fn_80060608();
            break;
        case 21:
            fn_80060470();
            break;
        case 22:
            fn_800606B0();
            break;
        case 4:
            fn_80060708();
            break;
        case 6:
            fn_8005F440();
            break;
        case 12:
            fn_800D88EC();
            break;
        case 10:
            fn_800D8F30();
            break;
        case 13:
            fn_800BCBDC();
            fn_80023B28(lbl_8026BE9C);
            break;
        case 23:
            fn_80061AA0();
            break;
        case 15:
        case 16:
        case 17:
        case 20:
        case 24:
            break;
        }
        lbl_8026B990 = 0;
    }
    fn_8005A9E4();
    if (lbl_8026B998 != 0) {
        if (lbl_8026B994 == 0) {
            fn_8005FD48();
        }
        fn_8005FDA8();
    } else {
        switch (lbl_8026B968) {
        case 5:
            SetCameraZoom(2.4f);
            fn_80103E30();
            break;
        case 1:
            fn_8005CFC8(1);
            fn_800625E8();
            break;
        case 2:
            fn_80060474();
            break;
        case 3:
            fn_800606B4();
            break;
        case 21:
            fn_800604DC();
            break;
        case 22:
            fn_800606E4();
            break;
        case 4:
            fn_80061150();
            break;
        case 6:
            fn_8005F660();
            break;
        case 7:
            fn_800D2040();
            break;
        case 8:
            fn_800E4254();
            break;
        case 10:
            fn_800D9014();
            break;
        case 12:
            fn_800D89B0();
            break;
        case 13:
            fn_800BCCCC();
            break;
        case 23:
            fn_80061BDC();
            break;
        }
    }
    lbl_8026B990 = 0;
    fn_801717BC(lbl_8026B98C);
    lbl_8026B994 = lbl_8026B998;
}
