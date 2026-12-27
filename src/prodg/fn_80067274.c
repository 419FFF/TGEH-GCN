#include "common.h"

extern int lbl_8026BF2C;
extern char lbl_801C1D6C[];
extern void *lbl_8026A4A0;
extern int lbl_8026A4A4;
extern unsigned int lbl_8026A4A8;
extern float *fn_800AE1D0(int, char *, int);
extern void *fn_80169720(int, int, int);
extern void fn_8006710C(int);

void fn_80067274(void) {
    float *p;

    lbl_8026A4A0 = 0;
    lbl_8026A4A4 = 0;
    lbl_8026A4A8 = 0;
    p = fn_800AE1D0(lbl_8026BF2C, lbl_801C1D6C, 0);
    if (p) {
        lbl_8026A4A8 = *p;
    }
    if (lbl_8026A4A8 != 0) {
        lbl_8026A4A0 = fn_80169720(lbl_8026A4A8 * 12, 1, 1);
    }
    fn_8006710C(lbl_8026BF2C);
}
