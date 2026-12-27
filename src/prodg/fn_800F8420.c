#include "common.h"

f32 fn_800F8420(f32 a, f32 b) {
    extern f32 lbl_801CD378[];
    extern f32 lbl_801CD37C[];

    if (b > a) {
        b -= a;
        if (b < lbl_801CD378[0]) {
            return b;
        }
        return b - lbl_801CD37C[0];
    }
    if (a - b < lbl_801CD378[0]) {
        return b - a;
    }
    return (b - a) + lbl_801CD37C[0];
}
