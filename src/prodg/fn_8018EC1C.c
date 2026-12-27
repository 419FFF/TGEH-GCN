#include "common.h"

void fn_8018EC1C(void) {
    extern int lbl_8026B0D0;
    extern u8 lbl_80242BE0[];
    extern void fn_801B0528(void *);
    extern void fn_801B04B8(void *);
    extern void fn_801B0574(void *);
    extern void fn_801AD228(void (*)(void *), void *);
    u8 *p;
    if (lbl_8026B0D0) {
        fn_801B0528(lbl_80242BE0);
        lbl_8026B0D0 = 0;
    }
    p = lbl_80242BE0;
    p[0x1c4] = 0;
    *(float *)(p+0x1d0) = 2.0f;
    *(float *)(p+0x1d8) = 0.03f;
    *(float *)(p+0x1d4) = 0.5f;
    *(float *)(p+0x1c8) = 0.5f;
    *(float *)(p+0x1dc) = 0.0f;
    *(float *)(p+0x1cc) = 0.3f;
    fn_801B04B8(p);
    fn_801AD228(fn_801B0574, p);
    lbl_8026B0D0 = 1;
}
