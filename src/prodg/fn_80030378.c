#include "common.h"

typedef struct Info30378 {
    char pad0[0x18];
    unsigned short a;
    unsigned short b;
    float c;
} Info30378;
typedef struct Vals30378 {
    int a;
    int b;
    float c;
} Vals30378;
typedef struct Table30378 {
    Info30378 **info;
} Table30378;
typedef struct Model30378 {
    char pad0[0x10];
    Info30378 **info;
} Model30378;
typedef struct Obj30378 {
    char pad0[0x64];
    char anim[0x20];
    Model30378 *model;
} Obj30378;
typedef struct Sub30378 {
    int handle;
    unsigned int state;
    Vals30378 *vals;
} Sub30378;
typedef struct Player30378 {
    int state;
    char pad4[0x32C];
    Sub30378 sub;
} Player30378;
typedef struct Item30378 {
    float value;
    char pad4[0x14];
} Item30378;
typedef struct List30378 {
    char pad0[0xC];
    unsigned int count;
    Item30378 *items;
} List30378;
extern List30378 *lbl_8026BEAC;
extern int fn_800B3824(int);
extern float fn_800B3A64(void *);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern void fn_800B3A9C(void *, float);
extern int fn_800B3AC8(void *);
extern void fn_800B31A8(int, int, int, int, float, float);
extern int fn_800B3568(int);
extern void fn_80030310(Obj30378 *, Player30378 *);

void fn_80030378(Obj30378 *obj, Player30378 *p)
{
    Sub30378 *sub = &p->sub;
    unsigned int i;

    switch (sub->state) {
    case 0:
        if (fn_800B3824(p->sub.handle)) {
            void *anim = obj->anim;
            float time = fn_800B3A64(anim);
            Info30378 *info = *obj->model->info;

            fn_800B39CC(anim, 1, info->a, info->b, info->c, 0.0f);
            fn_800B3A9C(anim, time);
            sub->state = 1;
        }
        break;
    case 1:
        if (!fn_800B3AC8(obj->anim)) {
            Vals30378 *v = sub->vals;

            fn_800B31A8(p->sub.handle, 1, v->a, v->b, v->c, 0.0f);
            sub->state = 2;
        }
        break;
    case 2:
        if (!fn_800B3568(p->sub.handle)) {
            fn_80030310(obj, p);
            p->state = 0x10;
            return;
        }
        break;
    }
    for (i = 0; i < lbl_8026BEAC->count; i++) {
        if (lbl_8026BEAC->items[i].value != 0.0f) {
            fn_80030310(obj, p);
            p->state = 0x10;
            return;
        }
    }
}
