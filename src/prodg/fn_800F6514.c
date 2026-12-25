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

void fn_800F6514(int obj) {
    float mtx[4][4];

    fn_80128CEC(fn_80129604(*(int *)(lbl_8026C3D8 + 0x1c), lbl_801CD148), 0);
    fn_8016FFF0(obj, &mtx[0][0]);
    fn_80086CB0(&mtx[3][0], 300.0f);
    fn_80062904(0, 5.0f, 1.0f);
}
