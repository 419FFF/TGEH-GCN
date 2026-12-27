#include "common.h"

typedef struct { float x, y, z, w; } Vec4_40ECC;
typedef struct { char pad[0x20]; unsigned short flags; } Node_40ECC;
typedef struct {
    char pad0[0x15];
    unsigned char active;
    char pad16[0x2c - 0x16];
    Node_40ECC *node;
    char pad30[0xf0 - 0x30];
    float radiusA;
    float unkF4;
    float radiusB;
} Obj_40ECC;
typedef struct { Obj_40ECC *obj; int data; } Ent_40ECC;
typedef struct { char pad[0xd4]; int count; Ent_40ECC *ents; } World_40ECC;
typedef struct { char pad[0x30]; Vec4_40ECC pos; } Mtx_40ECC;
extern void fn_801700B4(Node_40ECC *, Mtx_40ECC **);
extern float fn_80185FA8(Vec4_40ECC *, Vec4_40ECC *);
extern void fn_80185E34(void *, Vec4_40ECC *, Vec4_40ECC *);
extern void fn_80186174(void *);

static inline void copy3_40ECC(Vec4_40ECC *d, Vec4_40ECC *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline float radius_40ECC(Obj_40ECC *o) {
    float s = o->radiusA;
    if (o->radiusB > s) s = o->radiusB;
    return s;
}

int fn_80040ECC(Obj_40ECC *self, World_40ECC *world, Vec4_40ECC *pos, void *out) {
    Vec4_40ECC a;
    Vec4_40ECC b;
    Mtx_40ECC *mat;
    float r;
    int i;

    copy3_40ECC(&a, pos);
    a.y = 0.0f;
    r = radius_40ECC(self);
    for (i = 0; i != world->count; i++) {
        Obj_40ECC *o = world->ents[i].obj;
        if (o != 0 && !(o->node->flags & 1) && o != self && o->active && world->ents[i].data) {
            float d;
            float s;
            fn_801700B4(o->node, &mat);
            copy3_40ECC(&b, &mat->pos);
            b.y = 0.0f;
            d = fn_80185FA8(&a, &b);
            s = r + radius_40ECC(o);
            if (d < s * s) {
                fn_80185E34(out, &a, &b);
                fn_80186174(out);
                return 1;
            }
        }
    }
    return 0;
}
