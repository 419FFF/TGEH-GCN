#include "common.h"

typedef struct { float x, y, z; } D13C8Vec;
typedef struct { char pad[0x2C]; int model; } D13C8Obj;

typedef struct {
    char pad0[0x58];
    float target;
    char pad5C[4];
    D13C8Vec pos;
    char pad6C[0x84 - 0x6C];
    D13C8Vec normal;
    char pad90[8];
    float angle;
    char pad9C[0xF4 - 0x9C];
    D13C8Obj *obj0;
    D13C8Obj *obj1;
    char padFC[4];
    D13C8Obj *obj2;
    char pad104[0x118 - 0x104];
    D13C8Vec offset;
    char pad124[0x1E0 - 0x124];
} D13C8Kart;

typedef struct {
    D13C8Kart pl[4];
} D13C8Game;

extern D13C8Game lbl_8021651C;
extern void fn_80041B04(float *m, D13C8Vec *v, D13C8Vec *a, float angle, D13C8Vec *n);
extern void fn_8016FB30(int model, float *m, int a);
extern void fn_8016FFF0(int model, float *m);
extern void fn_80186980(float *m);
extern void fn_80187790(float *m, float angle);
extern void fn_8018702C(D13C8Vec *v, float *m);
extern void fn_80185D18(D13C8Vec *v, float *a);
extern void fn_80186508(float *a, D13C8Vec *b, float *out);
extern void fn_80186174(float *v);
extern void fn_80187F24(float *m);

void fn_800D13C8(int index)
{
    float m[16];
    D13C8Vec v;
    float parent[16];
    D13C8Vec up;
    D13C8Vec *n;

    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    fn_80041B04(m, &v, &lbl_8021651C.pl[index].pos, -lbl_8021651C.pl[index].target, &lbl_8021651C.pl[index].normal);
    fn_8016FB30(lbl_8021651C.pl[index].obj0->model, m, 0);
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    lbl_8021651C.pl[index].angle += (lbl_8021651C.pl[index].target - lbl_8021651C.pl[index].angle) * 0.15f;
    fn_8016FFF0(lbl_8021651C.pl[index].obj2->model, parent);
    v.x = -lbl_8021651C.pl[index].offset.x;
    v.y = -lbl_8021651C.pl[index].offset.y;
    v.z = -lbl_8021651C.pl[index].offset.z;
    fn_80186980(m);
    fn_80187790(m, lbl_8021651C.pl[index].angle);
    fn_8018702C(&v, m);
    fn_80185D18(&v, &parent[12]);
    fn_80186980(m);
    fn_80187790(m, lbl_8021651C.pl[index].angle);
    n = &lbl_8021651C.pl[index].normal;
    up.x = n->x;
    up.y = n->y;
    up.z = n->z;
    m[12] = v.x;
    m[13] = v.y;
    m[14] = v.z;
    m[4] = up.x;
    m[5] = up.y;
    m[6] = up.z;
    fn_80186508(m, &up, &m[8]);
    fn_80186174(m);
    fn_80186508(&m[8], (D13C8Vec *)m, &m[4]);
    fn_80186174(&m[8]);
    fn_80187F24(m);
    fn_8016FB30(lbl_8021651C.pl[index].obj1->model, m, 0);
}
