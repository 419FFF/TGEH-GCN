#include "common.h"

int fn_80067454(void) {
    extern int lbl_801FA78C[];
    extern int lbl_8026A4B0;
    int i;

    for (i = 0; i < lbl_8026A4B0; i++) {
        if (lbl_801FA78C[i] == 0) {
            lbl_801FA78C[i] = 1;
            return i;
        }
    }
    return 0;
}
