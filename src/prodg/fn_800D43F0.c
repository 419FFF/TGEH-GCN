#include "common.h"

extern int lbl_8026BF2C;
extern char lbl_801C9AF8[];
extern int lbl_80216DF0[];
extern float *fn_800AE1D0(int a, char *name, int c);
extern void fn_8005D96C(int a);
extern void fn_8005B068(int a);
extern void fn_800CC0EC(int a);
extern void fn_800CC10C(int a);

void fn_800D43F0(void) {
    float *p = fn_800AE1D0(lbl_8026BF2C, lbl_801C9AF8, 0);

    *p = (float)lbl_80216DF0[0];
    fn_8005D96C(0);
    fn_8005B068(1);
    fn_800CC0EC(0);
    fn_800CC10C(0);
}
