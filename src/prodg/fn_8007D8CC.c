#include "common.h"

extern float lbl_8026A568;
extern float lbl_8026A56C;
extern int fn_80129684(const char *);
extern void fn_80128CEC(int, int);
void fn_8007D8CC(void) {
    lbl_8026A568 += 0.04f;
    if (lbl_8026A568 > lbl_8026A56C) {
        lbl_8026A568 -= lbl_8026A56C;
        if (lbl_8026A568 > lbl_8026A56C) {
            lbl_8026A568 = lbl_8026A56C;
        }
        fn_80128CEC(fn_80129684("ExtraSFX.Bubble"), 0);
    }
}
