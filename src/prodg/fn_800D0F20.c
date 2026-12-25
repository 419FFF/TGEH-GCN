#include "common.h"

void fn_800D0F20(int a, int b) {
    struct Obj {
        f32 pos[3];
        u8 padC[0x3C - 0xC];
        f32 vx;
        f32 vy;
        f32 vz;
        u8 pad48[0x1E0 - 0x48];
    };
    extern struct Obj lbl_8021657C[];
    void fn_80185E34(f32 *, f32 *, f32 *);
    void fn_80186174(f32 *);
    f32 v[3];
    f32 x, y, z;

    fn_80185E34(v, lbl_8021657C[a].pos, lbl_8021657C[b].pos);
    fn_80186174(v);
    x = v[0] * 300.0f;
    y = v[1] * 300.0f;
    z = v[2] * 300.0f;
    lbl_8021657C[a].vx += x;
    lbl_8021657C[a].vy += y;
    lbl_8021657C[a].vz += z;
    lbl_8021657C[b].vx -= x;
    lbl_8021657C[b].vy -= y;
    lbl_8021657C[b].vz -= z;
}
