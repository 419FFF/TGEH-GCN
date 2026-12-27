#include "common.h"

void fn_8012AD98(void) {
    extern s32 lbl_8026C228, lbl_8026AC74;
    extern s32 lbl_8026C664[2];
    extern s8 lbl_8026AC78, lbl_8026AC79, lbl_8026AC7A, lbl_8026AC7B;
    s32 mode = lbl_8026C228;
    lbl_8026AC74 = 0;
    lbl_8026C664[0] = 0;
    if ((u32)mode - 3 <= 1) {
        lbl_8026AC78 = 0;
        lbl_8026AC79 = 1;
        lbl_8026AC7A = 2;
        lbl_8026AC7B = 3;
    } else if (mode == 5) {
        lbl_8026AC7B = -1;
        lbl_8026AC78 = -1;
        lbl_8026AC79 = -1;
        lbl_8026AC7A = -1;
    } else {
        lbl_8026AC78 = 10;
        lbl_8026AC79 = 11;
        lbl_8026AC7A = 12;
        lbl_8026AC7B = 13;
    }
}
