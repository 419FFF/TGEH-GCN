#include "common.h"

void fn_800B8C18(void) {
    extern s32 lbl_8026BFD8;
    switch ((s32) lbl_8026BFD8) {                   /* irregular */
    case 0:
        lbl_8026BFD8 = 4;
        return;
    case 1:
        lbl_8026BFD8 = 0;
        return;
    case 2:
        lbl_8026BFD8 = 1;
        return;
    case 3:
        lbl_8026BFD8 = 2;
        return;
    case 4:
        lbl_8026BFD8 = 3;
        return;
    }
}
