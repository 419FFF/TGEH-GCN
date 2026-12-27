#include "common.h"

extern u32 lbl_8026C100;
extern int lbl_8026C104;
extern int lbl_8026C220;
extern int lbl_8026CCBC;
extern int lbl_8026CCC0;
extern float lbl_80242BA8[][3];
extern u32 lbl_8026CCC4;
typedef union { u8 u8; float f32; } Pipe800C198C;
extern volatile Pipe800C198C GXWGFifo[];
void fn_8018359C(void);
void fn_8018548C(void);
void fn_80186980(float *m);
void fn_801827CC(float *m);
void fn_80193334(int *desc);
void fn_8018CFB0(int a, int b);
void fn_8018D3E0(void);
u32 fn_8018D138(float r, float g, float b, float a);
void fn_8018D7A4(void);
void fn_801656DC(int a);
void fn_801656F0(float x, float y, float w, float h);
void fn_80165710(float r, float g, float b, float a);
void fn_80165734(int a, int b, int c, int d);
void fn_80165748(int a, int b);
char *fn_800C5518(char *name);
void fn_800C1478(char *title, char *yes, char *no, int sel);

typedef struct {
    float x, y, z, w;
} Vec4800C198C;

typedef struct {
    float r, g, b, a;
} Rgba800C198C;

static inline void Position800C198C(Vec4800C198C *p)
{
    float x, y, z;

    fn_8018D3E0();
    x = p->x;
    y = p->y;
    z = p->z;
    GXWGFifo[0].f32 = x;
    GXWGFifo[0].f32 = y;
    GXWGFifo[0].f32 = z;
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        lbl_80242BA8[lbl_8026CCC0 - 10][0] = x;
        lbl_80242BA8[lbl_8026CCC0 - 10][1] = y;
        lbl_80242BA8[lbl_8026CCC0 - 10][2] = z;
    }
}

static inline void Color4u8800C198C(u8 r, u8 g, u8 b, u8 a)
{
    GXWGFifo[0].u8 = r;
    GXWGFifo[0].u8 = g;
    GXWGFifo[0].u8 = b;
    GXWGFifo[0].u8 = a;
}

static inline void SetColor800C198C(int i, float r, float g, float b, float a)
{
    (&lbl_8026CCC4)[i] = fn_8018D138(r, g, b, a);
}

static inline void Color800C198C(Rgba800C198C *c)
{
    float r = c->r;
    float g = c->g;
    float b = c->b;
    float a = c->a;

    Color4u8800C198C(r * 255.0f, g * 255.0f, b * 255.0f, a * 255.0f);
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        SetColor800C198C(lbl_8026CCC0 - 10, r, g, b, a);
    }
}

#define VTX(i, c) \
    Position800C198C(&pos[i]); \
    Color800C198C(&c)

#define SET4(v, a_, b_, c_, d_) \
    v.x = a_; v.y = b_; v.z = c_; v.w = d_

#define SETC(v, a_, b_, c_, d_) \
    v.r = a_; v.g = b_; v.b = c_; v.a = d_

void fn_800C198C(void)
{
    float m[16];
    int desc[22];
    Vec4800C198C pos[8];
    Rgba800C198C colA;
    Rgba800C198C colB;

    fn_8018359C();
    if (lbl_8026C104 != 1) {
        return;
    }
    fn_8018548C();
    fn_80186980(m);
    fn_801827CC(m);
    desc[0] = 0;
    desc[1] = 0;
    desc[2] = 0;
    desc[6] = 0;
    desc[10] = 4;
    desc[11] = 5;
    desc[12] = 0;
    desc[18] = 6;
    desc[17] = 0;
    desc[19] = 2;
    fn_80193334(desc);

    SET4(pos[0], 110.0f, 110.0f, 0.5f, 1.0f);
    SET4(pos[1], 110.0f, 370.0f, 0.5f, 1.0f);
    SET4(pos[2], 130.0f, 90.0f, 0.5f, 1.0f);
    SET4(pos[3], 130.0f, 390.0f, 0.5f, 1.0f);
    SET4(pos[4], 510.0f, 90.0f, 0.5f, 1.0f);
    SET4(pos[5], 510.0f, 390.0f, 0.5f, 1.0f);
    SET4(pos[6], 530.0f, 110.0f, 0.5f, 1.0f);
    SET4(pos[7], 530.0f, 370.0f, 0.5f, 1.0f);
    SETC(colA, 0.0f, 0.0f, 0.0f, 0.6f);
    SETC(colB, 0.1f, 0.5f, 0.8f, 0.6f);

    fn_8018CFB0(8, 3);
    VTX(0, colA);
    VTX(1, colB);
    VTX(2, colA);
    VTX(1, colB);
    VTX(3, colB);
    VTX(2, colA);
    VTX(2, colA);
    VTX(3, colB);
    VTX(4, colA);
    VTX(3, colB);
    VTX(5, colB);
    VTX(4, colA);
    VTX(4, colA);
    VTX(5, colB);
    VTX(6, colA);
    VTX(5, colB);
    VTX(7, colB);
    VTX(6, colA);
    fn_8018D7A4();

    fn_801656DC(lbl_8026C220);
    fn_80165734(1, 1, 1, 0);
    fn_80165748(4, 5);
    fn_801656F0(130.0f, 0.0f, 380.0f, 480.0f);
    fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);

    switch (lbl_8026C100) {
    case 2:
        fn_800C1478(fn_800C5518("LEVELEXIT_FRONT"), fn_800C5518("YES"), fn_800C5518("No"), 0);
        break;
    case 3:
        fn_800C1478(fn_800C5518("LEVELEXIT_0"), fn_800C5518("YES"), fn_800C5518("No"), 0);
        break;
    case 4:
        fn_800C1478(fn_800C5518("LEVELEXIT_1"), fn_800C5518("YES"), fn_800C5518("No"), 0);
        break;
    case 5:
        fn_800C1478(fn_800C5518("LEVELEXIT_2"), fn_800C5518("YES"), fn_800C5518("No"), 0);
        break;
    case 6:
        fn_800C1478(fn_800C5518("LEVELEXIT_3"), fn_800C5518("YES"), fn_800C5518("No"), 0);
        break;
    case 7:
        fn_800C1478(fn_800C5518("LEVELEXIT_4"), fn_800C5518("YES"), fn_800C5518("No"), 0);
        break;
    case 8:
        fn_800C1478(fn_800C5518("LEVELEXIT_5"), fn_800C5518("YES"), fn_800C5518("No"), 0);
        break;
    case 10:
        fn_800C1478(fn_800C5518("PAUSE_EXIT"), fn_800C5518("YES"), fn_800C5518("No"), 0);
        break;
    }
}
