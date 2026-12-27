#include "common.h"

typedef struct Uv80175A70 {
    f32 u, v;
} Uv80175A70;

typedef union {
    u8 u8;
    f32 f32;
} WGPipe80175A70;

extern volatile WGPipe80175A70 GXWGFifo[];
extern s32 lbl_8026CCBC;
extern s32 lbl_8026CCC0;
extern u32 lbl_8026CCC4[2];
extern f32 lbl_80242BA8[2][3];
extern f32 lbl_80242BC0[][2];

extern u32 fn_8018D138(f32, f32, f32, f32);
extern void fn_8018CFB0(s32, u32);
extern void fn_8018D3E0(void);
extern void fn_8018D7A4(void);

static inline void Position80175A70(f32 x, f32 y, f32 z)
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

static inline void Color4u880175A70(u8 r, u8 g, u8 b, u8 a)
{
    GXWGFifo[0].u8 = r;
    GXWGFifo[0].u8 = g;
    GXWGFifo[0].u8 = b;
    GXWGFifo[0].u8 = a;
}

static inline void SetColor80175A70(s32 i, u32 color)
{
    lbl_8026CCC4[i] = color;
}

static inline void Color80175A70(u32 color)
{
    Color4u880175A70((color & 0xFF000000) >> 24, (color & 0x00FF0000) >> 16, (color & 0x0000FF00) >> 8, color & 0xFF);
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        SetColor80175A70(lbl_8026CCC0 - 10, color);
    }
}

static inline void TexCoord80175A70(f32 s, f32 t)
{
    GXWGFifo[0].f32 = s;
    GXWGFifo[0].f32 = t;
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        lbl_80242BC0[lbl_8026CCC0 - 10][0] = s;
        lbl_80242BC0[lbl_8026CCC0 - 10][1] = t;
    }
}

void fn_80175A70(f32 x0, f32 y0, f32 x1, f32 y1, f32 z, Uv80175A70 *uv0, Uv80175A70 *uv1, f32 *color)
{
    u32 c;
    u32 flags;

    if (color)
        c = fn_8018D138(color[0], color[1], color[2], color[3]);
    flags = 1;
    if (uv0)
        flags = 5;
    if (color)
        flags |= 2;
    fn_8018CFB0(8, flags);

    Position80175A70(x0, y0, z);
    if (color)
        Color80175A70(c);
    if (uv0)
        TexCoord80175A70(uv0->u, uv0->v);

    Position80175A70(x1, y0, z);
    if (color)
        Color80175A70(c);
    if (uv0)
        TexCoord80175A70(uv1->u, uv0->v);

    Position80175A70(x1, y1, z);
    if (color)
        Color80175A70(c);
    if (uv0)
        TexCoord80175A70(uv1->u, uv1->v);

    Position80175A70(x1, y1, z);
    if (color)
        Color80175A70(c);
    if (uv0)
        TexCoord80175A70(uv1->u, uv1->v);

    Position80175A70(x0, y1, z);
    if (color)
        Color80175A70(c);
    if (uv0)
        TexCoord80175A70(uv0->u, uv1->v);

    Position80175A70(x0, y0, z);
    if (color)
        Color80175A70(c);
    if (uv0)
        TexCoord80175A70(uv0->u, uv0->v);

    fn_8018D7A4();
}
