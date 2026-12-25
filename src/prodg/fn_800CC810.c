#include "common.h"

void fn_800CC810(float x) {
    extern float lbl_8026A880, lbl_8026A884, lbl_8026A888;
    extern const float lbl_801C8F9C[];
    extern char lbl_801C8F74[], lbl_801C8F8C[];
    extern int fn_80129684(char *);
    extern void fn_80128CEC(int, int);

    lbl_8026A880 = x;
    if (x < lbl_8026A884) {
        lbl_8026A884 -= lbl_801C8F9C[0];
        fn_80128CEC(fn_80129684(lbl_801C8F74), 0);
    }
    if (lbl_8026A880 < lbl_8026A888) {
        lbl_8026A888 -= lbl_801C8F9C[0];
        fn_80128CEC(fn_80129684(lbl_801C8F8C), 0);
    }
}
