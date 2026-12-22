#include "common.h"

void fn_8006FA40(void) {
    extern void fn_8006F77C(void);
    extern void fn_8006F860(void);
    extern void fn_8018359C(void);
    extern const f32 lbl_801C2670[], lbl_801C2674[];
    extern f32 lbl_8026BB00, lbl_8026BB04;
    extern s32 lbl_8026BB0C;

    if (lbl_8026BB00 > lbl_801C2670[0]) {
        fn_8006F77C();
        fn_8018359C();
    }
    if (lbl_8026BB04 > lbl_801C2674[0] || lbl_8026BB0C != 0) {
        fn_8006F860();
        fn_8018359C();
    }
}
