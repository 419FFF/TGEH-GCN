#include "common.h"

void fn_801258B8(s32 arg0) {
    M2C_UNK fn_80125EA4(void);
    M2C_UNK fn_80128DE4(void);
    M2C_UNK fn_8012AE28(void);
    M2C_UNK fn_8012AE58(void);
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026AC00;
    extern s32 lbl_8026C630;
    if (lbl_8026ABA4 != 0) {
        lbl_8026AC00 = arg0;
        fn_80128DE4();
        if (lbl_8026C630 != 0) {
            if (arg0 != 0) {
                fn_8012AE28();
            } else {
                fn_8012AE58();
            }
        }
        fn_80125EA4();
    }
}
