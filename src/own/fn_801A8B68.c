#include "common.h"

void fn_801A8B68(void) {
    extern u8 *lbl_8026CEB8;
    u8 *fn_8013A454(void);
    void fn_8013A464(u8 *);
    void fn_801A8D04(void);
    lbl_8026CEB8 = fn_8013A454();
    fn_8013A464(lbl_8026CEB8 + 0x1000);
    fn_801A8D04();
}
