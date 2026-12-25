#include "common.h"

void fn_800722A8(float *p) {
    extern int lbl_8020ABB8[];
    extern int lbl_801E13B4[];
    extern char lbl_801C2C10[];
    extern const float lbl_801C2C1C[], lbl_801C2C20[], lbl_801C2C24[], lbl_801C2C28[];
    extern int fn_80132F1C(char *, const char *, ...);
    extern int fn_80129684(char *);
    extern float fn_8007226C(float, float, float, float, float);
    extern void fn_801295E8(int, float);
    extern void fn_80128CEC(int, int);
    char buf[256];
    int idx;
    int snd;
    float x;

    idx = lbl_8020ABB8[0];
    if (idx == 0) {
        idx = 1;
    }
    x = -p[1];
    if (lbl_801E13B4[idx] != 0) {
        fn_80132F1C(buf, lbl_801C2C10, lbl_801E13B4[idx]);
        snd = fn_80129684(buf);
        if (snd != 0) {
            fn_801295E8(snd, fn_8007226C(x, lbl_801C2C1C[0], lbl_801C2C20[0], lbl_801C2C24[0], lbl_801C2C28[0]));
            fn_80128CEC(snd, 0);
        }
    }
}
