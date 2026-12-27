#include "common.h"

typedef struct { f32 x, y, z; } Vec800DD578;
typedef struct { f32 m[4][4]; } Mtx800DD578;
typedef struct { char pad[0x20]; u16 flags; } Model800DD578;
typedef struct { char pad[0x2C]; Model800DD578 *model; } Obj800DD578;
typedef struct {
    s32 state;
    char pad4[0x58 - 4];
    Vec800DD578 posA;
    char pad64[0x78 - 0x64];
    Vec800DD578 posB;
    char pad84[0x94 - 0x84];
    Vec800DD578 rot;
    char padA0[0xAC - 0xA0];
    Vec800DD578 srcA;
    char padB8[0xC4 - 0xB8];
    Vec800DD578 srcB;
    f32 angD0;
    f32 angD4;
    f32 angD8;
    f32 depth;
    char padE0[0xEC - 0xE0];
    Obj800DD578 *objEC;
    Obj800DD578 *objF0;
    char padF4[4];
    Obj800DD578 *objF8;
    char padFC[0x108 - 0xFC];
    Model800DD578 *model108;
    Model800DD578 *model10C;
} State800DD578;

extern State800DD578 lbl_80217090;
extern void fn_80186980(Mtx800DD578 *);
extern void fn_801878C8(Mtx800DD578 *, f32, f32, f32);
extern void fn_80186A68(Mtx800DD578 *, Mtx800DD578 *, Mtx800DD578 *);
extern void fn_8016FB30(Model800DD578 *, Mtx800DD578 *, s32);
extern void fn_8016FEC0(Model800DD578 *);

void fn_800DD578(void)
{
    Mtx800DD578 m;
    Mtx800DD578 rotA;
    Mtx800DD578 rotB;

    fn_80186980(&m);
    fn_801878C8(&m, -0.15f, 3.1415927f, 0.0f);
    fn_80186980(&m);
    fn_801878C8(&m, -0.0f, 3.1415927f, 0.0f);
    m.m[3][0] = 0.0f;
    m.m[3][1] = -3000.0f;
    m.m[3][2] = 85000.0f;
    fn_8016FB30(lbl_80217090.objEC->model, &m, 0);
    if (lbl_80217090.depth < 0.0f) {
        lbl_80217090.depth += 84000.0f;
    }
    m.m[3][2] += lbl_80217090.depth - 82000.0f;
    fn_8016FB30(lbl_80217090.model108, &m, 0);
    fn_8016FEC0(lbl_80217090.model108);
    lbl_80217090.objEC->model->flags &= 0xFFFB;
    lbl_80217090.model108->flags &= 0xFFFB;
    lbl_80217090.model10C->flags &= 0xFFFB;
    lbl_80217090.posA.x = lbl_80217090.srcA.x * 1600.0f + 0.0f;
    lbl_80217090.posA.y = lbl_80217090.srcA.y * 1200.0f + 5000.0f;
    lbl_80217090.posA.z = lbl_80217090.srcA.z + 50000.0f;
    lbl_80217090.posB.x = lbl_80217090.srcB.x * 1600.0f + 0.0f;
    lbl_80217090.posB.y = lbl_80217090.srcB.y * 1200.0f + 5000.0f;
    lbl_80217090.posB.z = lbl_80217090.srcB.z + 50000.0f;
    if (lbl_80217090.state != 0xB) {
        fn_80186980(&m);
        fn_801878C8(&m, lbl_80217090.rot.x, lbl_80217090.rot.y, lbl_80217090.rot.z);
    } else {
        fn_80186980(&m);
        fn_80186980(&rotA);
        fn_801878C8(&rotA, 0.0f, lbl_80217090.angD8 * 8.0f, lbl_80217090.angD8);
        fn_80186980(&rotB);
        fn_801878C8(&rotB, lbl_80217090.angD8, 0.0f, 0.0f);
        fn_80186A68(&m, &rotB, &rotA);
    }
    m.m[3][0] = lbl_80217090.posA.x;
    m.m[3][1] = lbl_80217090.posA.y;
    m.m[3][2] = lbl_80217090.posA.z;
    fn_8016FB30(lbl_80217090.objF0->model, &m, 0);
    fn_80186980(&m);
    fn_80186980(&rotA);
    fn_801878C8(&rotA, 0.0f, 0.0f, lbl_80217090.angD4 * 0.5f);
    fn_80186980(&rotB);
    fn_801878C8(&rotB, lbl_80217090.angD4, lbl_80217090.angD0, 0.0f);
    fn_80186A68(&m, &rotB, &rotA);
    m.m[3][0] = lbl_80217090.posB.x;
    m.m[3][1] = lbl_80217090.posB.y;
    m.m[3][2] = lbl_80217090.posB.z;
    fn_8016FB30(lbl_80217090.objF8->model, &m, 0);
}
