#include "common.h"

void fn_800CC738(void) {
    extern float lbl_8026A87C;
    extern int lbl_8026A878, lbl_8026A858, lbl_8026A8A0;
    extern const float lbl_801C8F84[];
    extern char lbl_801C8F74[];
    extern void fn_800CC14C(int);
    extern void fn_800CAF38(int, int);
    extern int fn_80129684(char *);
    extern void fn_80128CEC(int, int);
    extern void fn_800B282C(int);
    extern void fn_800B2730(int);

    lbl_8026A87C = lbl_801C8F84[0];
    fn_800CC14C(1);
    lbl_8026A878 = 6;
    fn_800CAF38(lbl_8026A858, 10);
    fn_80128CEC(fn_80129684(lbl_801C8F74), 0);
    fn_800B282C(0);
    fn_800B2730(0);
    lbl_8026A8A0 = 0;
}
