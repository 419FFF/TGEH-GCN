#include "common.h"

typedef struct { float x, y, z, w; } Vec4_800E1F04;
typedef struct { Vec4_800E1F04 v[4]; } Mtx_800E1F04;
typedef struct { char pad[0x64]; float ax, ay, az; char pad70[4]; float bx, by, bz; char pad80[0x18]; } Cam_800E1F04;

extern Cam_800E1F04 lbl_802182BC;
extern Mtx_800E1F04 lbl_8021827C;
extern void fn_80186980(Mtx_800E1F04 *m);
extern void fn_80185E34(Vec4_800E1F04 *d, Vec4_800E1F04 *a, Vec4_800E1F04 *b);
extern void fn_80186174(Vec4_800E1F04 *v);
extern void fn_80186508(Vec4_800E1F04 *d, Vec4_800E1F04 *a, Vec4_800E1F04 *b);

void fn_800E1F04(void)
{
    Vec4_800E1F04 p;
    Vec4_800E1F04 t;
    Mtx_800E1F04 m;
    Vec4_800E1F04 up;
    Vec4_800E1F04 *u = &up;

    t.x = lbl_802182BC.ax;
    t.y = lbl_802182BC.ay + 167.0f;
    t.z = lbl_802182BC.az;
    p.x = lbl_802182BC.bx;
    p.y = lbl_802182BC.by + 167.0f;
    p.z = lbl_802182BC.bz;
    up.x = 0.0f;
    u->y = 1.0f;
    u->z = 0.0f;
    u->w = 0.0f;

    fn_80186980(&m);
    fn_80185E34(&m.v[2], &p, &t);
    fn_80186174(&m.v[2]);
    fn_80186508(&m.v[0], u, &m.v[2]);
    fn_80186174(&m.v[0]);
    fn_80186508(&m.v[1], &m.v[2], &m.v[0]);
    fn_80186174(&m.v[1]);
    m.v[3].x = t.x;
    m.v[3].y = t.y;
    m.v[3].z = t.z;

    lbl_8021827C = m;
}
