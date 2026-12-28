#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_ADF4;
typedef struct { f32 m[16]; } Mtx_ADF4;
typedef struct { u8 unk0[0x20]; u16 flags; } Model_ADF4;
typedef struct {
    u8 unk0[0x10];
    u16 flags;
    u8 unk12[0x1A];
    Model_ADF4 *model;
    u8 unk30[0x30];
    void *draw;
} Object_ADF4;
typedef struct Node_ADF4 {
    struct Node_ADF4 *next;
    u8 unk4[4];
    Object_ADF4 *obj;
} Node_ADF4;
typedef struct { Node_ADF4 *head; u8 unk4[8]; } List_ADF4;
typedef struct {
    u8 unk0[0x290];
    s32 unk290;
    s32 unk294;
    u8 unk298[4];
    List_ADF4 lists[5];
} Camera_ADF4;
typedef struct { Camera_ADF4 *camera; u32 type; } Slot_ADF4;
typedef struct { u8 unk0[0xDC]; u32 count; Slot_ADF4 slots[1]; } Scene_ADF4;
typedef struct { u8 unk0[0x2C]; void *handle; } Player_ADF4;
typedef struct Chain_ADF4 { u8 unk0[0x2C]; struct Chain_ADF4 **link; } Chain_ADF4;
typedef struct { f32 x; f32 unk4; f32 unk8; f32 unkC; s16 w; s16 unk12; s32 unk14; } PadButton_ADF4;
typedef struct { u8 unk0[4]; s32 type; u8 unk8[8]; PadButton_ADF4 *btn; } PadState_ADF4;

extern Scene_ADF4 *lbl_8026C5E4;
extern Player_ADF4 *lbl_8026BF18;
extern s32 lbl_8026BEC8;
extern f32 lbl_8026BECC, lbl_8026BE94, lbl_8026BED0, lbl_8026BF14, lbl_8026BF1C;
extern void *lbl_8026C218;
extern Mtx_ADF4 lbl_8020AC30;
extern Vec4_ADF4 lbl_8020AC60;
extern u32 lbl_8026C228;
extern Chain_ADF4 *lbl_8026C564, *lbl_8026C568, *lbl_8026C5A4, *lbl_8026C5A8;
extern s32 lbl_8026A71C, lbl_8026B968;
extern u32 lbl_8026BF10, lbl_8026BEF8, lbl_8026A714, lbl_8026A70C, lbl_8026A824;
extern void *lbl_8026C214;
extern PadState_ADF4 *lbl_8026BEAC;
extern s32 lbl_8026C148, lbl_8026C14C, lbl_8026C150, lbl_8026C154, lbl_8026C158, lbl_8026C15C, lbl_8026C160, lbl_8026C164;
extern char lbl_801C65B8[], lbl_801C65C0[], lbl_801C65C8[], lbl_801C65D8[], lbl_801C65E8[];

void fn_80067364(void);
void fn_80071468(void);
void fn_80056D74(void);
void fn_8006FE78(void);
void fn_800A9C34(int, const char *);
void fn_800A9C38(int);
void fn_801700B4(Model_ADF4 *, u8 **);
void fn_80085B14(void *, Camera_ADF4 *, void *);
void fn_80174398(void *, void *);
void fn_80092AC0(void);
void fn_8009C204(void);
void fn_800628C4(void);
void fn_8009F538(void);
void fn_8005B01C(void);
void fn_800AAB84(void);
void fn_800A9CF8(void);
void fn_8016FFF0(void *, Mtx_ADF4 *);
void fn_80186980(Mtx_ADF4 *);
f32 fn_80185B2C(void);
void fn_801878C8(Mtx_ADF4 *, f32, f32, f32);
void fn_801869D4(Mtx_ADF4 *, Mtx_ADF4 *, Mtx_ADF4 *);
void fn_8016FB30(void *, Mtx_ADF4 *, int);
void fn_80172858(Vec4_ADF4 *, int);
void fn_800BD294(void);
void fn_800BE4B8(void);
void fn_801724EC(void *, int);
void fn_800496E8(void);
void fn_80092B28(void);
void fn_8009C24C(void);
void fn_80172424(void);
void fn_800368E0(void);
void fn_80115538(void);
void fn_80092B54(void);
void fn_800CC908(void);
void fn_80170440(void *, int);
void fn_801687E4(void);
int fn_801683C4(Chain_ADF4 *);
void fn_8018359C(void);
void fn_800A5334(Chain_ADF4 *);
void fn_80168428(int);
void fn_80061710(void);
void fn_800B09BC(void);
void fn_80092BAC(void);
void fn_800A9E48(void);
void fn_8003E334(void);
void fn_800BA168(void);
void fn_800F3570(void);
void fn_800B4AD0(void);
void fn_80130520(void);
void fn_800CC894(void);
void fn_8009F61C(void);
void fn_800DA228(void);
void fn_800669A4(void);
int fn_80066F6C(void);
void fn_800AAB60(void);
void fn_800AAA48(void);
void fn_80116E54(void);
void fn_801188FC(void);
void fn_80057C30(void);
void fn_800AAB80(void);
void fn_8018548C(void);
void fn_8019329C(int, int, int, int, int);
void fn_800C198C(void);
int fn_8005FCE4(void);
void fn_800A9B64(Vec4_ADF4 *);
void fn_80064248(void);
void fn_80056D70(void);
void fn_80125DF4(void);
void fn_80172884(void);
void fn_800AAD88(void);
void fn_8006740C(void);
void fn_8005A9E4(void);
u32 fn_80193E58(void *);
void fn_80193EDC(void *, u32);
void fn_80125EA4(void);
void fn_801777F4(u32);
void fn_80177838(f32);
PadState_ADF4 *fn_800C5ACC(void);
void fn_800AA7EC(void);
void fn_80066D80(void);
void fn_800AAB30(void);
void fn_80115B38(void);
void fn_801175B0(void);
int fn_800C1210(void);
void fn_80056E1C(void);
void fn_8006F4DC(void);
void fn_800BAE74(void);
void fn_800BBE88(void);
void fn_800BD268(void);
void fn_800BE494(void);
void fn_800BFF9C(void);
void fn_800C0FB0(void);
void fn_801263EC(void);
void fn_801259EC(void);
void fn_8011ADAC(int, int);
void fn_8016EE5C(void);
void fn_80171908(void);

static inline void ZeroVec_ADF4(Vec4_ADF4 *v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
    v->w = 0.0f;
}

static inline int CountChain_ADF4(Chain_ADF4 *node)
{
    Chain_ADF4 **link;
    int total = 0;

    while (node) {
        total += fn_801683C4(node);
        link = node->link;
        if (!link)
            break;
        node = *link;
    }
    return total;
}

static inline void SubButton_ADF4(PadState_ADF4 *pad, int a, int b)
{
    pad->btn[a].x -= pad->btn[b].x;
    pad->btn[a].w -= pad->btn[b].w;
}

void fn_800AADF4(void)
{
    Vec4_ADF4 v;
    u32 i;
    u32 j;
    u32 frames;

    fn_80067364();
    fn_80071468();
    fn_80056D74();
    ZeroVec_ADF4(&v);
    fn_8006FE78();

    fn_800A9C34(6, lbl_801C65B8);
    for (i = 0; i < lbl_8026C5E4->count; i++) {
        Camera_ADF4 *camera;

        if (lbl_8026C5E4->slots[i].type > 1)
            break;
        camera = lbl_8026C5E4->slots[i].camera;

        for (j = 0; j < 5; j++) {
            Node_ADF4 *node;

            if (j == 1 || j == 4)
                continue;
            for (node = camera->lists[j].head; node; node = node->next) {
                Object_ADF4 *obj = node->obj;

                if (obj->draw) {
                    if (obj->flags & 0x2000) {
                        Model_ADF4 *model = obj->model;
                        u16 flags = model->flags & 0x201;

                        if (!flags) {
                            u8 *mtx;

                            fn_801700B4(model, &mtx);
                            fn_80085B14(obj->draw, camera, mtx + 0x30);
                        }
                    } else {
                        fn_80174398(obj->draw, lbl_8026BF18->handle);
                    }
                }
            }
        }
    }
    fn_800A9C38(6);
    fn_80092AC0();
    fn_800A9C34(6, lbl_801C65B8);
    fn_8009C204();
    fn_800A9C38(6);
    fn_800628C4();
    fn_8009F538();
    fn_8005B01C();
    for (j = 0; j < lbl_8026C5E4->count; j++) {
        lbl_8026C5E4->slots[j].camera->unk294 = lbl_8026C5E4->slots[j].camera->unk290;
        lbl_8026C5E4->slots[j].camera->unk290 = 0;
    }
    fn_800AAB84();
    fn_800A9CF8();

    if (lbl_8026BEC8 != 2 && lbl_8026BECC > lbl_8026BE94) {
        Mtx_ADF4 shake;
        Mtx_ADF4 view;
        f32 x, y;

        fn_8016FFF0(lbl_8026C218, &lbl_8020AC30);
        fn_80186980(&shake);
        x = fn_80185B2C() * lbl_8026BED0;
        y = fn_80185B2C() * lbl_8026BED0;
        fn_801878C8(&shake, x, y, fn_80185B2C() * lbl_8026BED0);
        fn_80186980(&view);
        fn_801869D4(&view, &lbl_8020AC30, &shake);
        view.m[12] = lbl_8020AC60.x;
        view.m[13] = lbl_8020AC60.y;
        view.m[14] = lbl_8020AC60.z;
        fn_8016FB30(lbl_8026C218, &view, 0);
    }

    fn_800A9C34(2, lbl_801C65C0);
    fn_80172858(&v, 0);
    fn_800A9C38(2);
    fn_800A9C34(2, lbl_801C65C0);
    if (lbl_8026C228 == 5)
        fn_800BD294();
    if (lbl_8026C228 == 6)
        fn_800BE4B8();
    fn_800A9C38(2);
    fn_800A9C34(2, lbl_801C65C0);
    fn_801724EC(lbl_8026C218, 0);
    fn_800A9C38(2);
    fn_800496E8();
    fn_80092B28();
    fn_800A9C34(6, lbl_801C65B8);
    fn_8009C24C();
    fn_800A9C38(6);
    fn_800A9C34(2, lbl_801C65C0);
    fn_80172424();
    fn_800A9C38(2);
    fn_800368E0();
    fn_80115538();
    fn_800A9C34(5, lbl_801C65C8);
    fn_80092B54();
    fn_800A9C38(5);
    fn_800CC908();

    if (lbl_8026C564 && lbl_8026C568) {
        int total;

        fn_80170440(lbl_8026C564, 1);
        fn_80170440(lbl_8026C568, 1);
        fn_801687E4();
        total = CountChain_ADF4(lbl_8026C564);
        fn_8018359C();
        fn_800A5334(lbl_8026C568);
        fn_8018359C();
        fn_800A5334(lbl_8026C564);
        fn_8018359C();
        fn_80168428(total);
        fn_80170440(lbl_8026C564, 0);
        fn_80170440(lbl_8026C568, 0);
    }
    if (lbl_8026C5A4 && lbl_8026C5A8) {
        int total;

        fn_80170440(lbl_8026C5A4, 1);
        fn_80170440(lbl_8026C5A8, 1);
        fn_801687E4();
        total = CountChain_ADF4(lbl_8026C5A4);
        fn_8018359C();
        fn_800A5334(lbl_8026C5A8);
        fn_8018359C();
        fn_800A5334(lbl_8026C5A4);
        fn_8018359C();
        fn_80168428(total);
        fn_80170440(lbl_8026C5A4, 0);
        fn_80170440(lbl_8026C5A8, 0);
    }
    fn_80061710();
    fn_800B09BC();
    fn_800A9C34(5, lbl_801C65D8);
    fn_80092BAC();
    fn_800A9C38(5);
    fn_800A9E48();
    fn_8003E334();
    fn_800BA168();
    fn_800F3570();
    fn_800B4AD0();
    fn_80130520();
    fn_800CC894();
    fn_8009F61C();
    fn_800DA228();

    switch (lbl_8026BEC8) {
    case 7:
        fn_800669A4();
        if (fn_80066F6C() == 1 || fn_80066F6C() == 4 || fn_80066F6C() == 3)
            lbl_8026BF1C = (-1.0f);
        else
            lbl_8026BF1C = 0.0f;
        break;
    case 8:
    case 2:
        fn_800AAB60();
        break;
    case 1:
        fn_800AAA48();
        break;
    case 3:
        fn_80116E54();
        break;
    case 4:
        fn_801188FC();
        break;
    case 6:
        fn_80057C30();
        break;
    }
    fn_800AAB80();
    fn_8018548C();
    fn_8019329C(0, 0, 0, 1, 0);
    if (lbl_8026BEC8 == 5)
        fn_800C198C();
    if (lbl_8026BF1C < 0.0f || (lbl_8026A71C && !fn_8005FCE4())) {
        v.w = 1.0f;
        fn_800A9B64(&v);
    }
    fn_80064248();
    fn_80056D70();
    fn_80125DF4();
    if (lbl_8026BF1C > 0.0f) {
        v.w = lbl_8026BF1C;
        lbl_8026BF1C -= 0.05f;
        if (lbl_8026BF1C < 0.0f)
            lbl_8026BF1C = 0.0f;
        fn_800A9B64(&v);
    }
    fn_800A9C34(2, lbl_801C65C0);
    fn_80172884();
    fn_800A9C38(2);
    fn_800AAD88();
    fn_8006740C();
    if (lbl_8026BECC > lbl_8026BE94)
        fn_8016FB30(lbl_8026C218, &lbl_8020AC30, 0);
    lbl_8026BF10++;
    fn_8005A9E4();

    frames = fn_80193E58(lbl_8026C214);
    if (frames * lbl_8026A70C > (lbl_8026BEF8 + lbl_8026A714) * lbl_8026A824) {
        frames = (lbl_8026BEF8 + lbl_8026A714) * lbl_8026A824 / lbl_8026A70C;
        frames--;
        fn_80193EDC(lbl_8026C214, frames);
    }
    fn_800A9C34(1, lbl_801C65E8);
    fn_80125EA4();
    while (lbl_8026BEF8 * lbl_8026A824 <= frames * lbl_8026A70C) {
        PadState_ADF4 *pad;

        fn_801777F4(lbl_8026BEF8);
        fn_80177838(0.0f);
        pad = fn_800C5ACC();
        lbl_8026BEAC = pad;
        if (pad->type == 3) {
            SubButton_ADF4(pad, lbl_8026C148, lbl_8026C150);
            SubButton_ADF4(pad, lbl_8026C14C, lbl_8026C154);
            SubButton_ADF4(pad, lbl_8026C158, lbl_8026C160);
            SubButton_ADF4(pad, lbl_8026C15C, lbl_8026C164);
        }
        switch (lbl_8026BEC8) {
        case 1:
            fn_800AA7EC();
            break;
        case 7:
            fn_80066D80();
            break;
        case 8:
        case 2:
            fn_800AAB30();
            break;
        case 3:
            fn_80115B38();
            break;
        case 4:
            fn_801175B0();
            break;
        case 5:
            if (fn_800C1210())
                return;
            break;
        case 6:
            fn_80056E1C();
            break;
        }
        fn_8006F4DC();
        switch (lbl_8026C228) {
        case 3:
            fn_800BAE74();
            break;
        case 4:
            fn_800BBE88();
            break;
        case 5:
            fn_800BD268();
            break;
        case 6:
            fn_800BE494();
            break;
        case 7:
            fn_800BFF9C();
            break;
        case 8:
            fn_800C0FB0();
            break;
        }
        fn_801263EC();
        fn_801259EC();
        lbl_8026BEF8++;
        if (lbl_8026BEF8 % lbl_8026A70C == 0) {
            lbl_8026BF14 = lbl_8026BF10;
            lbl_8026BF10 = 0;
        }
    }
    fn_800A9C38(1);
    if (lbl_8026C228 != 3 || lbl_8026B968 != 6)
        fn_8011ADAC(0, 0);
    else
        fn_8011ADAC(0, 1);
    fn_8016EE5C();
    fn_80177838((f32)((frames * lbl_8026A70C) % lbl_8026A824) / (f32)lbl_8026A824);
    fn_80171908();
}
