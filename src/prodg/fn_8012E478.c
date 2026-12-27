#include "common.h"

extern const float lbl_801D2260[];
extern int lbl_8021A8D0[];
extern int lbl_8026BEC0;
void fn_8012F85C(void *, int);
void fn_8012E478(short *p) {
    if (lbl_8021A8D0[0]) {
        fn_8012F85C(p, 0);
        *p = 0;
    }
}
