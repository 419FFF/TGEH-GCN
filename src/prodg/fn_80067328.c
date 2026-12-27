#include "common.h"

extern void fn_80169C38(s32);
extern s32 lbl_8026A4A0;
extern s32 lbl_8026A4A4;
extern s32 lbl_8026A4A8;

void fn_80067328(void) {
    if (lbl_8026A4A0 != 0) {
        fn_80169C38(lbl_8026A4A0);
    }
    lbl_8026A4A8 = 0;
    lbl_8026A4A0 = 0;
    lbl_8026A4A4 = 0;
}
