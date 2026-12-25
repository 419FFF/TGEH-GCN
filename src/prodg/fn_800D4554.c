#include "common.h"

extern char lbl_801C9DE0[];
extern char *lbl_8026C324;
extern int lbl_8026BED4;
extern int lbl_8026C338;
extern char *fn_800ADFD8(char *name);
extern void fn_800430B4(int a, int b);
extern void fn_80169C38(int a);
extern void fn_8015F78C(int a);
extern char *lbl_80216E70[8];
extern float lbl_80216E90[8];
extern void fn_800930C0(char *p, float f, int a);
extern int lbl_8026BF2C;
extern char lbl_801C9D10[];
extern char lbl_801C9AF8[];
extern float *fn_800AE1D0(int a, char *name, int c);
extern void fn_800B7E90(int a, int b);
extern int lbl_80216DF0;
extern void fn_8005D96C(int a);
extern void fn_8005B068(int a);
extern void fn_800CC0EC(int a);
extern void fn_800CC10C(int a);

void fn_800D4554(void) {
    fn_800B7E90(0, 0);
    if (*fn_800AE1D0(lbl_8026BF2C, lbl_801C9D10, 0) != 0.0f
        && *fn_800AE1D0(lbl_8026BF2C, lbl_801C9AF8, 0) != 3.0f) {
        int v = (int)*fn_800AE1D0(lbl_8026BF2C, lbl_801C9AF8, 0);

        if (v != 0) {
            fn_800B7E90(1, v);
        }
    }
}
