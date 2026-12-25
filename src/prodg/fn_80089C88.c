#include "common.h"

extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern void *fn_80133F68(void *, int, int);
extern int fn_8015F140(const char *, int);
extern int fn_8015FC90(int, int);
extern void *fn_80169720(int, int, int);
extern void fn_80183C18(const char *);
extern int fn_8018FE68(int);
extern int lbl_8026C228;

typedef struct {
    float p[3];
    unsigned char r, g, b, a;
    char pad10[8];
    float w, h;
    float s0, s1;
    char pad28[8];
} PEOut89C88;

typedef struct {
    int u0, u4;
    int texture;
    char padC[0xC];
    int u18;
    char pad1C[0xC];
    int u28, u2C;
    char pad30[0x14];
    int u44, u48, u4C;
    int u50;
} PEMat89C88;

typedef struct {
    int n;
    char pad4[0x600];
    PEMat89C88 mat;
    int image;
    int texture;
    int h;
    PEOut89C88 o[0x40];
} PEMgr89C88;

extern PEMgr89C88 *lbl_8026A5F0;

void fn_80089C88(void) {
    int i;

    lbl_8026A5F0 = 0;
    if (lbl_8026C228 == 5 || lbl_8026C228 == 3) {
        lbl_8026A5F0 = (PEMgr89C88 *)fn_80169720(0x1464, 1, 1);
        fn_8012C714();
        fn_80183C18("");
        lbl_8026A5F0->image = fn_8015F140("sprites/glow_ghost.tga", 0);
        fn_80183C18("");
        lbl_8026A5F0->texture = fn_8015FC90(lbl_8026A5F0->image, 0);
        fn_8012C77C();
        fn_80133F68(&lbl_8026A5F0->mat, 0, sizeof(PEMat89C88));
        {
            PEMgr89C88 *m = lbl_8026A5F0;
            int texture = m->texture;
            m->mat.u28 = 1;
            m->mat.u2C = 1;
            m->mat.u0 = 2;
            m->mat.u4 = 2;
            m->mat.texture = texture;
            m->mat.u18 = 3;
            m->mat.u48 = 0;
            m->mat.u44 = 0;
            m->mat.u4C = 0;
        }
        lbl_8026A5F0->h = fn_8018FE68(0x40);
        for (i = 0; i < 0x40; i++) {
            PEOut89C88 *o = &lbl_8026A5F0->o[i];
            o->p[0] = 0.0f;
            o->p[1] = 0.0f;
            o->p[2] = 0.0f;
            o->r = 100;
            o->g = 100;
            o->b = 0x28;
            o->a = 0xff;
            o->w = 1.0f;
            o->h = 1.0f;
            o->s0 = 0.0f;
            o->s1 = 0.0f;
        }
        lbl_8026A5F0->n = 0;
    }
}
