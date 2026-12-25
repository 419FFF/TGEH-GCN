#include "common.h"

typedef struct { float x, y, z, w; } V89B0;
typedef struct { V89B0 r[4]; } M89B0;
typedef struct { char pad0[0x2c]; void *obj; } P89B0;
extern P89B0 *lbl_8026BE9C;
extern P89B0 *lbl_8026C324;
extern void *lbl_8026C218;
extern float lbl_80216E60[4];
extern void fn_801700B4(void *, M89B0 **);
extern void fn_80185D60(V89B0 *, V89B0 *, V89B0 *);
extern void fn_801863D0(V89B0 *, float);
extern void fn_80187F98(M89B0 *, V89B0 *, V89B0 *, float);
extern void fn_80187F24(M89B0 *);
extern void fn_8016FB30(void *, M89B0 *, int);

void fn_800D89B0(void)
{
    M89B0 m;
    V89B0 t;
    V89B0 v;
    M89B0 *pa;
    M89B0 *pb;

    fn_801700B4(lbl_8026BE9C->obj, &pa);
    fn_801700B4(lbl_8026C324->obj, &pb);
    fn_80185D60(&v, &pa->r[3], &pb->r[3]);
    fn_801863D0(&v, 0.5f);
    v.y += 200.0f;
    if (pa->r[3].x < pb->r[3].x)
        t.x = pa->r[3].x - 900.0f;
    else
        t.x = pb->r[3].x - 900.0f;
    t.y = v.y + 100.0f;
    t.z = pa->r[3].z * 1.1f + pb->r[3].z * -0.1f;
    if (t.z > lbl_80216E60[0] - 1800.0f)
        t.z = lbl_80216E60[0] - 1800.0f;
    fn_80187F98(&m, &t, &v, 0.0f);
    m.r[3].x = t.x;
    m.r[3].y = t.y;
    m.r[3].z = t.z;
    fn_80187F24(&m);
    m.r[3].w = 1.0f;
    fn_8016FB30(lbl_8026C218, &m, 1);
}
