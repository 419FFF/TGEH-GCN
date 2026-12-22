#include "common.h"

void fn_80079474(s32 arg0) {
    M2C_UNK fn_8007929C();
    M2C_UNK fn_800C6418();
    extern s32 lbl_8026BC90;
    extern s32 lbl_8026BC94;
    if (arg0 == -1) {
        fn_800C6418();
        lbl_8026BC94 = 0;
        lbl_8026BC90 = 0;
        fn_8007929C();
    }
}
