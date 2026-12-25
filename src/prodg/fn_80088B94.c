#include "common.h"

typedef struct SndVec {
    f32 x;
    f32 y;
    f32 z;
} SndVec;

typedef struct GlowColor {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} GlowColor;

typedef struct GlowData {
    u8 unk0[0x14];
    GlowColor *color;
} GlowData;

typedef struct GlowModel {
    u8 unk0[0x2C];
    GlowData *data;
} GlowModel;

typedef struct GlowSpark {
    u8 unk0[0x20];
    f32 life;
    u8 unk24[0x34];
} GlowSpark;

typedef struct GlowEmitter {
    u8 unk0[4];
    SndVec pos;
} GlowEmitter;

typedef struct GlowObj {
    u8 unk0[0x50];
    GlowModel *model;
    u8 particles[0x108];
    u32 count;
    GlowSpark *sparks;
    u8 unk164[0x14];
    f32 rate;
    GlowEmitter *emitter;
} GlowObj;

typedef struct GlowTarget {
    u8 unk0[0x30];
    SndVec pos;
} GlowTarget;

extern u32 lbl_8020ABB8[];
extern s32 lbl_8026BCF8;
extern s8 lbl_8026BCFC;
void fn_8015DE90(GlowObj *obj);
f32 fn_80185F04(SndVec *a, SndVec *b);
void fn_8015C530(void *p, f32 a, f32 b);
void fn_8015C63C(void *p, f32 a);
void fn_8015C5D0(void *p, f32 a, f32 b);
f32 fn_80185B2C(void);
void fn_80170440(void *model, s32 flag);

void fn_80088B94(GlowObj *obj, void *model, GlowTarget *target)
{
    s32 idle;
    GlowEmitter *emitter;
    f32 scale;
    u32 i;

    fn_8015DE90(obj);
    idle = 0;
    emitter = obj->emitter;
    scale = fn_80185F04(&emitter->pos, &target->pos) / 20.0f;
    if (scale > 1.0f) {
        scale = 1.0f;
    }

    switch (lbl_8020ABB8[0]) {
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 10:
    case 12:
    case 13:
    case 14:
    case 0x200:
        fn_8015C530(obj->particles, scale * 5.0f, scale * 10.0f);
        fn_8015C63C(obj->particles, scale * 50.0f);
        fn_8015C5D0(obj->particles, scale * 200.0f, scale * 200.0f);
        lbl_8026BCF8 = 1;
        break;
    case 0:
    case 4:
    case 7:
    case 8:
    case 9:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    default:
        fn_8015C63C(obj->particles, 0.0f);
        idle = 1;
        break;
    }

    if (obj->rate > 0.02f) {
        obj->rate = 0.02f;
    }
    emitter->pos.x = target->pos.x;
    emitter->pos.y = target->pos.y;
    emitter->pos.z = target->pos.z;

    switch (lbl_8020ABB8[0]) {
    case 1:
        obj->model->data->color->r = fn_80185B2C() * 0.1f + 0.2f;
        obj->model->data->color->g = 1.0f;
        obj->model->data->color->b = fn_80185B2C() * 0.1f + 0.3f;
        obj->model->data->color->a = fn_80185B2C() * 0.1f + 0.1f;
        break;
    case 2:
    case 10:
        obj->model->data->color->r = 1.0f;
        obj->model->data->color->g = fn_80185B2C() * 0.1f + 0.8f;
        obj->model->data->color->b = fn_80185B2C() * 0.1f + 0.5f;
        obj->model->data->color->a = fn_80185B2C() * 0.2f + 0.1f;
        break;
    case 3:
    case 4:
    default:
        obj->model->data->color->r = fn_80185B2C() * 0.2f + 0.5f;
        obj->model->data->color->g = fn_80185B2C() * 0.2f + 0.5f;
        obj->model->data->color->b = fn_80185B2C() * 0.2f + 0.5f;
        obj->model->data->color->a = fn_80185B2C() * 0.2f + 0.1f;
        break;
    }

    if (idle) {
        for (i = 0; i < obj->count; i++) {
            if (obj->sparks[i].life != 0.0f) {
                break;
            }
        }
        if (i == obj->count) {
            if (lbl_8026BCFC > 0x13) {
                fn_80170440(model, 0);
                lbl_8026BCFC = 0;
                lbl_8026BCF8 = 0;
            } else {
                lbl_8026BCFC++;
            }
        }
        obj->rate = 0.0f;
    } else {
        lbl_8026BCFC = idle;
    }
}
