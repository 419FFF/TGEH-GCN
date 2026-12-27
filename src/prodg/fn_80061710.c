#include "common.h"

extern int lbl_8026B968;
extern int lbl_8026BA44;
extern int lbl_8026BEC8;
extern int lbl_8026BA0C;
extern int lbl_8026BA04;
extern int lbl_8026BA1C;
extern int lbl_8026BA24;
extern float lbl_8026BA10;
extern float lbl_8026BA14;
extern void fn_80171A7C(int, float (*)[4]);
extern void fn_80193334(int *);
extern void fn_8018548C(void);
extern void fn_80175A70(float *, float *, int, float, float, float, float, float);

void fn_80061710(void)
{
    float m[4][4];
    int cfg[22];
    float uv0[2];
    float uv1[2];
    float pos[2];
    float x;

    if (lbl_8026B968 == 4 && lbl_8026BA44 != 0 && lbl_8026BEC8 != 2) {
        fn_80171A7C(lbl_8026BA0C, m);
        pos[0] = m[3][0] + lbl_8026BA10 - 32.0f + 320.0f;
        pos[1] = m[3][1] + lbl_8026BA14 - 32.0f + 240.0f;
        uv0[0] = 0.0f;
        uv0[1] = 0.0f;
        uv1[0] = 1.0f;
        uv1[1] = 1.0f;
        cfg[0] = 1;
        cfg[1] = 1;
        if (lbl_8026BA04)
            cfg[2] = lbl_8026BA24;
        else
            cfg[2] = lbl_8026BA1C;
        cfg[6] = 3;
        cfg[10] = 4;
        cfg[11] = 5;
        cfg[12] = 0;
        cfg[18] = 6;
        cfg[17] = 0;
        cfg[19] = 0;
        fn_80193334(cfg);
        fn_8018548C();
        x = pos[0] + 32.0f;
        fn_80175A70(uv0, uv1, 0, x - 32.0f, pos[1], x + 32.0f, pos[1] + 64.0f, 1.0f);
    }
}
