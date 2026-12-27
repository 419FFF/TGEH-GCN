#include "common.h"

typedef struct Node_EDFC {
    struct Model_EDFC *obj;
    int x4;
    int x8;
    struct Node_EDFC *next;
} Node_EDFC;
typedef struct Model_EDFC {
    char pad0[0x22];
    unsigned char type;
    char pad23[5];
    Node_EDFC *list;
    int **data;
    char pad30[0x11C - 0x30];
    int anim;
} Model_EDFC;
typedef struct {
    Model_EDFC *model;
    char anim[0x38];
    void *owner;
} Entry_EDFC;
typedef struct {
    char pad0[0x2E];
    unsigned short count;
    Entry_EDFC e[1];
} Set_EDFC;
typedef struct {
    char pad0[0xCC];
    Set_EDFC *set;
    char padD0[4];
    int slot;
    Model_EDFC *saved;
} State_EDFC;
typedef struct {
    char pad0[0x38];
    unsigned char flags;
} Flags_EDFC;
typedef struct {
    char pad0[0x2C];
    Model_EDFC *model;
    char pad30[0x30];
    Flags_EDFC *flags;
    char pad64[0x9C];
    State_EDFC *state;
} Obj_EDFC;
extern int lbl_8026CB4C;
extern void fn_8016FFF0(Model_EDFC *, float (*)[4]);
extern void fn_80170440(Model_EDFC *, int);
extern float fn_800B3A64(void *);
extern void fn_8001ED38(void *);
extern void fn_800AC0D0(Model_EDFC *, int);
extern void fn_8016FB30(Model_EDFC *, float (*)[4], int);
extern void fn_8016FEC0(Model_EDFC *);
extern void fn_8016F350(int, Model_EDFC *, int);
extern void fn_800B39CC(void *, int, int, int, float, float);

void fn_8001EDFC(Obj_EDFC *obj)
{
    float mtx[4][4];
    State_EDFC *state = obj->state;
    Set_EDFC *set = state->set;
    int handle;
    Model_EDFC *m;
    Node_EDFC *n;
    float best;
    unsigned int slot;
    unsigned int i;
    int anim;

    handle = (int)obj->model->data[0];
    fn_8016FFF0(obj->model, mtx);
    fn_80170440(obj->model, 0);
    m = obj->model;
    if (m->type == lbl_8026CB4C) {
        anim = m->anim;
    } else {
        anim = 0;
        for (n = m->list; n != 0; n = n->next) {
            if (n->obj->type == lbl_8026CB4C) {
                anim = n->obj->anim;
                break;
            }
        }
    }
    best = -1.0f;
    slot = 0xFF;
    for (i = 0; i < set->count; i++) {
        float f;
        if (set->e[i].owner == 0) {
            break;
        }
        f = fn_800B3A64(set->e[i].anim);
        if (f > best) {
            best = f;
            slot = i;
        }
    }
    if (i >= set->count) {
        fn_8001ED38(set->e[slot].owner);
        i = slot;
    }
    set->e[i].owner = obj;
    state->slot = i;
    fn_800AC0D0(set->e[i].model, anim);
    fn_80170440(set->e[i].model, 1);
    fn_8016FB30(set->e[i].model, mtx, 0);
    fn_8016FEC0(set->e[i].model);
    fn_8016F350(handle, set->e[i].model, 8);
    fn_800B39CC(set->e[i].anim, 1, 1, 0x18, 24.0f, 0.0f);
    state->saved = obj->model;
    obj->model = set->e[i].model;
    if (obj->flags != 0) {
        obj->flags->flags |= 1;
    }
}
