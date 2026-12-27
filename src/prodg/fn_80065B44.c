#include "common.h"

typedef union {
    u8 u8;
    f32 f32;
} WGPipe80065B44;

extern volatile WGPipe80065B44 GXWGFifo[];
extern s32 lbl_8026CCBC;
extern s32 lbl_8026CCC0;
extern u32 lbl_8026CCC4[2];
extern f32 lbl_80242BA8[2][3];
extern f32 lbl_80242BC0[][2];

extern u32 fn_8018D138(f32, f32, f32, f32);
extern void fn_8018D3E0(void);

static inline void Position80065B44(f32 x, f32 y, f32 z)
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

static inline void Color4u880065B44(u8 r, u8 g, u8 b, u8 a)
{
    GXWGFifo[0].u8 = r;
    GXWGFifo[0].u8 = g;
    GXWGFifo[0].u8 = b;
    GXWGFifo[0].u8 = a;
}

static inline void SetColor80065B44(s32 i, u32 color)
{
    lbl_8026CCC4[i] = color;
}

static inline void Color80065B44(u32 color)
{
    Color4u880065B44((color & 0xFF000000) >> 24, (color & 0x00FF0000) >> 16, (color & 0x0000FF00) >> 8, color & 0xFF);
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        SetColor80065B44(lbl_8026CCC0 - 10, color);
    }
}

static inline void TexCoord80065B44(f32 s, f32 t)
{
    GXWGFifo[0].f32 = s;
    GXWGFifo[0].f32 = t;
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        lbl_80242BC0[lbl_8026CCC0 - 10][0] = s;
        lbl_80242BC0[lbl_8026CCC0 - 10][1] = t;
    }
}

void fn_80065B44(f32 *color, f32 *rect, f32 *uv0, f32 *uv1)
{
    u32 c = fn_8018D138(color[0], color[1], color[2], color[3]);

    Position80065B44(rect[0], rect[1], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv0[0], uv0[1]);

    Position80065B44(rect[2], rect[1], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv1[0], uv0[1]);

    Position80065B44(rect[2], rect[3], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv1[0], uv1[1]);

    Position80065B44(rect[2], rect[3], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv1[0], uv1[1]);

    Position80065B44(rect[0], rect[3], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv0[0], uv1[1]);

    Position80065B44(rect[0], rect[1], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv0[0], uv0[1]);
}