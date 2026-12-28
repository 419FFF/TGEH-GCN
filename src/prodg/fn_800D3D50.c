#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx_800D3D50;

typedef struct {
    u8 pad0[0x2C];
    void *node;
} Model_800D3D50;

typedef struct {
    Model_800D3D50 *model;
    u8 pad4[0x2C];
} Slot_800D3D50;

typedef struct {
    u8 pad0[8];
    Slot_800D3D50 slots[3];
    u8 pad98[0xC4 - 0x98];
    s32 index;
    s32 flag;
    u8 padCC[0x114 - 0xCC];
    f32 time;
    f32 total;
    f32 end;
    f32 warn;
} State_800D3D50;

typedef struct {
    void *actor;
    void *arg;
    s32 state;
    f32 timer;
    f32 pos;
    f32 speed;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Obj_800D3D50;

extern State_800D3D50 lbl_80216D2C;
extern f32 lbl_801E1CA4[];
extern s32 lbl_801E1C8C[];
extern f32 lbl_8026A710;
extern s32 lbl_8026A8F0;

extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
extern void fn_800D3024(f32);
extern void fn_800D395C(void *, void *, f32);
extern void fn_8011B3B0(void *);
extern void fn_8016FFF0(void *, Mtx_800D3D50 *);
extern void fn_8016FB30(void *, Mtx_800D3D50 *, s32);

void fn_800D3D50(Obj_800D3D50 *obj)
{
    switch (obj->state) {
    case 0:
        fn_800B31A8(obj->unk20, 2, 0, 0xFFFF, 24.0f, 0.0f);
        obj->state = 1;
        fn_800D3024(0.0f);
        break;
    case 1:
        break;
    case 2:
        obj->timer += lbl_8026A710;
        if (obj->timer > 1.0f) {
            obj->state = 3;
            obj->timer = 0.0f;
            obj->pos = 0.0f;
            fn_800B31A8(obj->unk1C, 2, 0, 0xFFFF, 24.0f, 0.0f);
        }
        break;
    case 3:
        obj->timer += lbl_8026A710;
        if (obj->timer > lbl_801E1CA4[lbl_80216D2C.index]) {
            obj->state = 4;
            obj->timer = 0.0f;
            fn_800B31A8(obj->unk24, 2, 0, 0xFFFF, 24.0f, 0.0f);
            lbl_80216D2C.total = 5.0f / obj->speed * 25.0f;
            lbl_80216D2C.end = lbl_80216D2C.total - lbl_801E1C8C[lbl_80216D2C.index];
            lbl_80216D2C.warn = lbl_80216D2C.end - 8.333334f;
        }
        break;
    case 4:
        lbl_80216D2C.time += 1.0f;
        if (lbl_80216D2C.time == 5.0f) {
            fn_800D3024(1.0f);
        }
        obj->pos += obj->speed * lbl_8026A710;
        if (obj->pos > 10.0f) {
            obj->state = 7;
        }
        if (lbl_80216D2C.time > lbl_80216D2C.total + 1.0f && lbl_8026A8F0 != 2) {
            fn_800D3024(2.0f);
            lbl_80216D2C.flag = 0;
        }
        if (lbl_80216D2C.time > lbl_80216D2C.end - 12.0f && lbl_80216D2C.time < lbl_80216D2C.end) {
            lbl_80216D2C.flag = 1;
        }
        break;
    case 5:
        break;
    case 6:
        break;
    case 7:
        obj->speed -= lbl_8026A710 * 2.0f;
        if (obj->speed < 1.0f) {
            obj->speed = 1.0f;
        }
        obj->pos += obj->speed * lbl_8026A710;
        if (obj->pos > 11.0f) {
            Mtx_800D3D50 mtx;

            fn_8016FFF0(lbl_80216D2C.slots[lbl_80216D2C.index].model->node, &mtx);
            fn_8016FB30(lbl_80216D2C.slots[lbl_80216D2C.index].model->node, &mtx, 1);
            fn_8011B3B0(obj->actor);
            obj->state = 8;
            fn_800B31A8(obj->unk18, 2, 0, 0xFFFF, 24.0f, 0.0f);
        }
        break;
    case 8:
        break;
    }
    if (obj->state != 5 && obj->state != 6) {
        fn_800D395C(obj->actor, obj->arg, obj->pos);
    }
}
