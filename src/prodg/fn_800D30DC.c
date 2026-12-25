#include "common.h"

typedef struct Vec4_800D30DC {
    float x, y, z, w;
} Vec4_800D30DC;

typedef struct Mtx_800D30DC {
    Vec4_800D30DC v[4];
} Mtx_800D30DC;

extern void fn_80186980(Mtx_800D30DC *m);
extern void fn_80185E34(Vec4_800D30DC *d, Vec4_800D30DC *a, Vec4_800D30DC *b);
extern void fn_80186174(Vec4_800D30DC *v);
extern void fn_80186508(Vec4_800D30DC *d, Vec4_800D30DC *a, Vec4_800D30DC *b);

void fn_800D30DC(Mtx_800D30DC *out, Vec4_800D30DC *a, Vec4_800D30DC *b, float t)
{
    Mtx_800D30DC m;
    Vec4_800D30DC p;
    Vec4_800D30DC up;
    Vec4_800D30DC *u = &up;

    p.x = t * (a->x - b->x) + b->x;
    p.y = t * (a->y - b->y) + b->y;
    p.z = t * (a->z - b->z) + b->z;
    up.x = 0.0f;
    u->y = 1.0f;
    u->z = 0.0f;
    u->w = 0.0f;

    fn_80186980(&m);
    fn_80185E34(&m.v[2], b, &p);
    fn_80186174(&m.v[2]);
    fn_80186508(&m.v[0], u, &m.v[2]);
    fn_80186174(&m.v[0]);
    fn_80186508(&m.v[1], &m.v[2], &m.v[0]);
    fn_80186174(&m.v[1]);
    m.v[3].x = p.x;
    m.v[3].y = p.y;
    m.v[3].z = p.z;

    *out = m;
}
