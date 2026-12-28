#include "common.h"

void fn_801ADBE4(void) {
    u64 fn_80140560(void);
    void fn_801AD964(u32);
    extern u32 lbl_8026CF90;
    extern volatile u64 lbl_8026CF98;
    if (lbl_8026CF90 == 2) {
        lbl_8026CF90 = 0;
        fn_801AD964((u32)(fn_80140560() - lbl_8026CF98) >> 2);
    } else {
        lbl_8026CF90 = 1;
    }
}
