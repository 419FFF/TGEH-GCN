#include "common.h"

void fn_800C6DF8(int arg0) {
    void fn_800C64A0(s32);
    void fn_801259EC(void);
    void fn_80125EA4(void);
    void fn_80182158(int);
    void fn_80188E7C(s32);
    u32 fn_80193E58(s32);
    extern s32 lbl_8026C214;
    extern u32 lbl_8026C2B4;
    extern s32 lbl_8026C2B8;
    if (arg0 == 0) {
        fn_800C64A0(lbl_8026C2B8);
    }
    fn_80188E7C(lbl_8026C2B8);
    while (fn_80193E58(lbl_8026C214) - lbl_8026C2B4 <= 500) {
        fn_801259EC();
        fn_80125EA4();
        fn_80182158(0);
    }
}
