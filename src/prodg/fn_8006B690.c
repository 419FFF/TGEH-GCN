#include "common.h"

typedef struct { float x, y, z, w; } Vec4_6B690;
typedef struct { float m[4][4]; } Mtx_6B690;
typedef struct { char pad[0x13]; unsigned char type; } Obj_6B690;
typedef struct { void *body; Obj_6B690 *obj; int unk8; } Ent_6B690;
typedef struct { int unk0; Ent_6B690 ent[200]; int pad[(0x96c - 4 - 200 * 12) / 4]; int count; } List_6B690;
extern void fn_8016FFF0(void *, Mtx_6B690 *);
extern void fn_80187264(Vec4_6B690 *, Vec4_6B690 *, Mtx_6B690 *);
extern int fn_8016E520(void *, Vec4_6B690 *, Vec4_6B690 *, Vec4_6B690 *, int, int);
extern void fn_80187210(Vec4_6B690 *, Mtx_6B690 *);

static inline void copy4_6B690(Vec4_6B690 *d, Vec4_6B690 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void copy3_6B690(Vec4_6B690 *d, Vec4_6B690 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

int fn_8006B690(Vec4_6B690 *a, Vec4_6B690 *b, List_6B690 *c, Vec4_6B690 *out) {
    Vec4_6B690 v;
    Mtx_6B690 m;
    Vec4_6B690 m1;
    Vec4_6B690 m2;
    Vec4_6B690 t;
    int found = 0;
    int i;

    copy4_6B690(&v, b);
    for (i = 0; i != c->count; i++) {
        if (c->ent[i].obj != 0 && c->ent[i].body != 0 && (c->ent[i].obj->type == 0x21 || c->ent[i].obj->type == 0xD)) {
            fn_8016FFF0(c->ent[i].body, &m);
            fn_80187264(&m1, a, &m);
            fn_80187264(&m2, &v, &m);
            if (fn_8016E520(c->ent[i].body, &m1, &m2, &t, 0, 0)) {
                fn_80187210(&t, &m);
                copy3_6B690(&v, &t);
                found = 1;
            }
        }
    }
    if (found) {
        copy3_6B690(out, &v);
    }
    return found;
}
