#include "common.h"

typedef struct { int a; int b; float c; } AnimEntry800BCBDC;
extern char *lbl_8026BE9C;
extern char *lbl_8026C06C;
extern void *lbl_8026C218;
extern void fn_80023300(void *, int);
extern AnimEntry800BCBDC *fn_800AE1D0(void *, const char *, int);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern void fn_8016FFF0(void *, float (*)[4]);
extern void fn_80187F98(float (*)[4], float *, float *, float);
extern void fn_8016FB30(void *, float (*)[4], int);
extern void fn_8016FEC0(void *);

void fn_800BCBDC(void) {
    float m[4][4];
    float v[4];
    AnimEntry800BCBDC *p;

    fn_80023300(lbl_8026BE9C, 0);
    p = fn_800AE1D0(lbl_8026BE9C, "AnimationFramesStand", 0);
    fn_800B39CC(lbl_8026BE9C + 0x64, 2, p->a, p->b, p->c, 0.2f);
    fn_8016FFF0(*(void **)(lbl_8026C06C + 0x2c), m);
    v[0] = m[3][0];
    v[1] = m[3][1];
    v[2] = m[3][2];
    v[3] = m[3][3];
    v[1] += 200.0f;
    m[3][1] += 400.0f;
    m[3][2] += 800.0f;
    fn_80187F98(m, m[3], v, 0.0f);
    fn_8016FB30(lbl_8026C218, m, 0);
    fn_8016FEC0(lbl_8026C218);
}
