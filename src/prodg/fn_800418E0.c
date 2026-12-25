#include "common.h"

typedef struct { float x, y, z, w; } V_800418E0;
extern void fn_80185D60(V_800418E0 *, V_800418E0 *, V_800418E0 *);
extern void fn_80185E34(V_800418E0 *, V_800418E0 *, V_800418E0 *);
extern void fn_801886F4(V_800418E0 *, V_800418E0 *, V_800418E0 *, float);

void fn_800418E0(V_800418E0 *dst, V_800418E0 *src, V_800418E0 *p)
{
    V_800418E0 v, tmp, q, u, w;
    V_800418E0 *pv = &v;
    int i;

    v.x = src->x;
    pv->y = src->y;
    pv->z = src->z;
    for (i = 0; i != 3; i++) {
        fn_801886F4(&tmp, &dst[i], &v, src->w);
        dst[i].x = tmp.x;
        dst[i].y = tmp.y;
        dst[i].z = tmp.z;
    }
    if (p) {
        V_800418E0 *e;

        q.x = p->x;
        q.y = p->y;
        q.z = p->z;
        e = &dst[3];
        fn_80185E34(&tmp, e, &q);
        fn_801886F4(&u, &tmp, &v, src->w);
        w.w = 1.0f;
        fn_80185D60(&w, &u, &q);
        dst[3].x = w.x;
        e->y = w.y;
        e->z = w.z;
        e->w = w.w;
    }
}
