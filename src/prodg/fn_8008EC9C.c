#include "common.h"

typedef struct {
    f32 r, g, b, a;
} Color_8EC9C;

typedef struct {
    u8 unk0[0x14];
    Color_8EC9C *color;
} Data_8EC9C;

typedef struct {
    u8 unk0[0x2C];
    Data_8EC9C *data;
} Model_8EC9C;

typedef struct {
    u8 unk0[0x50];
    Model_8EC9C *model;
} Emitter_8EC9C;

typedef struct {
    u8 unk0[0x2C];
    void **unk2C;
} Sprite_8EC9C;

typedef struct {
    Sprite_8EC9C *sprite;
    Emitter_8EC9C *emitter;
    int unk8;
    u32 age;
} Slot_8EC9C;

typedef struct {
    u8 unk0[0x2C];
    void *model;
} Obj_8EC9C;

typedef struct {
    u8 unk0[0xD8];
    int unkD8;
} Scene_8EC9C;

void fn_8008EC9C(Obj_8EC9C *obj, int show) {
    extern void fn_8016FFF0(void *, f32 (*)[4]);
    extern void fn_8016EFA4(Sprite_8EC9C *, void *);
    extern void fn_8016FB30(Sprite_8EC9C *, f32 (*)[4], int);
    extern void fn_8016FEC0(Sprite_8EC9C *);
    extern Scene_8EC9C *fn_8011B348(void *);
    extern void fn_8016F350(int, Sprite_8EC9C *, int);
    extern void fn_8015DE54(Emitter_8EC9C *, int *);
    extern void fn_8015D940(Emitter_8EC9C *);
    extern f32 fn_80185B2C(void);
    extern Slot_8EC9C lbl_80200714[];
    extern u32 lbl_8026A604;
    extern u32 lbl_8020ABB8[];
    f32 mtx[4][4];
    u32 oldest = 999999999;
    Slot_8EC9C *slot = 0;
    int i;

    for (i = 0; i < 3; i++) {
        if (lbl_80200714[i].age < oldest) {
            oldest = lbl_80200714[i].age;
            slot = &lbl_80200714[i];
        }
    }

    fn_8016FFF0(obj->model, mtx);
    if (slot->sprite->unk2C != 0) {
        fn_8016EFA4(slot->sprite, *slot->sprite->unk2C);
    }
    fn_8016FB30(slot->sprite, mtx, 0);
    fn_8016FEC0(slot->sprite);
    fn_8016F350(fn_8011B348(obj->model)->unkD8, slot->sprite, 8);
    fn_8015DE54(slot->emitter, &show);
    fn_8015D940(slot->emitter);
    slot->age = lbl_8026A604;
    lbl_8026A604++;

    if (show) {
        Emitter_8EC9C *emitter = slot->emitter;

        switch (lbl_8020ABB8[0]) {
        case 1:
            emitter->model->data->color->r = fn_80185B2C() * 0.1f + 0.2f;
            emitter->model->data->color->g = 1.0f;
            emitter->model->data->color->b = fn_80185B2C() * 0.1f + 0.3f;
            emitter->model->data->color->a = fn_80185B2C() * 0.1f + 0.1f;
            break;
        case 2:
        case 10:
            emitter->model->data->color->r = 1.0f;
            emitter->model->data->color->g = fn_80185B2C() * 0.1f + 0.8f;
            emitter->model->data->color->b = fn_80185B2C() * 0.1f + 0.5f;
            emitter->model->data->color->a = fn_80185B2C() * 0.2f + 0.1f;
            break;
        case 3:
        case 4:
        default:
            emitter->model->data->color->r = fn_80185B2C() * 0.2f + 0.5f;
            emitter->model->data->color->g = fn_80185B2C() * 0.2f + 0.5f;
            emitter->model->data->color->b = fn_80185B2C() * 0.2f + 0.5f;
            emitter->model->data->color->a = fn_80185B2C() * 0.2f + 0.1f;
            break;
        }
    }
}
