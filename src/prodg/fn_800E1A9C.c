#include "common.h"

typedef struct { float x, y, z; } VecE1A;
typedef struct { float m[4][4]; } MtxE1A;
typedef struct { char pad[0x2c]; int handle; } ObjE1A;

extern MtxE1A lbl_8021827C;
extern float lbl_8026A96C;
extern float lbl_8026A970;
extern ObjE1A *lbl_80218A24[];
extern void fn_80187210(VecE1A *, MtxE1A *);
extern void fn_80186980(MtxE1A *);
extern void fn_80187790(MtxE1A *, float);
extern void fn_80186A68(MtxE1A *, MtxE1A *, MtxE1A *);
extern void fn_8016FB30(int, MtxE1A *, int);

void fn_800E1A9C(void)
{
    VecE1A v;
    MtxE1A m;
    MtxE1A rot;
    MtxE1A out;

    v.x = 0.0f;
    v.y = lbl_8026A96C;
    v.z = lbl_8026A970;
    m = lbl_8021827C;
    fn_80187210(&v, &m);
    fn_80186980(&rot);
    fn_80187790(&rot, 0.0f);
    fn_80186A68(&out, &rot, &m);
    out.m[3][0] = v.x;
    out.m[3][1] = v.y;
    out.m[3][2] = v.z;
    fn_8016FB30(lbl_80218A24[0]->handle, &out, 0);
}
