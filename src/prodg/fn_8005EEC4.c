#include "common.h"

extern s32 lbl_8026A430;
extern s32 lbl_8026A434;
extern void fn_8005B2F0(void);
extern void fn_80169C38(s32);

void fn_8005EEC4(void) {
    fn_8005B2F0();
    if (lbl_8026A430 != 0) {
        fn_80169C38(lbl_8026A430);
        lbl_8026A430 = 0;
    }
    lbl_8026A434 = 0;
}
