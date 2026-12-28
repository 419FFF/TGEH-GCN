#include "common.h"

void fn_80139D9C(void) {
    extern u32 lbl_8026C7F0[2];
    void *fn_80139C00(u32);
    void fn_80139BE4(u32, void *);
    void fn_8013A3FC(void);

    if (fn_80139C00(8) != fn_8013A3FC) {
        lbl_8026C7F0[0] = lbl_8026C7F0[1] = 0;
        fn_80139BE4(8, fn_8013A3FC);
    }
}
