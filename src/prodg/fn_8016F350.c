#include "common.h"

typedef struct { u8 pad0[0x20]; u16 flags; u8 pad22; u8 unk23; u8 pad24[0x18]; f32 mtx[2][16]; u8 padBC[0x14]; s32 unkD0; } Obj_8016F350;
extern s32 lbl_8026CBF0;
extern void fn_8016F6D8(Obj_8016F350 *);
extern void fn_80186E18(f32 *, f32 *, f32 *);
extern void fn_8016F028(Obj_8016F350 *, Obj_8016F350 *, s32, s32, s32, s32, f32 *, f32 *);
extern void fn_8016EF48(Obj_8016F350 *);
void fn_8016F350(Obj_8016F350 *a, Obj_8016F350 *b, s32 c) {
    f32 m1[16];
    f32 m2[16];
    u32 bi;
    u32 ai;

    fn_8016F6D8(b);
    fn_8016F6D8(a);
    bi = b->unk23;
    ai = a->unk23;
    fn_80186E18(m1, b->mtx[bi], a->mtx[ai]);
    if (b->unkD0 == lbl_8026CBF0) {
        bi = 1 - bi;
    }
    if (a->unkD0 == lbl_8026CBF0) {
        ai = 1 - ai;
    }
    fn_80186E18(m2, b->mtx[bi], a->mtx[ai]);
    fn_8016F028(a, b, 0, c, 1, c, m1, m2);
    b->flags |= 2;
    fn_8016EF48(b);
}
