#include "common.h"

typedef struct { f32 x, y, z; } VecF8A00;
typedef struct {
    s32 unk0;
    s32 unk4;
    char pad8[0x14 - 8];
    f32 unk14;
    f32 unk18;
    s32 unk1C;
    char pad20[0x7B0 - 0x20];
    s32 unk7B0;
    f32 unk7B4[4][4];
    char pad7F4[0xB3C - 0x7F4];
    f32 unkB3C;
    f32 unkB40;
    f32 unkB44;
} StateF8A00;
extern StateF8A00 *lbl_8026C3D8;
extern f32 lbl_8026BE94;
extern f32 lbl_8021FFEC[4][4];
extern char lbl_801CD3FC[];
void fn_800B735C(f32);
void fn_800CC810(f32);
s32 fn_80129604(s32, void *);
void fn_80128CEC(s32, s32);
void fn_80186980(void *);
void fn_801878C8(void *, f32, f32, f32);
void fn_80186FB0(void *, void *, void *);
void fn_80185DC8(void *, void *);
void fn_80185D18(void *, void *);
void fn_800F0988(void *, s32);

static inline void setVecF8A00(VecF8A00 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void copyMtxF8A00(f32 (*dst)[4], f32 (*src)[4]) {
    dst[0][0] = src[0][0];
    dst[0][1] = src[0][1];
    dst[0][2] = src[0][2];
    dst[0][3] = src[0][3];
    dst[1][0] = src[1][0];
    dst[1][1] = src[1][1];
    dst[1][2] = src[1][2];
    dst[1][3] = src[1][3];
    dst[2][0] = src[2][0];
    dst[2][1] = src[2][1];
    dst[2][2] = src[2][2];
    dst[2][3] = src[2][3];
    dst[3][0] = src[3][0];
    dst[3][1] = src[3][1];
    dst[3][2] = src[3][2];
    dst[3][3] = src[3][3];
}

void fn_800F8A00(void) {
    StateF8A00 *g = lbl_8026C3D8;
    f32 f;
    f32 angle;
    VecF8A00 v;
    VecF8A00 w;
    f32 r[4][4];
    f32 m[4][4];

    if (!(g->unkB3C >= g->unk14)) {
        f = g->unk18 - (lbl_8026BE94 - g->unkB44);
        fn_800B735C(100.0f - (f * 100.0f) / g->unk18);
        fn_800CC810(f);
        if (f < 0.0f) {
            g->unk4 = 1;
            f = 0.0f;
            fn_80128CEC(fn_80129604(lbl_8026C3D8->unk1C, lbl_801CD3FC), 0);
        }
        angle = (f / g->unk18) * 0.17453294f;
        fn_80186980(r);
        fn_801878C8(r, 0.0f, 0.0f, angle);
        setVecF8A00(&v, 0.0f, 2000.0f, 0.0f);
        fn_80186FB0(&w, &v, r);
        copyMtxF8A00(m, lbl_8021FFEC);
        fn_80185DC8(m[3], &v);
        fn_80185D18(m[3], &w);
        copyMtxF8A00(g->unk7B4, m);
        fn_800F0988(g->unk7B4, g->unk7B0);
    }
}
