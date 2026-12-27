#include "common.h"

typedef struct Matrix {
    float m[4][4];
} Matrix;

typedef struct Color {
    unsigned char r, g, b, a;
} Color;

typedef struct Offset {
    float x, y;
} Offset;

typedef struct Particle {
    unsigned char unk0;
    unsigned char life;
    unsigned short scale;
} Particle;

typedef struct Emitter {
    Matrix transform;
    float blue;
    float green;
    float red;
    float alpha;
    int active;
    char unk54[8];
    float minSize;
    float sizeStep;
    unsigned int count;
    char unk68[8];
    Offset offsets[128];
    Particle particles[100];
} Emitter;

typedef struct DrawState {
    int unk0;
    int unk4;
    int unk8;
    int unkC[3];
    int unk18;
    int unk1C[3];
    int unk28;
    int unk2C;
    int unk30;
    int unk34[4];
    int unk44;
    int unk48;
    int unk4C;
    int unk50[2];
} DrawState;

typedef struct Stats {
    int commands;
    int vertices;
} Stats;

typedef union {
    unsigned char u8;
    float f32;
} WGPipe;

/* the GX write-gather pipe, at the fixed address 0xCC008000 */
extern volatile WGPipe GXWGFifo[];

extern int lbl_8026A664;
extern void *lbl_8026C218;
extern int lbl_8026CD3C;
extern Emitter lbl_80200A0C[];
extern Matrix lbl_8023FFD4;
extern Stats lbl_8023EC1C[];

extern void fn_80193334(DrawState *);
extern void fn_80171A7C(void *, Matrix *);
extern float fn_8018597C(float, float);
extern void fn_801857A0(float, float *, float *);
extern float fn_8018566C(float);
extern void fn_80192220(int, int);
extern void fn_8018FF04(void);
extern void fn_8018FF8C(void);
extern int fn_80185CCC(float);
extern void fn_80186A68(Matrix *, Matrix *, Matrix *);
extern void *fn_80183934(int, int);
extern void fn_80183994(void *, int);
extern void fn_8014F194(int, void *, unsigned short);

static inline void position3(float x, float y, float z)
{
    GXWGFifo->f32 = x;
    GXWGFifo->f32 = y;
    GXWGFifo->f32 = z;
}

static inline void color4(unsigned char r, unsigned char g, unsigned char b, unsigned char a)
{
    GXWGFifo->u8 = r;
    GXWGFifo->u8 = g;
    GXWGFifo->u8 = b;
    GXWGFifo->u8 = a;
}

static inline void texCoord2(float s, float t)
{
    GXWGFifo->f32 = s;
    GXWGFifo->f32 = t;
}

void fn_80099A50(void)
{
    DrawState state;
    Matrix camera;
    Matrix matrix;
    float sine;
    float cosine;
    float halfWidth;
    float halfHeight;
    unsigned int i;

    state.unk28 = 4;
    state.unk2C = 5;
    state.unk30 = 0;
    state.unk48 = 0;
    state.unk44 = 0;
    state.unk4C = 0;
    state.unk0 = 2;
    state.unk4 = 2;
    state.unk18 = 3;
    state.unk8 = lbl_8026A664;
    fn_80193334(&state);

    fn_80171A7C(lbl_8026C218, &camera);
    fn_801857A0(fn_8018597C(camera.m[1][1], camera.m[2][1]), &sine, &cosine);
    halfWidth = fn_8018566C(sine) + 2.0f;
    halfHeight = fn_8018566C(sine * 14.0f) + 2.0f;

    if (!lbl_8026CD3C) {
        fn_80192220(0, 0);
    }
    fn_8018FF04();

    for (i = 0; i < 12; i++) {
        if (lbl_80200A0C[i].active) {
            Color color;
            float xx, xy, xz, hx, hy, hz, yx, yy, yz, tx, ty, tz;
            float gridX, gridY;
            void *list;
            unsigned int k;

            color.r = fn_80185CCC(lbl_80200A0C[i].red * 255.0f);
            color.g = fn_80185CCC(lbl_80200A0C[i].green * 255.0f);
            color.b = fn_80185CCC(lbl_80200A0C[i].blue * 255.0f);
            color.a = fn_80185CCC(lbl_80200A0C[i].alpha * 255.0f);
            fn_80186A68(&matrix, &lbl_80200A0C[i].transform, &lbl_8023FFD4);
            xx = matrix.m[0][0];
            xy = matrix.m[0][1];
            xz = matrix.m[0][2];
            hx = matrix.m[1][0];
            hy = matrix.m[1][1];
            hz = matrix.m[1][2];
            yx = matrix.m[2][0];
            yy = matrix.m[2][1];
            yz = matrix.m[2][2];
            tx = matrix.m[3][0];
            ty = matrix.m[3][1];
            tz = matrix.m[3][2];
            list = fn_80183934(0x211, 0);
            gridX = -110.0f;
            gridY = -110.0f;
            for (k = 0; k < 100; k++) {
                float height = (lbl_80200A0C[i].minSize + lbl_80200A0C[i].particles[k].life * lbl_80200A0C[i].sizeStep)
                               * lbl_80200A0C[i].particles[k].scale / 60.0f;
                unsigned int j;

                fn_8014F194(0x80, list, lbl_80200A0C[i].count * 4);
                for (j = 0; j < lbl_80200A0C[i].count; j++) {
                    float px = gridX + lbl_80200A0C[i].offsets[j].x;
                    float py = gridY + lbl_80200A0C[i].offsets[j].y;
                    float z = px * xz + -height * hz + py * yz + tz;
                    float x = px * xx + -height * hx + py * yx + tx;
                    float y = px * xy + -height * hy + py * yy + ty;

                    position3(x - halfWidth, y - halfHeight, z);
                    color4(color.r, color.g, color.b, color.a);
                    texCoord2(1.0f, 0.0f);
                    position3(x - halfWidth, y + halfHeight, z);
                    color4(color.r, color.g, color.b, color.a);
                    texCoord2(1.0f, 1.0f);
                    position3(x + halfWidth, y + halfHeight, z);
                    color4(color.r, color.g, color.b, color.a);
                    texCoord2(0.0f, 1.0f);
                    position3(x + halfWidth, y - halfHeight, z);
                    color4(color.r, color.g, color.b, color.a);
                    texCoord2(0.0f, 0.0f);
                }
                gridY += 22.0f;
                if (gridY > 110.0f) {
                    gridY = -110.0f;
                    gridX += 22.0f;
                }
            }
            fn_80183994(list, lbl_80200A0C[i].count * 0x190);
            lbl_8023EC1C[0].commands += lbl_80200A0C[i].count * 0xC8;
            lbl_8023EC1C[0].vertices += lbl_80200A0C[i].count * 0x190;
        }
    }
    fn_8018FF8C();
}
