#include "common.h"

void fn_801A8B2C(void) {
    extern u32 lbl_8026CEB0;
    u32 fn_8013A454(void);
    void fn_8013A464(u32);
    void fn_801A8BC8(void);
    u32 base = fn_8013A454();
    lbl_8026CEB0 = base + 0x10000 - (u16)base;
    fn_8013A464(lbl_8026CEB0 + 0x10000);
    fn_801A8BC8();
}
