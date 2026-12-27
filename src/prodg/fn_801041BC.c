#include "common.h"

typedef struct SpawnVec {
    f32 x, y, z, pad;
} SpawnVec;

typedef struct SpawnMtx {
    f32 m[4][4];
} SpawnMtx;

typedef struct SpawnObj {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[8];
    f32 width;
} SpawnObj;

typedef struct SpawnItem {
    SpawnObj *obj;
    s32 pad4;
    s32 active;
    s32 padC;
} SpawnItem;

typedef struct SpawnList {
    u8 pad0[0x44];
    SpawnItem items[40];
    SpawnItem *order[40];
} SpawnList;

extern s32 lbl_8026AAD4;
extern void fn_80186980(SpawnMtx *);
extern void fn_80186B1C(SpawnMtx *, SpawnList *);
extern void fn_8016FB30(void *, SpawnMtx *, s32);
extern void fn_8016FEC0(void *);
extern void fn_80170440(void *, s32);

static inline void SpawnVecSet(SpawnVec *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void SpawnMtxSetPos(SpawnMtx *m, SpawnVec *v)
{
    m->m[3][0] = v->x;
    m->m[3][1] = v->y;
    m->m[3][2] = v->z;
}

void fn_801041BC(void *unused, SpawnList *list)
{
    SpawnVec pos;
    SpawnMtx mtx;
    s32 i;

    for (i = 0; i != lbl_8026AAD4; i++) {
        fn_80186980(&mtx);
        SpawnVecSet(&pos, 0.0f, 0.0f, 0.0f);
        pos.z += (f32)i * 2.0f * list->items[0].obj->width;
        list->items[i].active = 1;
        list->order[i] = &list->items[i];
        SpawnMtxSetPos(&mtx, &pos);
        fn_80186B1C(&mtx, list);
        fn_8016FB30(list->items[i].obj->model, &mtx, 0);
        fn_8016FEC0(list->items[i].obj->model);
        fn_80170440(list->items[i].obj->model, 1);
    }
}
