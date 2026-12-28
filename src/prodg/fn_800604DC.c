#include "common.h"

typedef struct { float x, y, z, w; } Vec4_604DC;
typedef struct { float m[4][4]; } Mtx_604DC;
typedef struct { char pad[0x2c]; void *node; char pad2[0x68]; void *model; } Obj_604DC;
extern Obj_604DC *lbl_8026BE9C;
extern void *lbl_8026C218;
extern void fn_8016FFF0(void *, Mtx_604DC *);
extern int fn_80158AF4(void *, const char *);
extern void fn_80158B90(void *, int, Mtx_604DC *);
extern void fn_80186A68(Mtx_604DC *, Mtx_604DC *, Mtx_604DC *);
extern Obj_604DC *fn_800ADFD8(const char *);
extern void fn_80187F98(Mtx_604DC *, Vec4_604DC *, Vec4_604DC *, float);
extern void fn_8016FB30(void *, Mtx_604DC *, int);
extern void fn_8005B068(int);

void fn_800604DC(void)
{
    Mtx_604DC m0;
    Mtx_604DC m2;
    Mtx_604DC m1;
    Mtx_604DC m3;
    Vec4_604DC a;
    Vec4_604DC b;
    int bone;

    fn_8016FFF0(lbl_8026BE9C->node, &m0);
    bone = fn_80158AF4(lbl_8026BE9C->model, "waist");
    fn_80158B90(lbl_8026BE9C->model, bone, &m3);
    fn_80186A68(&m1, &m3, &m0);
    fn_8016FFF0(fn_800ADFD8("wagroth")->node, &m2);
    a.x = m1.m[3][0];
    a.y = m1.m[3][1];
    a.z = m1.m[3][2];
    a.w = 1.0f;
    b.x = m2.m[3][0];
    b.y = m2.m[3][1];
    b.z = m2.m[3][2];
    b.w = 1.0f;
    fn_80187F98(&m0, &a, &b, 0.0f);
    m0.m[3][0] = a.x;
    m0.m[3][1] = a.y;
    m0.m[3][2] = a.z;
    m0.m[0][3] = 0.0f;
    m0.m[1][3] = 0.0f;
    m0.m[2][3] = 0.0f;
    m0.m[3][3] = 1.0f;
    fn_8016FB30(lbl_8026C218, &m0, 0);
    fn_8005B068(4);
}
