#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_80009EA4;
typedef struct { char pad0[0x28]; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; } Glob_80009EA4;
typedef struct { char pad0[0x2C]; s32 unk2C; char pad30[0x28]; s32 *unk58; } Obj_80009EA4;
typedef struct { char pad0[0x2C]; s32 unk2C; } World_80009EA4;
extern Glob_80009EA4 lbl_801EE340;
extern char lbl_801EE348[];
extern World_80009EA4 *lbl_8026BEA4;
extern void fn_8005A7FC(void *);
extern void fn_80186980(Mtx_80009EA4 *);
extern f32 *fn_800AE1D0(Obj_80009EA4 *, char *, s32);
extern void fn_801878C8(Mtx_80009EA4 *, f32, f32, f32);
extern void fn_80170440(s32, s32);
extern void fn_8016FB30(s32, Mtx_80009EA4 *, s32);
extern void fn_8016FEC0(s32);
extern void fn_8016F438(s32, s32, s32);
extern void fn_8016F5D4(s32, s32);
extern void fn_800AEEA8(Obj_80009EA4 *);

void fn_80009EA4(Obj_80009EA4 *arg0) {
    Mtx_80009EA4 m;
    f32 *p;

    fn_8005A7FC(lbl_801EE348);
    fn_80186980(&m);
    p = fn_800AE1D0(arg0, "initialposition", 0);
    m.m[3][0] = p[0];
    m.m[3][1] = p[1];
    m.m[3][2] = p[2];
    p = fn_800AE1D0(arg0, "initialorientation", 0);
    fn_801878C8(&m, p[0] / 57.295776f, p[1] / 57.295776f, p[2] / 57.295776f);
    if (lbl_801EE340.unk28 != 0) {
        fn_80170440(lbl_801EE340.unk28, 1);
    }
    if (lbl_801EE340.unk30 != 0) {
        fn_80170440(lbl_801EE340.unk30, 1);
    }
    if (lbl_801EE340.unk2C != 0) {
        fn_80170440(lbl_801EE340.unk2C, 0);
    }
    if (lbl_801EE340.unk34 != 0) {
        fn_80170440(lbl_801EE340.unk34, 0);
    }
    fn_8016FB30(arg0->unk2C, &m, 0);
    fn_8016FEC0(arg0->unk2C);
    fn_8016F438(lbl_8026BEA4->unk2C, arg0->unk2C, 8);
    fn_8016F5D4(arg0->unk2C, *arg0->unk58);
    fn_800AEEA8(arg0);
}
