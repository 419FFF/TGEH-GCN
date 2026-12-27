#include "common.h"

void fn_801AE0D4(void) {
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    void fn_80140204(void *);
    void fn_8014CC90(void);
    void fn_801B29C0(void *);
    extern u8 lbl_80256A20[];
    extern s32 lbl_8026CFA0;
    extern u32 lbl_8026CFB0;
    s32 state = fn_8013CD30();
    lbl_8026CFA0 = 0;
    fn_801B29C0(lbl_80256A20);
    fn_80140204(&lbl_8026CFB0);
    fn_8014CC90();
    fn_8013CD58(state);
}
