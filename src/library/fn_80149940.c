#include "common.h"

void fn_80149940(void) {
    extern s32 fn_8013CD30(void);
    extern void fn_8013CD58(s32);
    extern void fn_80140204(void *);
    extern u32 lbl_8026C98C;
    extern u32 lbl_8026C994[2];
    s32 state = fn_8013CD30();
    u32 count = lbl_8026C98C;
    do {
        fn_80140204(lbl_8026C994);
    } while (count == lbl_8026C98C);
    fn_8013CD58(state);
}
