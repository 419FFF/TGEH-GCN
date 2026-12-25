#include "common.h"

typedef struct { u8 pad[0x20]; f32 x; f32 y; f32 z; } ObjBB0C4;
typedef struct { f32 m[4][4]; } MtxABB0C4;
typedef struct { f32 m[3][4]; } MtxBBB0C4;
typedef struct { f32 x, y, z, w; } VecBB0C4;
extern void *lbl_8026C218;
extern void *lbl_80215480[6];
void fn_801700B4(void *, ObjBB0C4 **);
f32 fn_8018597C(f32, f32);
void fn_80186980(void *);
void fn_801878C8(MtxABB0C4 *, f32, f32, f32);
void fn_80185DC8(VecBB0C4 *, void *);
void fn_80186B1C(MtxBBB0C4 *, MtxABB0C4 *);
void fn_80185D18(VecBB0C4 *, void *);
void fn_8016FB30(void *, MtxBBB0C4 *, s32);

void fn_800BB0C4(void) {
    MtxABB0C4 rot;
    MtxBBB0C4 mtx;
    VecBB0C4 pos;
    ObjBB0C4 *obj;
    f32 angle;
    u32 i;

    fn_801700B4(lbl_8026C218, &obj);
    angle = fn_8018597C(obj->x, obj->z) + 3.14159265f;
    fn_80186980(&rot);
    fn_801878C8(&rot, 0.0f, angle, 0.0f);
    for (i = 0; i < 6; i++) {
        if (lbl_80215480[i] != NULL) {
            fn_80186980(&mtx);
            fn_80185DC8(&pos, lbl_80215480[i]);
            fn_80186B1C(&mtx, &rot);
            fn_80185D18(&pos, lbl_80215480[i]);
            fn_8016FB30(lbl_80215480[i], &mtx, 0);
        }
    }
}
