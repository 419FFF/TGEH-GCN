#include "common.h"

void fn_800A1E88(void) {
    extern void fn_8018FE64(void);
    extern void fn_80170550(s32);
    extern s32 lbl_8026A6A8;
    extern s32 lbl_8026BDE4;
    extern s32 lbl_8026BDE8;

    if (--lbl_8026A6A8 == 0) {
        fn_8018FE64();
        fn_80170550(lbl_8026BDE8);
        fn_80170550(lbl_8026BDE4);
    }
}
