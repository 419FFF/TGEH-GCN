#include "common.h"

typedef struct {
    float x, y, z;
} Vec3_60C14;

typedef struct {
    float x, y, z, w;
} Vec4_60C14;

typedef struct {
    Vec4_60C14 p[3];
    Vec3_60C14 push;
} Tri_60C14;

extern float lbl_8026CB30;
extern Vec3_60C14 lbl_80233E18;
extern Vec3_60C14 lbl_80233E0C;
extern Vec3_60C14 lbl_801E830C[3];
extern void fn_80187334(Vec4_60C14 *, void *);
extern void fn_80185E34(Vec3_60C14 *, void *, void *);
extern void fn_80186508(Vec3_60C14 *, Vec3_60C14 *, Vec3_60C14 *);
extern void fn_80186174(Vec3_60C14 *);
extern void fn_801602A8(int, Vec3_60C14 *, Vec3_60C14 *, float *, float *);
extern int fn_801601A4(float, float, float, float);
extern void fn_80186448(Vec3_60C14 *, Vec3_60C14 *, float);

int fn_80160C14(void *mtx, Vec3_60C14 *box, Tri_60C14 *tri) {
    Vec3_60C14 verts[3];
    Vec4_60C14 pts[3];
    Vec3_60C14 normal;
    Vec3_60C14 edges[3];
    Vec3_60C14 axis;
    float min1;
    float max1;
    float min2;
    float max2;
    int i;
    int j;

    inline void copy(Vec3_60C14 *d, const Vec3_60C14 *s) {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    inline void set(Vec4_60C14 *d, const float *s) {
        d->x = s[0];
        d->y = s[1];
        d->z = s[2];
    }

    lbl_8026CB30 = 1000000.0f;
    set(&pts[0], &tri->p[0].x);
    set(&pts[1], &tri->p[1].x);
    set(&pts[2], &tri->p[2].x);
    pts[0].w = 1.0f;
    pts[1].w = 1.0f;
    pts[2].w = 1.0f;
    fn_80187334(&pts[0], mtx);
    fn_80187334(&pts[1], mtx);
    fn_80187334(&pts[2], mtx);
    copy(&verts[0], (Vec3_60C14 *)&pts[0]);
    copy(&verts[1], (Vec3_60C14 *)&pts[1]);
    copy(&verts[2], (Vec3_60C14 *)&pts[2]);
    fn_80185E34(&edges[0], &pts[1], &pts[0]);
    fn_80185E34(&edges[1], &pts[2], &pts[1]);
    fn_80185E34(&edges[2], &pts[0], &pts[2]);
    fn_80186508(&normal, &edges[1], &edges[0]);
    fn_80186174(&normal);
    for (i = 0; i != 3; i++) {
        fn_801602A8(8, box, &lbl_801E830C[i], &min1, &max1);
        fn_801602A8(3, verts, &lbl_801E830C[i], &min2, &max2);
        copy(&lbl_80233E18, &lbl_801E830C[i]);
        if (fn_801601A4(min1, max1, min2, max2)) {
            return 0;
        }
    }
    fn_801602A8(8, box, &normal, &min1, &max1);
    fn_801602A8(3, verts, &normal, &min2, &max2);
    copy(&lbl_80233E18, &normal);
    if (fn_801601A4(min1, max1, min2, max2)) {
        return 0;
    }
    for (i = 0; i != 3; i++) {
        for (j = 0; j != 3; j++) {
            fn_80186508(&axis, &edges[i], &lbl_801E830C[j]);
            fn_80186174(&axis);
            fn_801602A8(8, box, &axis, &min1, &max1);
            fn_801602A8(3, verts, &axis, &min2, &max2);
            fn_80186174(&axis);
            copy(&lbl_80233E18, &axis);
            if (fn_801601A4(min1, max1, min2, max2)) {
                return 0;
            }
        }
    }
    fn_80186448(&tri->push, &lbl_80233E0C, lbl_8026CB30 + 0.5f);
    return 1;
}
