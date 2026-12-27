#include "common.h"

typedef struct {
    void *model;
    char anim[0x38];
    void *owner;
} Slot80014B14;

typedef struct {
    char pad0[0x30];
    Slot80014B14 slots[8];
} Set80014B14;

typedef struct {
    char pad0[0xB8];
    Set80014B14 *set;
    unsigned int current;
    void *savedModel;
} Ctx80014B14;

typedef struct {
    char pad0[0x2C];
    int **unk2C;
} Model80014B14;

typedef struct {
    char pad0[0x38];
    unsigned char unk38;
} Flags80014B14;

typedef struct {
    char pad0[0x2C];
    Model80014B14 *model;
    char pad30[0x30];
    Flags80014B14 *unk60;
    char pad64[0x9C];
    Ctx80014B14 *ctx;
} Obj80014B14;

typedef float Mtx80014B14[4][4];

extern const float lbl_801BCEC0[];
extern const float lbl_801BCEC4[];
extern const float lbl_801BCEC8[];

void fn_80014A50(void *);
float fn_800B3A64(void *);
void fn_800B39CC(void *, int, int, int, float, float);
void fn_8016F350(int, void *, int);
void fn_8016FB30(void *, Mtx80014B14, int);
void fn_8016FEC0(void *);
void fn_8016FFF0(void *, Mtx80014B14);
void fn_80170440(void *, int);

void fn_80014B14(Obj80014B14 *obj) {
    Mtx80014B14 mtx;
    Ctx80014B14 *ctx = obj->ctx;
    Set80014B14 *set;
    int parent;
    unsigned int i;
    unsigned int best;
    float bestTime;

    if (ctx->current != 0xFF) {
        fn_80014A50(obj);
    }
    set = ctx->set;
    i = 0;
    best = 0xFF;
    parent = *obj->model->unk2C;
    fn_8016FFF0(obj->model, mtx);
    fn_80170440(obj->model, 0);
    bestTime = lbl_801BCEC0[0];
    for (; i < 8; i++) {
        float time;
        if (set->slots[i].owner == 0) {
            break;
        }
        time = fn_800B3A64(set->slots[i].anim);
        if (time > bestTime) {
            bestTime = time;
            best = i;
        }
    }
    if (i >= 8) {
        fn_80014A50(set->slots[best].owner);
        i = best;
    }
    set->slots[i].owner = obj;
    ctx->current = i;
    fn_80170440(set->slots[i].model, 1);
    fn_8016FB30(set->slots[i].model, mtx, 0);
    fn_8016FEC0(set->slots[i].model);
    fn_8016F350(parent, set->slots[i].model, 8);
    fn_800B39CC(set->slots[i].anim, 1, 1, 0x18, lbl_801BCEC4[0], lbl_801BCEC8[0]);
    ctx->savedModel = obj->model;
    obj->model = set->slots[i].model;
    if (obj->unk60 != 0) {
        obj->unk60->unk38 |= 1;
    }
}
