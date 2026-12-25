#include "common.h"

typedef struct { f32 x, y, z, w; s32 on; } P_800DCBC8;
typedef struct { char pad0[0xDE4]; f32 cx, cy, cz; char padDF0[0xE54 - 0xDF0]; P_800DCBC8 p[32]; } S_800DCBC8;
typedef struct { f32 x, y, z; char padC[0x14]; f32 a, b; char pad28[8]; } Q_800DCBC8;
extern S_800DCBC8 lbl_80217090;
extern Q_800DCBC8 *lbl_8026BCE0;
extern f32 fn_80185B2C(void);

void fn_800DCBC8(void)
{
    int i;
    for (i = 0; i < 32; i++) {
        lbl_80217090.p[i].x = (fn_80185B2C() * 2.0f - 1.0f) * 5000.0f + lbl_80217090.cx;
        lbl_80217090.p[i].y = (fn_80185B2C() * 2.0f - 1.0f) * 2000.0f + lbl_80217090.cy;
        lbl_80217090.p[i].z = fn_80185B2C() * 20000.0f + lbl_80217090.cz;
        lbl_8026BCE0[i].x = lbl_80217090.p[i].x;
        lbl_8026BCE0[i].z = lbl_80217090.p[i].z;
        lbl_8026BCE0[i].y = lbl_80217090.p[i].y;
        lbl_80217090.p[i].on = 1;
        lbl_80217090.p[i].w = fn_80185B2C() * 3000.0f + 2000.0f;
        lbl_8026BCE0[i].a = fn_80185B2C() * 1000.0f + 1000.0f;
        lbl_8026BCE0[i].b = lbl_8026BCE0[i].a * (fn_80185B2C() * 0.2f + 0.2f);
    }
}
