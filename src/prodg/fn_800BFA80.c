#include "common.h"

extern signed char lbl_8026C0C4;
extern float lbl_8026C0C8;
extern float lbl_8026BE94;
extern int lbl_8026A7FC;
extern unsigned char lbl_8026C0C0[4];
extern char **lbl_80215A50[8];
extern float lbl_80215A70[8][4][4];
extern void fn_80186980(float (*m)[4]);
extern void fn_801876F4(float (*m)[4], float a);
extern void fn_80187790(float (*m)[4], float a);
extern void fn_8018782C(float (*m)[4], float a);
extern void fn_80185E90(float *v);
extern void fn_80185DC8(float *v, void *p);
extern void fn_80186A98(float (*m)[4], float (*r)[4]);
extern void fn_80187F24(float (*m)[4]);
extern void fn_8018702C(float *v, float (*m)[4]);
extern void fn_80185D18(float *v, void *p);
extern void fn_8016FB30(char *obj, float (*m)[4], int n);
extern void fn_80187170(void *p, char *obj, float (*m)[4]);

static inline void copyMtx(float (*dst)[4], float (*src)[4])
{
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

void fn_800BFA80(void)
{
    float m[4][4];
    float rot[4][4];
    float t;
    unsigned int i;
    char *obj;

    if (lbl_8026C0C4 == -1)
        return;
    fn_80186980(rot);
    t = 1.0f - (lbl_8026C0C8 - lbl_8026BE94);
    if (t > 1.0f)
        t = 1.0f;
    if (lbl_8026A7FC)
        t = 1.0f;
    t *= 1.5707964f;
    switch (lbl_8026C0C4) {
    case 0:
        fn_801876F4(rot, t);
        break;
    case 1:
        fn_80187790(rot, t);
        break;
    case 2:
        fn_8018782C(rot, t);
        break;
    }
    for (i = 0; i < 4; i++) {
        obj = *lbl_80215A50[lbl_8026C0C0[i]];
        copyMtx(m, lbl_80215A70[lbl_8026C0C0[i]]);
        fn_80185E90(m[3]);
        fn_80185DC8(m[3], obj + 0xbc);
        fn_80186A98(m, rot);
        fn_80187F24(m);
        fn_8018702C(m[3], m);
        fn_80185D18(m[3], obj + 0xbc);
        fn_8016FB30(obj, m, 0);
        fn_80187170(lbl_80215A50[lbl_8026C0C0[i]] + 2, obj, m);
    }
    if (lbl_8026BE94 > lbl_8026C0C8)
        lbl_8026C0C4 = -1;
}
