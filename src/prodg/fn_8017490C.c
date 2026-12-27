#include "common.h"

extern void *lbl_8023E3D0[100];
extern u32 lbl_8026CBAC;
extern u32 lbl_8026CBB0;
void fn_80172994(void *);

void fn_8017490C(void) {
    u32 i;

    for (i = 0; i < lbl_8026CBAC; i++) {
        fn_80172994(lbl_8023E3D0[i]);
    }
    lbl_8026CBAC = 0;
    lbl_8026CBB0 = 0;
}
