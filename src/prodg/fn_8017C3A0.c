#include "common.h"

void fn_8017C3A0(void *a, int b, int c) {
    extern int lbl_8023EE98[];
    if (a) {
        if (b) {
            if (c) lbl_8023EE98[0] = 1;
            else lbl_8023EE98[0] = 2;
        } else {
            if (c) lbl_8023EE98[0] = 3;
            else lbl_8023EE98[0] = 4;
        }
    } else {
        if (c) lbl_8023EE98[0] = 5;
        else lbl_8023EE98[0] = 6;
    }
}
