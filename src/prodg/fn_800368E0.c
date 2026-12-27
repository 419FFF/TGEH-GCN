#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4368E0;
typedef struct {
    Vec4368E0 m[4];
} Mtx368E0;
typedef struct {
    s32 v[22];
} Msg368E0;
typedef struct {
    s32 state;
} Info368E0;
typedef struct {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[4];
    f32 unk34;
    u8 pad38[0xC8];
    Info368E0 *info;
} Actor368E0;
typedef union {
    u8 u8;
    f32 f32;
} WGPipe368E0;
extern Actor368E0 *lbl_8026BE9C;
extern s32 lbl_8026BA24;
extern void *lbl_8026C218;
extern void *lbl_8026CB90;
extern f32 lbl_8026B8F4;
extern volatile WGPipe368E0 GXWGFifo[];
extern s32 lbl_8026CCBC;
extern s32 lbl_8026CCC0;
extern f32 lbl_80242BA8[2][3];
extern u32 lbl_8026CCC4[2];
extern f32 lbl_80242BC0[][2];
extern const char lbl_801BF5B0[];
extern const char lbl_801BF5C0[];
extern void fn_80193334(Msg368E0 *);
extern void fn_8018481C(s32);
extern void fn_8016FFF0(void *, Mtx368E0 *);
extern void fn_80182450(void *, Mtx368E0 *);
extern void fn_80182A44(f32, f32, f32, f32);
extern f32 *fn_800AE1D0(Actor368E0 *, const char *, s32);
extern f32 fn_8018566C(f32);
extern void fn_8018702C(Vec4368E0 *, Mtx368E0 *);
extern void fn_80185D18(Vec4368E0 *, Vec4368E0 *);
extern void fn_8006B250(Vec4368E0 *, f32, void *, Actor368E0 *);
extern s32 fn_8006BAB8(Vec4368E0 *, Vec4368E0 *, void *, Msg368E0 *, s32);
extern void fn_80186948(Mtx368E0 *);
extern void fn_801827CC(Mtx368E0 *);
extern void fn_8018CFB0(s32, s32);
extern void fn_8018D3E0(void);
extern void fn_8018D7A4(void);

static inline void set368E0(Vec4368E0 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void Position368E0(f32 x, f32 y, f32 z)
{
    fn_8018D3E0();
    GXWGFifo[0].f32 = x;
    GXWGFifo[0].f32 = y;
    GXWGFifo[0].f32 = z;
    if (lbl_8026CCBC == 4) {
        if (lbl_8026CCC0 == 0xB) {
            lbl_80242BA8[1][0] = x;
            lbl_80242BA8[1][1] = y;
            lbl_80242BA8[1][2] = z;
        } else {
            lbl_80242BA8[0][0] = x;
            lbl_80242BA8[0][1] = y;
            lbl_80242BA8[0][2] = z;
        }
    }
}
static inline void Color4u8368E0(u8 r, u8 g, u8 b, u8 a)
{
    GXWGFifo[0].u8 = r;
    GXWGFifo[0].u8 = g;
    GXWGFifo[0].u8 = b;
    GXWGFifo[0].u8 = a;
}
static inline void SetColor368E0(s32 i, u32 color)
{
    lbl_8026CCC4[i] = color;
}
static inline void Color368E0(u32 color)
{
    Color4u8368E0((color & 0xFF000000) >> 24, (color & 0x00FF0000) >> 16, (color & 0x0000FF00) >> 8, color & 0xFF);
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        SetColor368E0(lbl_8026CCC0 - 10, color);
    }
}
static inline void TexCoord368E0(f32 s, f32 t)
{
    GXWGFifo[0].f32 = s;
    GXWGFifo[0].f32 = t;
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        lbl_80242BC0[lbl_8026CCC0 - 10][0] = s;
        lbl_80242BC0[lbl_8026CCC0 - 10][1] = t;
    }
}
void fn_800368E0(void)
{
    if (lbl_8026BE9C->info->state == 0x3C || lbl_8026BE9C->info->state == 0x3D ||
        lbl_8026BE9C->info->state == 0x3E) {
        Msg368E0 msg;
        Mtx368E0 matrix;
        Vec4368E0 vec;
        u8 buf[0x970];
        Msg368E0 hit;
        f32 size0;
        f32 size1;
        f32 dist;
        f32 c;

        msg.v[0] = 1;
        msg.v[1] = 1;
        msg.v[2] = lbl_8026BA24;
        msg.v[6] = 3;
        msg.v[10] = 4;
        msg.v[11] = 5;
        msg.v[12] = 0;
        msg.v[18] = 6;
        msg.v[17] = 0;
        msg.v[19] = 0;
        fn_80193334(&msg);
        fn_8018481C(0);
        lbl_8026CB90 = lbl_8026C218;
        fn_8016FFF0(lbl_8026C218, &matrix);
        fn_80182450(lbl_8026C218, &matrix);
        fn_80182A44(-1.0f, 1.0f, -1.0f, 1.0f);
        fn_8016FFF0(lbl_8026BE9C->model, &matrix);
        size0 = lbl_8026BE9C->unk34;
        size1 = *fn_800AE1D0(lbl_8026BE9C, lbl_801BF5B0, 0) * lbl_8026B8F4;
        dist = *fn_800AE1D0(lbl_8026BE9C, lbl_801BF5C0, 0) * lbl_8026B8F4;
        c = fn_8018566C(-5.0f);
        size0 /= fn_8018566C(-5.0f) + size1;
        size1 /= c;
        set368E0(&vec, 0.0f, 0.0f, dist * (size1 + size1 + size0));
        fn_8018702C(&vec, &matrix);
        fn_80185D18(&matrix.m[3], &vec);
        fn_8006B250(&matrix.m[3], 500.0f, buf, lbl_8026BE9C);
        set368E0(&vec, matrix.m[3].x, matrix.m[3].y, matrix.m[3].z);
        matrix.m[3].y += 200.0f;
        vec.y -= 500.0f;
        if (fn_8006BAB8(&matrix.m[3], &vec, buf, &hit, 0)) {
            matrix.m[3].y = *(f32 *)&hit.v[0x13];
        }
        fn_80186948(&matrix);
        fn_801827CC(&matrix);
        fn_8018CFB0(3, 7);

        Position368E0(-40.0f, 0.0f, -40.0f);
        Color368E0(0xFFFFFF);
        TexCoord368E0(0.0f, 0.0f);
        Position368E0(-40.0f, 0.0f, 40.0f);
        Color368E0(0xFFFFFF);
        TexCoord368E0(0.0f, 1.0f);
        Position368E0(40.0f, 0.0f, -40.0f);
        Color368E0(0xFFFFFF);
        TexCoord368E0(1.0f, 0.0f);
        Position368E0(40.0f, 0.0f, -40.0f);
        Color368E0(0xFFFFFF);
        TexCoord368E0(1.0f, 0.0f);
        Position368E0(-40.0f, 0.0f, 40.0f);
        Color368E0(0xFFFFFF);
        TexCoord368E0(0.0f, 1.0f);
        Position368E0(40.0f, 0.0f, 40.0f);
        Color368E0(0xFFFFFF);
        TexCoord368E0(1.0f, 1.0f);
        fn_8018D7A4();
        fn_8018481C(1);
    }
}
