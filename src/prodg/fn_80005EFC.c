#include "common.h"

typedef struct { f32 x, y; } V_80005EFC;
extern f32 fn_80005ECC(V_80005EFC *);
extern void fn_801857A0(f32, f32 *, f32 *);
extern f32 lbl_801BBE80[];

void fn_80005EFC(V_80005EFC *p, f32 angle) {
    f32 s, c;
    V_80005EFC w;
    V_80005EFC u;
    f32 len = fn_80005ECC(p);
    f32 inv = lbl_801BBE80[0] / len;

    p->x *= inv;
    p->y *= inv;
    w.x = p->x;
    w.y = p->y;
    u.x = -p->y;
    u.y = p->x;
    fn_801857A0(angle, &s, &c);
    p->x = (w.x * c + s * u.x) * len;
    p->y = (w.y * c + s * u.y) * len;
}
