#include "common.h"

extern int lbl_801F1FF4[];
extern int lbl_8026B9B4;
extern void fn_8005EA40(float *);
extern int fn_8005E84C(int *, float *);
extern void fn_8005D96C(int);
int fn_8005EA9C(void) {
    float v[4];
    fn_8005EA40(v);
    if (fn_8005E84C(lbl_801F1FF4, v) == 0) {
        int old = lbl_8026B9B4;
        if (old == 0) {
            lbl_8026B9B4 = 1;
            fn_8005D96C(0);
            lbl_8026B9B4 = old;
        }
        return 0;
    }
    return 1;
}
