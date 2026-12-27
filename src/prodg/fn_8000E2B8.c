#include "common.h"

typedef struct {
    f32 m[16];
} Mtx_E2B8;

typedef struct Node_E2B8 Node_E2B8;
typedef struct Model_E2B8 Model_E2B8;

struct Node_E2B8 {
    Model_E2B8 *model;
    u8 pad4[8];
    Node_E2B8 *next;
};

struct Model_E2B8 {
    u8 pad0[0x22];
    u8 type;
    u8 pad23[5];
    Node_E2B8 *children;
    s32 *unk2C;
    u8 pad30[0xEC];
    s32 data;
};

typedef struct {
    u8 pad0[0x130];
    s32 unk130;
    u8 pad134[4];
} User_E2B8;

typedef struct Obj_E2B8 Obj_E2B8;

typedef struct {
    Model_E2B8 *model;
    u8 anim[0x38];
    Obj_E2B8 *user;
} Slot_E2B8;

typedef struct {
    u8 pad0[0x2E];
    u16 count;
    Slot_E2B8 slots[1];
} Set_E2B8;

struct Obj_E2B8 {
    u8 pad0[0x2C];
    Model_E2B8 *model;
    u8 pad30[0xD4];
    Set_E2B8 *set;
    s32 slot;
    u8 pad10C[8];
    Model_E2B8 *oldModel;
    u8 pad118[0x18];
    s32 unk130;
};

extern s32 lbl_8026CB4C;
void fn_8016FFF0(Model_E2B8 *, Mtx_E2B8 *);
void fn_80170440(Model_E2B8 *, int);
f32 fn_800B3A64(void *);
void fn_8000E230(Obj_E2B8 *);
void fn_800AC0D0(Model_E2B8 *, s32);
void fn_8016FB30(Model_E2B8 *, Mtx_E2B8 *, int);
void fn_8016FEC0(Model_E2B8 *);
void fn_8016F350(s32, Model_E2B8 *, int);
void fn_800B39CC(void *, int, u16, u16, f32, f32);

static inline s32 findData_E2B8(Model_E2B8 *model)
{
    s32 data;
    Node_E2B8 *node;

    if (model->type == lbl_8026CB4C) {
        data = model->data;
    } else {
        data = 0;
        for (node = model->children; node; node = node->next) {
            if (node->model->type == lbl_8026CB4C) {
                data = node->model->data;
                break;
            }
        }
    }
    return data;
}

void fn_8000E2B8(Obj_E2B8 *obj)
{
    Mtx_E2B8 mtx;
    Set_E2B8 *set = obj->set;
    s32 parent = *obj->model->unk2C;
    s32 data;
    u32 i;
    u32 best;
    f32 bestFrame;

    fn_8016FFF0(obj->model, &mtx);
    fn_80170440(obj->model, 0);
    data = findData_E2B8(obj->model);
    bestFrame = -1.0f;
    best = 0xFF;
    for (i = 0; i < set->count; i++) {
        if (!set->slots[i].user) {
            break;
        }
        if (set->slots[i].user->unk130 == 0) {
            f32 frame = fn_800B3A64(set->slots[i].anim);

            if (frame > bestFrame) {
                bestFrame = frame;
                best = i;
            }
        }
    }
    if (i >= set->count) {
        fn_8000E230(set->slots[best].user);
        i = best;
    }
    set->slots[i].user = obj;
    obj->slot = i;
    fn_800AC0D0(set->slots[i].model, data);
    fn_80170440(set->slots[i].model, 1);
    fn_8016FB30(set->slots[i].model, &mtx, 0);
    fn_8016FEC0(set->slots[i].model);
    fn_8016F350(parent, set->slots[i].model, 8);
    fn_800B39CC(set->slots[i].anim, 1, 1, 0xFFFF, 24.0f, 0.0f);
    obj->oldModel = obj->model;
    obj->model = set->slots[i].model;
}
