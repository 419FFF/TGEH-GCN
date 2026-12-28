#include "common.h"

void fn_801A8B98(void) {
    extern u32 lbl_8026CEB4;
    u32 fn_8013A454(void);
    void fn_8013A464(u32);
    void fn_801A8DDC(void);

    lbl_8026CEB4 = fn_8013A454();
    fn_8013A464(lbl_8026CEB4 + 0x4000);
    fn_801A8DDC();
}
