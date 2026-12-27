#include "common.h"

s32 fn_800CCCA4(s32 id) {
    extern s32 lbl_8026A8A4, lbl_8026A8AC, lbl_8026A8A8, lbl_8026A858, lbl_8026A8B0;
    if (id == 0x13) {
        return lbl_8026A8A4;
    }
    if (id == 0x14) {
        return lbl_8026A8AC;
    }
    if (id == 0x15) {
        return lbl_8026A8A8;
    }
    if (id == 0x12) {
        return lbl_8026A8B0;
    }
    return lbl_8026A858 == id;
}
