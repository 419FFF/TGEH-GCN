#include "common.h"

typedef struct { float x, y, z, w; } Vec4_6B958;
typedef struct { float m[4][4]; } Mtx_6B958;
typedef struct { char pad[0x13]; unsigned char type; } Obj_6B958;
typedef struct { void *body; Obj_6B958 *obj; int unk8; } Ent_6B958;
typedef struct { int unk0; Ent_6B958 ent[200]; int pad[(0x96c - 4 - 200 * 12) / 4]; int count; } List_6B958;
extern void fn_8016FFF0(void *, Mtx_6B958 *);
extern void fn_80187264(Vec4_6B958 *, Vec4_6B958 *, Mtx_6B958 *);
extern int fn_8016E520(void *, Vec4_6B958 *, Vec4_6B958 *, Vec4_6B958 *, int, int);
extern void fn_80187210(Vec4_6B958 *, Mtx_6B958 *);

static inline void copy4_6B958(Vec4_6B958 *d, Vec4_6B958 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void copy3_6B958(Vec4_6B958 *d, Vec4_6B958 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

int fn_8006B958(Vec4_6B958 *a, Vec4_6B958 *b, List_6B958 *c, Vec4_6B958 *out) {
    Vec4_6B958 v;
    Mtx_6B958 m;
    Vec4_6B958 m1;
    Vec4_6B958 m2;
    Vec4_6B958 t;
    int found = 0;
    int i;

    copy4_6B958(&v, b);
    for (i = 0; i != c->count; i++) {
        if (c->ent[i].obj != 0 && c->ent[i].body != 0 && c->ent[i].obj->type == 0x42) {
            fn_8016FFF0(c->ent[i].body, &m);
            fn_80187264(&m1, a, &m);
            fn_80187264(&m2, &v, &m);
            if (fn_8016E520(c->ent[i].body, &m1, &m2, &t, 0, 0)) {
                fn_80187210(&t, &m);
                copy3_6B958(&v, &t);
                found = 1;
            }
        }
    }
    if (found) {
        copy3_6B958(out, &v);
    }
    return found;
}
