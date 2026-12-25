#include "common.h"

extern void fn_800CC14C(int);
extern void fn_800B282C(int);
extern int lbl_8026A878;
extern float lbl_8026A87C;
extern float lbl_8026A880;
extern int lbl_8026A894;
extern int lbl_8026A89C;
extern int lbl_8026A8A0;
extern unsigned char lbl_802141A4[];
void fn_800CC6B8(int arg0)
{
    lbl_8026A894 = arg0;
    lbl_8026A87C = 0.0f;
    lbl_8026A880 = 999.0f;
    lbl_8026A878 = 2;
    fn_800CC14C(0);
    fn_800B282C(0);
    if (lbl_8026A8A0 != 0) {
        lbl_802141A4[0] = lbl_8026A89C;
    } else {
        lbl_8026A8A0 = 1;
        lbl_8026A89C = lbl_802141A4[0];
    }
}
