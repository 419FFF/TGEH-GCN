#include "common.h"

typedef struct { float x, y, z, w; } Vec4_6B52C;
typedef struct { float m[4][4]; } Mtx_6B52C;
typedef struct { char pad[0x13]; unsigned char type; } Obj_6B52C;
typedef struct { void *body; Obj_6B52C *obj; int unk8; } Ent_6B52C;
typedef struct { int unk0; Ent_6B52C ent[200]; int pad[(0x96c - 4 - 200 * 12) / 4]; int count; } List_6B52C;
extern Obj_6B52C *lbl_8026BED8;
extern void fn_8016FFF0(void *, Mtx_6B52C *);
extern void fn_80187264(Vec4_6B52C *, Vec4_6B52C *, Mtx_6B52C *);
extern int fn_8016E520(void *, Vec4_6B52C *, Vec4_6B52C *, Vec4_6B52C *, int, int);
extern void fn_80187210(Vec4_6B52C *, Mtx_6B52C *);

static inline void copy4_6B52C(Vec4_6B52C *d, Vec4_6B52C *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void copy3_6B52C(Vec4_6B52C *d, Vec4_6B52C *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

Obj_6B52C *fn_8006B52C(Vec4_6B52C *a, Vec4_6B52C *b, List_6B52C *c, Vec4_6B52C *out) {
    Vec4_6B52C v;
    Mtx_6B52C m;
    Vec4_6B52C m1;
    Vec4_6B52C m2;
    Vec4_6B52C t;
    Obj_6B52C *found = 0;
    int i;

    copy4_6B52C(&v, b);
    for (i = 0; i != c->count; i++) {
        if (c->ent[i].obj != 0 && c->ent[i].body != 0 && c->ent[i].obj->type == 0xC) {
            fn_8016FFF0(c->ent[i].body, &m);
            fn_80187264(&m1, a, &m);
            fn_80187264(&m2, &v, &m);
            if (fn_8016E520(c->ent[i].body, &m1, &m2, &t, 0, 0)) {
                fn_80187210(&t, &m);
                copy3_6B52C(&v, &t);
                found = c->ent[i].obj;
                lbl_8026BED8 = found;
            }
        }
    }
    if (found) {
        copy3_6B52C(out, &v);
    }
    return found;
}
