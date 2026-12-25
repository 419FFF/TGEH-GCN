#include "common.h"

typedef struct { float x, y, z; } VecE1B;
typedef struct { float m[4][4]; } MtxE1B;
typedef struct { char pad[0x2c]; int handle; } ObjE1B;

extern MtxE1B lbl_8021827C;
extern ObjE1B *lbl_80218A28[];
extern void fn_80187210(VecE1B *, MtxE1B *);
extern void fn_80186980(MtxE1B *);
extern void fn_80187790(MtxE1B *, float);
extern void fn_80186A68(MtxE1B *, MtxE1B *, MtxE1B *);
extern void fn_8016FB30(int, MtxE1B *, int);

void fn_800E1BBC(void)
{
    VecE1B v;
    MtxE1B m;
    MtxE1B rot;
    MtxE1B out;

    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 1000.0f;
    m = lbl_8021827C;
    fn_80187210(&v, &m);
    fn_80186980(&rot);
    fn_80187790(&rot, 3.14159265f);
    fn_80186A68(&out, &rot, &m);
    out.m[3][0] = v.x;
    out.m[3][1] = v.y;
    out.m[3][2] = v.z;
    fn_8016FB30(lbl_80218A28[0]->handle, &out, 0);
}
