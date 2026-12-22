#include "common.h"

void fn_800ABB7C(void) {
    extern s32 lbl_8026A730;
    extern s32 lbl_8026BE9C;
    extern u8 lbl_801C6614[];
    extern u8 lbl_801C661C[];
    extern u8 lbl_801C6624[];
    void fn_800AA71C(s32);
    void fn_8011585C(u8 *, s32);
    void fn_800AF360(s32);
    void fn_800ABDE8(s32);
    void fn_800AAA68(void);
    if (lbl_8026A730 != 0) {
        fn_800AA71C(2);
        if (lbl_8026A730 == 1) {
            fn_8011585C(lbl_801C6614, 1);
        }
        if (lbl_8026A730 == 2) {
            fn_8011585C(lbl_801C661C, 1);
        }
        if (lbl_8026A730 == 3) {
            fn_8011585C(lbl_801C6624, 1);
        }
        fn_800AF360(lbl_8026BE9C);
        fn_800ABDE8(lbl_8026BE9C);
        lbl_8026A730 = 0;
        fn_800AAA68();
    }
}
