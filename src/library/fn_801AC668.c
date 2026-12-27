#include "common.h"

void fn_801AC668(void) {
    void OSRegisterVersion(const char *);
    void fn_801AA950(void (*)(void));
    void fn_801AC59C(void);
    extern const char *lbl_8026B7E8;
    extern s32 lbl_8026CF00;
    extern s32 lbl_8026CF08;
    extern s32 lbl_8026CF18;
    extern s32 lbl_8026CF1C;
    extern s32 lbl_8026CF20;
    extern s32 lbl_8026CF24;
    extern s32 lbl_8026CF28;
    extern s32 lbl_8026CF2C;
    if ((s32) lbl_8026CF2C != 1) {
        OSRegisterVersion(lbl_8026B7E8);
        lbl_8026CF08 = 0;
        lbl_8026CF00 = 0;
        lbl_8026CF28 = 0x1000;
        fn_801AA950(&fn_801AC59C);
        lbl_8026CF18 = 0;
        lbl_8026CF1C = 0;
        lbl_8026CF20 = 0;
        lbl_8026CF24 = 0;
        lbl_8026CF2C = 1;
    }
}
