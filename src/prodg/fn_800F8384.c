#include "common.h"

extern char *lbl_8026C3D8;
extern char lbl_801CD148[];
extern char lbl_801CD1E0[];
extern int fn_80129604(int a, char *name);
extern void fn_80128CEC(int a, int b);
extern void fn_8016FFF0(int a, float *m);
extern void fn_80086CB0(float *pos, float f);
extern void fn_80062904(int a, float b, float c);
extern void fn_800F658C(void);
extern float fn_8018566C(float f);
extern void fn_801878C8(float *m, float x, float y, float z);
extern void fn_800F0988(float *m, int a);

int fn_800F8384(char *p) {
    float step = (*(float *)(p + 0x120) - *(float *)(p + 0x11c)) * 1.5f;

    if (fn_8018566C(step) > 0.005f) {
        float *m;

        *(float *)(p + 0x11c) += step;
        m = (float *)(p + 0x90);
        fn_801878C8(m, 0.0f, 0.0f, *(float *)(p + 0x11c));
        fn_800F0988(m, *(int *)(p + 0x8c));
        return 0;
    }
    return 1;
}
