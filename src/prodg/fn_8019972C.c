#include "common.h"

s32 fn_8019972C(void) {
    extern s32 lbl_8024A630[];
    extern s32 fn_8014AC88(void);
    if (*lbl_8024A630 & 1) {
        if (fn_8014AC88() == 0) return 1;
    } else if (!(*lbl_8024A630 & 2) || fn_8014AC88() == 1) {
        return 1;
    }
    return 0;
}
