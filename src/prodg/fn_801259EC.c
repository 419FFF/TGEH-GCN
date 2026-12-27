#include "common.h"

extern int lbl_8026ABA4, lbl_8026AC04, lbl_8026C628, lbl_8026ABE4, lbl_8026ABF4, lbl_8026ABF8, lbl_8026ABB0, lbl_8026C630;
extern void fn_8016FFF0(int, void *);
extern void fn_8016FB30(int, void *, int);
extern void fn_80129144(void);
extern void fn_8012AAC0(void);
extern void fn_80177E8C(int);
void fn_801259EC(void) {
    float a[16];
    float b[16];
    lbl_8026ABE4++;
    if (lbl_8026ABA4 && lbl_8026C628) {
        if (!lbl_8026AC04) {
            fn_8016FFF0(lbl_8026ABF4, a);
            if (lbl_8026ABF8) {
                fn_8016FFF0(lbl_8026ABF8, b);
                a[12] = b[12]; a[13] = b[13]; a[14] = b[14]; a[15] = b[15];
            }
            fn_8016FB30(lbl_8026C628, a, 0);
        }
        fn_80129144();
        fn_8012AAC0();
        if (lbl_8026ABB0 && lbl_8026C630)
            fn_80177E8C(lbl_8026C630);
    }
}
