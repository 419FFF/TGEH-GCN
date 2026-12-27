#include "common.h"

typedef struct { float x, y, z; } Vec834FC;
typedef struct { float r, g, b, a; } Color834FC;
typedef union {
    u8 u8;
    u16 u16;
    u32 u32;
    float f32;
} Pipe834FC;

extern volatile Pipe834FC GXWGFifo[];
extern Vec834FC lbl_80242BA8[];
extern int lbl_8026CCBC;
extern int lbl_8026CCC0;
extern int lbl_8026CCC4;
extern float fn_80185710(float);
extern float fn_80185758(float);
extern void fn_8018D3E0(void);
extern int fn_8018D138(float, float, float, float);

static inline void Write3f834FC(float x, float y, float z)
{
    GXWGFifo[0].f32 = x;
    GXWGFifo[0].f32 = y;
    GXWGFifo[0].f32 = z;
}

static inline void Write4u8834FC(u8 r, u8 g, u8 b, u8 a)
{
    GXWGFifo[0].u8 = r;
    GXWGFifo[0].u8 = g;
    GXWGFifo[0].u8 = b;
    GXWGFifo[0].u8 = a;
}

static inline void Position834FC(Vec834FC *p)
{
    fn_8018D3E0();
    Write3f834FC(p->x, p->y, p->z);
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        int n = lbl_8026CCC0 - 10;

        lbl_80242BA8[n].x = p->x;
        lbl_80242BA8[n].y = p->y;
        lbl_80242BA8[n].z = p->z;
    }
}

static inline void Colour834FC(Color834FC *c)
{
    Write4u8834FC(c->r * 255.0f, c->g * 255.0f, c->b * 255.0f, c->a * 255.0f);
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        int n = lbl_8026CCC0 - 10;

        (&lbl_8026CCC4)[n] = fn_8018D138(c->r, c->g, c->b, c->a);
    }
}

void fn_800834FC(float radius, Color834FC *color, int fade, float depth)
{
    Vec834FC centre;
    Vec834FC p0;
    Vec834FC p1;
    u32 i;

    centre.x = 0.0f;
    centre.y = 0.0f;
    centre.z = depth;
    p0.z = depth;
    p1.z = depth;
    for (i = 0; i < 20; i++) {
        float a = i * 0.314159f;
        float b;

        if (i == 19)
            b = 0.0f;
        else
            b = (i + 1) * 0.314159f;

        p0.x = fn_80185710(a) * radius;
        p0.y = fn_80185758(a) * radius;
        p1.x = fn_80185710(b) * radius;
        p1.y = fn_80185758(b) * radius;

        Position834FC(&centre);
        color->a = 1.0f;
        Colour834FC(color);
        Position834FC(&p1);
        if (fade)
            color->a = 0.0f;
        else
            color->a = 1.0f;
        Colour834FC(color);
        Position834FC(&p0);
        if (fade)
            color->a = 0.0f;
        else
            color->a = 1.0f;
        Colour834FC(color);
        Position834FC(&centre);
        color->a = 1.0f;
        Colour834FC(color);
        Position834FC(&p0);
        if (fade)
            color->a = 0.0f;
        else
            color->a = 1.0f;
        Colour834FC(color);
        Position834FC(&p1);
        if (fade)
            color->a = 0.0f;
        else
            color->a = 1.0f;
        Colour834FC(color);
    }
}
