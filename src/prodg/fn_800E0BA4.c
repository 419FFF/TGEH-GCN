#include "common.h"

void fn_800E0BA4(void) {
    extern void *fn_800ADFD8(const char *);
    extern int fn_8015F140(const char *, int);
    extern void fn_80170440(int, int);
    extern int lbl_8026C370;
    extern int lbl_8026C374;
    extern int lbl_8026C378;

    fn_80170440(*(int *)((char *)fn_800ADFD8("CCDevilleGame") + 0x2C), 0);
    lbl_8026C370 = fn_8015F140("sprites\\PlasmaVapour.tga", 0);
    lbl_8026C374 = fn_8015F140("sprites\\Lightning01.tga", 0);
    lbl_8026C378 = 0;
}
