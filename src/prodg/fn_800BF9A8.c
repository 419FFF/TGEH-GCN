#include "common.h"

typedef struct { u8 pad[0x20]; f32 x; f32 y; f32 z; } ObjBF9A8;
typedef struct { f32 m[4][4]; } MtxABF9A8;
typedef struct { f32 m[3][4]; } MtxBBF9A8;
typedef struct { f32 x, y, z, w; } VecBF9A8;
extern void *lbl_8026C218;
extern void *lbl_80215C70[14];
void fn_801700B4(void *, ObjBF9A8 **);
f32 fn_8018597C(f32, f32);
void fn_80186980(void *);
void fn_801878C8(MtxABF9A8 *, f32, f32, f32);
void fn_80185DC8(VecBF9A8 *, void *);
void fn_80186B1C(MtxBBF9A8 *, MtxABF9A8 *);
void fn_80185D18(VecBF9A8 *, void *);
void fn_8016FB30(void *, MtxBBF9A8 *, s32);

void fn_800BF9A8(void) {
    MtxABF9A8 rot;
    MtxBBF9A8 mtx;
    VecBF9A8 pos;
    ObjBF9A8 *obj;
    f32 angle;
    u32 i;

    fn_801700B4(lbl_8026C218, &obj);
    angle = fn_8018597C(obj->x, obj->z) + 3.14159265f;
    fn_80186980(&rot);
    fn_801878C8(&rot, 0.0f, angle, 0.0f);
    for (i = 0; i < 14; i++) {
        fn_80186980(&mtx);
        fn_80185DC8(&pos, lbl_80215C70[i]);
        fn_80186B1C(&mtx, &rot);
        fn_80185D18(&pos, lbl_80215C70[i]);
        fn_8016FB30(lbl_80215C70[i], &mtx, 0);
    }
}
