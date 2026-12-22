#include "common.h"

void fn_8010EF84(void)
{
    int fn_800CCCA4(int);
    void fn_800C1070(int, int);
    extern s32 lbl_8026C228;
    int state;

    if (fn_800CCCA4(1) || fn_800CCCA4(2) || fn_800CCCA4(3) ||
        fn_800CCCA4(4) || fn_800CCCA4(5) || fn_800CCCA4(6) ||
        fn_800CCCA4(10) || fn_800CCCA4(13) || fn_800CCCA4(16)) {
        state = 10;
        goto set_state;
    }
    if (lbl_8026C228 == 3) {
        state = 2;
set_state:
        fn_800C1070(state, 1);
    } else {
        fn_800C1070(3, 1);
    }
}
