#include "common.h"

void fn_80174308(void) {
    extern void *lbl_8023E3D0[];
    extern unsigned int lbl_8026CBAC;
    extern int lbl_8026CBB0;
    extern int lbl_8026CBB4;
    extern int lbl_8026CBBC;
    extern int lbl_8026CBC8;
    extern int lbl_8026CBCC;
    extern int lbl_8026CBD4;
    extern void fn_80169C38(int);
    extern void fn_8016EDA8(int);
    extern void fn_80192170(int);
    extern void fn_80172994(void *);
    unsigned int i;

    if (lbl_8026CBBC != 0) {
        fn_80169C38(lbl_8026CBB4);
    }
    fn_80192170(lbl_8026CBD4);
    fn_8016EDA8(lbl_8026CBC8);
    fn_8016EDA8(lbl_8026CBCC);
    for (i = 0; i < lbl_8026CBAC; i++) {
        fn_80172994(lbl_8023E3D0[i]);
    }
    lbl_8026CBB0 = 0;
    lbl_8026CBAC = 0;
}
