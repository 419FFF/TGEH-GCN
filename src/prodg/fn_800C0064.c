#include "common.h"

extern int lbl_8026BF2C;
extern signed char lbl_8026C0C4;
extern float *fn_800AE1D0(int, const char *, int);
extern void fn_800BFFD0(int, int, int, int, int);

void fn_800C0064(void)
{
    if (*fn_800AE1D0(lbl_8026BF2C, "RotateRememberCount", 0) > 0.0f) {
        fn_800BFFD0(0, 1, 2, 5, 6);
        fn_800BFFD0(0, 1, 2, 5, 6);
    }
    if (*fn_800AE1D0(lbl_8026BF2C, "RotateRememberCount", 0) > 1.0f) {
        fn_800BFFD0(2, 1, 3, 5, 7);
        fn_800BFFD0(2, 1, 3, 5, 7);
    }
    if (*fn_800AE1D0(lbl_8026BF2C, "RotateRememberCount", 0) > 2.0f) {
        fn_800BFFD0(0, 2, 3, 6, 7);
        fn_800BFFD0(0, 2, 3, 6, 7);
    }
    lbl_8026C0C4 = -1;
}
