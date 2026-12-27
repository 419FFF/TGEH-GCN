#include "common.h"

extern int lbl_8021CAC4[];
void fn_8016FFF0(int, float (*)[4]);
void fn_8016FB30(int, float (*)[4], int);
void fn_8016FEC0(int);
void fn_800F0190(int obj) {
    float m[4][4];
    float src[4][4];

    fn_8016FFF0(lbl_8021CAC4[0], src);
    fn_8016FFF0(obj, m);
    m[3][0] = src[3][0];
    m[3][2] = src[3][2];
    m[3][1] = src[3][1] - 500.0f;
    fn_8016FB30(obj, m, 0);
    fn_8016FEC0(obj);
}
