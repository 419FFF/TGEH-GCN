#include "common.h"

typedef struct { float x, y, z, w; } TriVec5BB74;

typedef struct {
    TriVec5BB74 *verts;
    TriVec5BB74 normal;
} Tri5BB74;

extern void fn_8005B99C(Tri5BB74 *);
extern int fn_8005BA6C(Tri5BB74 *, TriVec5BB74 *);
extern float fn_80185FEC(TriVec5BB74 *, TriVec5BB74 *);
extern float fn_80186070(TriVec5BB74 *);
extern void fn_80186448(TriVec5BB74 *, TriVec5BB74 *, float);
extern void fn_80185E34(TriVec5BB74 *, TriVec5BB74 *, TriVec5BB74 *);
extern void fn_80185D18(TriVec5BB74 *, TriVec5BB74 *);
extern void fn_801863D0(TriVec5BB74 *, float);

static inline void copyVec5BB74(TriVec5BB74 *d, TriVec5BB74 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_8005BB74(Tri5BB74 *tri, TriVec5BB74 *out)
{
    TriVec5BB74 t;
    float la, lb, lc;
    int hit;

    fn_8005B99C(tri);
    fn_80186448(out, &tri->normal, fn_80185FEC(tri->verts, &tri->normal));
    if (!fn_8005BA6C(tri, out)) {
        hit = 0;
        {
            float d, s;
            fn_80185E34(&t, tri->verts, &tri->verts[1]);
            d = fn_80185FEC(&t, &tri->verts[1]);
            s = -d / fn_80185FEC(&t, &t);
            if (s >= 0.0f && s <= 1.0f) {
                fn_80186448(out, &t, s);
                hit = 1;
                fn_80185D18(out, &tri->verts[1]);
            }
        }
        {
            float d, s;
            fn_80185E34(&t, &tri->verts[1], &tri->verts[2]);
            d = fn_80185FEC(&t, &tri->verts[2]);
            s = -d / fn_80185FEC(&t, &t);
            if (s >= 0.0f && s <= 1.0f) {
                if (!hit) {
                    fn_80186448(out, &t, s);
                    hit = 1;
                    fn_80185D18(out, &tri->verts[2]);
                } else {
                    fn_801863D0(&t, s);
                    fn_80185D18(&t, &tri->verts[2]);
                    if (fn_80186070(out) > fn_80186070(&t)) {
                        copyVec5BB74(out, &t);
                    }
                }
            }
        }
        {
            float d, s;
            fn_80185E34(&t, &tri->verts[2], tri->verts);
            d = fn_80185FEC(&t, tri->verts);
            s = -d / fn_80185FEC(&t, &t);
            if (s >= 0.0f && s <= 1.0f) {
                if (!hit) {
                    fn_80186448(out, &t, s);
                    hit = 1;
                    fn_80185D18(out, tri->verts);
                } else {
                    fn_801863D0(&t, s);
                    fn_80185D18(&t, tri->verts);
                    if (fn_80186070(out) > fn_80186070(&t)) {
                        copyVec5BB74(out, &t);
                    }
                }
            }
        }
        if (!hit) {
            la = fn_80186070(tri->verts);
            lb = fn_80186070(&tri->verts[1]);
            lc = fn_80186070(&tri->verts[1]);
            if (la < lb && la < lc) {
                copyVec5BB74(out, tri->verts);
            } else if (lb < lc) {
                copyVec5BB74(out, &tri->verts[1]);
            } else {
                copyVec5BB74(out, &tri->verts[2]);
            }
        }
    }
}
