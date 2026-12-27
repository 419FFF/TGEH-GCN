#include "common.h"

typedef struct { f32 m[4][4]; } M101048;
typedef struct { char pad0[0x2c]; void *node; char pad30[8]; f32 unk38; } Obj101048;
typedef struct { Obj101048 *obj; int unk4; int unk8; int unkC; } Item101048;
typedef struct { char pad0[0x2c4]; Item101048 *list[(0xb84 - 0x2c4) / 4]; int unkB84; } Owner101048;
extern int lbl_8026AAD4;
extern void fn_80170440(void *, int);
extern void fn_8016FFF0(void *, M101048 *);
extern void fn_8016FB30(void *, M101048 *, int);
extern void fn_8016FEC0(void *);
extern int fn_80100F1C(Obj101048 *);

void fn_80101048(void *unused, Owner101048 *owner, Item101048 *item, int mode) {
    Item101048 *old = owner->list[0];
    M101048 m;
    int i;
    int v;

    for (i = 0; i != lbl_8026AAD4 - 1; i++) {
        owner->list[i] = owner->list[i + 1];
    }
    fn_80170440(old->obj->node, 0);
    old->unk8 = 0;
    owner->list[lbl_8026AAD4 - 1] = item;
    fn_80170440(item->obj->node, 1);
    item->unk8 = 1;
    owner->unkB84 = item->unk4;
    fn_8016FFF0(owner->list[lbl_8026AAD4 - 2]->obj->node, &m);
    m.m[3][2] += item->obj->unk38 * 2.0f;
    fn_8016FB30(item->obj->node, &m, 0);
    fn_8016FEC0(item->obj->node);
    v = fn_80100F1C(item->obj);
    if (mode == 1) {
        item->unkC = 0;
    }
    if (mode == 2) {
        item->unkC = 3;
    }
    if (mode == 3) {
        item->unkC = 0xc;
    }
    if (mode == 4) {
        item->unkC = 0;
    }
    if (mode == 5) {
        item->unkC = v << 4;
    }
    if (mode == 6) {
        item->unkC = v << 8;
    }
    if (mode == 7) {
        item->unkC = 0x3000;
    }
}
