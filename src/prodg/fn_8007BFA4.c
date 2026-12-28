#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_BFA4;
typedef struct { char *name; s32 unk4; void (*cb)(s32); } Item_BFA4;
typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    s32 unk1C;
    s32 unk20;
} Entry_BFA4;
typedef struct { u8 pad0[0x2A]; u16 ref; } Sprite_BFA4;
typedef struct {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[0x34];
    u8 anim[4];
} Obj_BFA4;

extern Item_BFA4 *lbl_801FD350[];
extern Entry_BFA4 lbl_801FD230[];
extern s32 lbl_8026A534;
extern u32 lbl_8026A828;
extern Sprite_BFA4 *lbl_8026BBEC;
extern f32 lbl_8026BBF0;
extern Sprite_BFA4 *lbl_8026BBFC;
extern Sprite_BFA4 *lbl_8026BC00;
extern Sprite_BFA4 *lbl_8026BC04;
extern Sprite_BFA4 *lbl_8026BC08;
extern Sprite_BFA4 *lbl_8026BC0C;
extern Sprite_BFA4 *lbl_8026BC10;
extern s32 lbl_8026BC14;
extern s32 lbl_8026BC18;
extern s32 lbl_8026BC1C;
extern s32 lbl_8026BC20;
extern s32 lbl_8026BC24;
extern Obj_BFA4 *lbl_8026BC28;
extern Obj_BFA4 *lbl_8026BC2C;
extern Obj_BFA4 *lbl_8026BC30;
extern Obj_BFA4 *lbl_8026BC34;
extern Obj_BFA4 *lbl_8026BC38;
extern Obj_BFA4 *lbl_8026BC3C;
extern Obj_BFA4 *lbl_8026BC40;
extern Obj_BFA4 *lbl_8026BC4C;
extern Obj_BFA4 *lbl_8026BC50;
extern Obj_BFA4 *lbl_8026BC54;
extern s32 lbl_8026BC60;
extern f32 lbl_8026BC64;
extern f32 lbl_8026BC68;
extern f32 lbl_8026BC6C;
extern f32 lbl_8026BC70;
extern s32 lbl_8026BC78;
extern s32 lbl_8026BC90;
extern s32 lbl_8026BC98;
extern f32 lbl_8026BCA8;
extern f32 lbl_8026CBF4;

extern void fn_800628A4(s32, f32, f32);
extern void fn_80071468(void);
extern void fn_80071588(s32);
extern void fn_80075EEC(void);
extern void fn_80078700(const char *, f32, s32, f32);
extern void fn_8007A864(s32);
extern void fn_800B3A9C(void *, f32);
extern char *fn_800C5518(const char *);
extern void *fn_80133F68(void *, s32, s32);
extern void fn_801569F0(s32, f32);
extern s32 fn_8015FC90(Sprite_BFA4 *, s32);
extern void fn_801656DC(s32);
extern void fn_80165704(f32, f32);
extern void fn_80165710(f32, f32, f32, f32);
extern void fn_80165734(s32, s32, s32, s32);
extern void fn_80165748(s32, s32);
extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern void fn_801657DC(f32, f32);
extern void fn_801667B4(const char *, ...);
extern f32 fn_80166860(const char *, ...);
extern void fn_8016FB30(s32, Mtx_BFA4 *, s32);
extern void fn_80170440(void *, s32);
extern void fn_80172834(s32, s32);
extern void fn_80175A70(f32 *, f32 *, f32 *, f32, f32, f32, f32, f32);
extern void fn_8018359C(void);
extern void fn_8018548C(void);
extern void fn_80186980(Mtx_BFA4 *);
extern void fn_80193334(s32 *);

static inline f32 lerp_BFA4(f32 from, f32 to, f32 t)
{
    return to * t + from * (1.0f - t);
}

void fn_8007BFA4(void)
{
    f32 color[4];
    f32 uv[2][2];
    s32 cfg[21];
    Mtx_BFA4 mtx;
    char *str;
    f32 x;
    s32 i;

    fn_80133F68(cfg, 0, 0x54);
    cfg[0] = 1;
    cfg[1] = 1;
    cfg[2] = fn_8015FC90(lbl_8026BBFC, 0);
    cfg[6] = 3;
    cfg[10] = 1;
    cfg[11] = 0;
    cfg[12] = 0;
    cfg[18] = 6;
    cfg[17] = 0;
    cfg[19] = 2;
    fn_80193334(cfg);
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    uv[0][0] = 0.0f;
    uv[0][1] = 0.0f;
    uv[1][0] = 1.0f;
    uv[1][1] = 1.0f;
    fn_80175A70(uv[0], uv[1], 0, 0.0f, 0.0f, 640.0f, 480.0f, 1.0f);
    lbl_8026BBFC->ref--;
    fn_8018359C();
    fn_800628A4(lbl_8026BC18, 2.0f, 2.65f);
    fn_80186980(&mtx);
    x = lerp_BFA4(lbl_801FD230[0].unk18, lbl_801FD230[0].unk14, lbl_8026CBF4);
    fn_801569F0(lbl_8026BC20, x * 100.0f);
    fn_801569F0(lbl_8026BC1C, x * 100.0f);
    fn_801569F0(lbl_8026BC24, x * 100.0f);
    fn_800B3A9C(lbl_8026BC30->anim, -x * 31.0f);
    fn_800B3A9C(lbl_8026BC34->anim, x * 31.0f);
    fn_800B3A9C(lbl_8026BC38->anim, x * 31.0f);
    fn_800B3A9C(lbl_8026BC3C->anim, x * 31.0f);
    fn_800B3A9C(lbl_8026BC40->anim, x * 31.0f);
    if (!lbl_8026BC60) {
        fn_800B3A9C(lbl_8026BC4C->anim,
                    (lbl_8026BCA8 * (1.0f - lbl_8026CBF4) + lbl_801FD230[0].unk10 * lbl_8026CBF4) * 12.0f);
    }
    mtx.m[0][0] = -0.961932f;
    mtx.m[0][1] = -0.010564f;
    mtx.m[0][2] = 0.273083f;
    mtx.m[1][0] = 0.0067f;
    mtx.m[1][1] = 0.998041f;
    mtx.m[1][2] = 0.062208f;
    mtx.m[2][0] = -0.273205f;
    mtx.m[2][1] = 0.061669f;
    mtx.m[2][2] = -0.959977f;
    mtx.m[3][0] = 731.5735f;
    mtx.m[3][1] = 136.98178f;
    mtx.m[3][2] = 145.9538f;
    fn_8016FB30(lbl_8026BC18, &mtx, 0);
    fn_80172834(lbl_8026BC18, 0);
    lbl_8026BC70 = lerp_BFA4(lbl_8026BC6C, lbl_8026BC68, lbl_8026CBF4);
    fn_8018548C();

    for (i = 0; i < 8 && !(lbl_801FD350[lbl_8026BC90][i].name && lbl_801FD350[lbl_8026BC90][i].name[0] == '-'); i++) {
        lbl_801FD230[i].unk8 = lerp_BFA4(lbl_801FD230[i].unk4, lbl_801FD230[i].unk0, x);
        if (lbl_801FD350[lbl_8026BC90][i].name) {
            fn_80078700(lbl_801FD350[lbl_8026BC90][i].name, lbl_801FD230[i].unk8, i == lbl_8026BC98,
                        lbl_801FD230[i].unkC);
        }
        if (lbl_801FD350[lbl_8026BC90][i].cb) {
            lbl_801FD350[lbl_8026BC90][i].cb(-2);
        }
    }

    cfg[10] = 4;
    cfg[11] = 5;
    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    cfg[2] = fn_8015FC90(lbl_8026BC08, 0);
    fn_80193334(cfg);
    fn_80175A70(uv[0], uv[1], color, 94.0f, 0.0f, 606.0f, 128.0f, 1.0f);
    lbl_8026BC08->ref--;
    fn_8018359C();
    cfg[2] = fn_8015FC90(lbl_8026BC04, 0);
    fn_80193334(cfg);
    fn_80175A70(uv[0], uv[1], color, 491.0f, 285.0f, 619.0f, 413.0f, 1.0f);
    lbl_8026BC04->ref--;
    fn_8018359C();
    fn_80170440(lbl_8026BC30->model, 0);
    fn_80170440(lbl_8026BC34->model, 0);
    fn_80170440(lbl_8026BC38->model, 0);
    fn_80170440(lbl_8026BC3C->model, 0);
    fn_80170440(lbl_8026BC40->model, 0);
    fn_80170440(lbl_8026BC2C->model, 0);
    fn_80170440(lbl_8026BC28->model, 0);
    fn_80170440(lbl_8026BC4C->model, 0);
    fn_80170440(lbl_8026BC54->model, 1);
    fn_80170440(lbl_8026BC50->model, 1);
    fn_80172834(lbl_8026BC18, 0);
    fn_80170440(lbl_8026BC50->model, 0);
    fn_80170440(lbl_8026BC54->model, 0);
    fn_80170440(lbl_8026BC30->model, 1);
    fn_80170440(lbl_8026BC34->model, 1);
    fn_80170440(lbl_8026BC38->model, 1);
    fn_80170440(lbl_8026BC3C->model, 1);
    fn_80170440(lbl_8026BC40->model, 1);
    fn_80170440(lbl_8026BC2C->model, 1);
    fn_80170440(lbl_8026BC28->model, 1);
    fn_80170440(lbl_8026BC4C->model, 1);
    fn_8018359C();
    cfg[2] = fn_8015FC90(lbl_8026BC00, 0);
    fn_80193334(cfg);
    fn_80175A70(uv[0], uv[1], color, 512.0f, 224.0f, 640.0f, 480.0f, 1.0f);
    lbl_8026BC00->ref--;
    fn_8018359C();
    cfg[2] = fn_8015FC90(lbl_8026BC0C, 0);
    fn_80193334(cfg);
    fn_80175A70(uv[0], uv[1], color, 0.0f, 0.0f, 256.0f, 128.0f, 1.0f);
    lbl_8026BC0C->ref--;
    fn_8018359C();
    cfg[2] = fn_8015FC90(lbl_8026BC10, 0);
    fn_80193334(cfg);
    uv[0][0] = 0.0f;
    uv[1][0] = 0.5f;
    uv[0][1] = 0.5f;
    uv[1][1] = 0.75f;
    fn_80175A70(uv[0], uv[1], color, 580.0f, 360.0f, 612.0f, 392.0f, 1.0f);
    fn_801656DC(lbl_8026BC14);
    fn_80165734(0, 1, 1, 0);
    fn_80165748(4, 5);
    fn_801657CC(1.0f);
    fn_801657D4(1.0f);
    fn_801657DC(2.0f, 2.0f);
    fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
    switch (lbl_8026BC90) {
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
        str = fn_800C5518("FR_ACCEPT");
        break;
    default:
        str = fn_800C5518("FR_SELECT");
        break;
    }
    fn_80165704(570.0f - fn_80166860(str), 375.0f);
    fn_801667B4(str);
    if (lbl_8026BC90 > 0) {
        fn_80193334(cfg);
        uv[0][0] = 0.5f;
        uv[1][0] = 1.0f;
        fn_80175A70(uv[0], uv[1], color, 580.0f, 400.0f, 612.0f, 432.0f, 1.0f);
        str = fn_800C5518("FR_BACK");
        fn_80165704(570.0f - fn_80166860(str), 415.0f);
        fn_801667B4(str);
    }
    lbl_8026BC10->ref--;
    fn_8018359C();
    fn_8007A864(0);
    lbl_8026BC64 += 0.0166666675f;
    if (lbl_8026BBF0 > 0.0f) {
        lbl_8026A534 = 1;
        cfg[0] = 1;
        cfg[1] = 0;
        cfg[10] = 4;
        cfg[11] = 5;
        uv[0][0] = 0.0f;
        uv[1][0] = 1.0f;
        uv[0][1] = 0.0f;
        uv[1][1] = 1.0f;
        cfg[2] = fn_8015FC90(lbl_8026BBEC, 0);
        fn_80193334(cfg);
        color[3] = lbl_8026BBF0 * lbl_8026BBF0;
        fn_80175A70(uv[0], uv[1], color, 0.0f, 0.0f, 640.0f, 480.0f, 1.0f);
        lbl_8026BBEC->ref--;
        fn_8018359C();
        fn_801656DC(lbl_8026BC14);
        fn_80165734(1, 1, 1, 0);
        fn_80165748(4, 5);
        fn_801657CC(1.5f);
        fn_801657D4(1.5f);
        fn_801657DC(2.5f, 2.5f);
        fn_80165710(1.0f, lbl_8026BC70 * 0.5f + 0.5f, lbl_8026BC70 * 0.4f + 0.2f, lbl_8026BBF0 * lbl_8026BBF0);
        fn_80071588(1);
        switch (lbl_8026A828) {
        case 0:
        case 2:
        case 4:
            fn_80165704(175.0f, 350.0f);
            break;
        case 1:
            fn_80165704(200.0f, 350.0f);
            break;
        case 3:
            fn_80165704(230.0f, 350.0f);
            break;
        default:
            fn_80165704(175.0f, 350.0f);
            break;
        }
        fn_801667B4(fn_800C5518("IT_START"));
        fn_80071588(0);
        fn_8018359C();
    }
    if (lbl_8026BC78) {
        fn_80075EEC();
    }
    fn_80071468();
}
