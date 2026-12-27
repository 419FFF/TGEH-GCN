#include "common.h"

typedef union {
    u8 u8;
    f32 f32;
} Pipe80070684;

extern volatile Pipe80070684 GXWGFifo[];
extern s32 lbl_8026CCBC;
extern s32 lbl_8026CCC0;
extern f32 lbl_80242BA8[2][3];
extern u32 lbl_8026CCC4[2];
extern f32 lbl_80242BC0[][2];
extern f32 lbl_801FCF64[];
void fn_8018D3E0(void);
void fn_801857A0(f32, f32 *, f32 *);

static inline void Position80070684(f32 x, f32 y, f32 z)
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

static inline void Color4u880070684(u8 r, u8 g, u8 b, u8 a)
{
    GXWGFifo[0].u8 = r;
    GXWGFifo[0].u8 = g;
    GXWGFifo[0].u8 = b;
    GXWGFifo[0].u8 = a;
}

static inline void SetColor80070684(s32 i, u32 color)
{
    lbl_8026CCC4[i] = color;
}

static inline void Color80070684(u32 color)
{
    Color4u880070684((color & 0xFF000000) >> 24, (color & 0x00FF0000) >> 16, (color & 0x0000FF00) >> 8, color & 0xFF);
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        SetColor80070684(lbl_8026CCC0 - 10, color);
    }
}

static inline void TexCoord80070684(f32 s, f32 t)
{
    GXWGFifo[0].f32 = s;
    GXWGFifo[0].f32 = t;
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        lbl_80242BC0[lbl_8026CCC0 - 10][0] = s;
        lbl_80242BC0[lbl_8026CCC0 - 10][1] = t;
    }
}

void fn_80070684(s32 phase, f32 *start, f32 *end, u32 color, f32 *u, f32 *v)
{
    f32 p[4][2];
    f32 cx, cy;
    f32 dx, dy;
    f32 s, c;
    f32 a, b;

    dx = (end[0] - start[0]) * 0.5f;
    dy = (end[1] - start[1]) * 0.5f;
    cx = start[0] + dx;
    cy = start[1] + dy;
    dx *= 1.3f;
    dy *= 1.3f;
    fn_801857A0(lbl_801FCF64[phase & 7] + 3.14159265f, &s, &c);
    cy += lbl_801FCF64[(phase + 3) & 7] * 7.5f;
    a = s * dx;
    s *= dy;
    b = c * dx;
    c *= dy;
    p[0][0] = cx - a - b;
    p[0][1] = cy - s + c;
    p[1][0] = cx - a + b;
    p[1][1] = cy + s + c;
    p[2][0] = cx + a + b;
    p[2][1] = cy + s - c;
    p[3][0] = cx + a - b;
    p[3][1] = cy - s - c;
    Position80070684(p[0][0], p[0][1], 0.0f);
    Color80070684(color);
    TexCoord80070684(u[1], v[0]);
    Position80070684(p[1][0], p[1][1], 0.0f);
    Color80070684(color);
    TexCoord80070684(u[0], v[0]);
    Position80070684(p[2][0], p[2][1], 0.0f);
    Color80070684(color);
    TexCoord80070684(u[0], v[1]);
    Position80070684(p[2][0], p[2][1], 0.0f);
    Color80070684(color);
    TexCoord80070684(u[0], v[1]);
    Position80070684(p[3][0], p[3][1], 0.0f);
    Color80070684(color);
    TexCoord80070684(u[1], v[1]);
    Position80070684(p[0][0], p[0][1], 0.0f);
    Color80070684(color);
    TexCoord80070684(u[1], v[0]);
}