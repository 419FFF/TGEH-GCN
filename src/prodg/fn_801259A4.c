#include "common.h"

void fn_801259A4(void) {
    extern s32 lbl_8026ABA4, lbl_8026AC04, lbl_8026C628, lbl_8026C62C;
    void fn_80129750(void);
    void fn_8016EDA8(s32);
    void fn_8012AE1C(void);
    if (lbl_8026ABA4) {
        fn_80129750();
        fn_8016EDA8(lbl_8026C62C);
        fn_8016EDA8(lbl_8026C628);
        lbl_8026AC04 = 0;
        fn_8012AE1C();
    }
}
