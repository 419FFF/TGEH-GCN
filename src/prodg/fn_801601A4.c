#include "common.h"

s32 fn_801601A4(f32 a, f32 b, f32 c, f32 d) {
    extern f32 lbl_8026CB30;
    extern f32 lbl_80233E18[3], lbl_80233E0C[3];
    if (a > d || c > b) return 1;
    if (b > c && b - c < lbl_8026CB30) {
        lbl_8026CB30 = b - c;
        lbl_80233E0C[0] = lbl_80233E18[0];
        lbl_80233E0C[1] = lbl_80233E18[1];
        lbl_80233E0C[2] = lbl_80233E18[2];
    }
    if (d > a && d - a < lbl_8026CB30) {
        lbl_8026CB30 = d - a;
        lbl_80233E0C[0] = -lbl_80233E18[0];
        lbl_80233E0C[1] = -lbl_80233E18[1];
        lbl_80233E0C[2] = -lbl_80233E18[2];
    }
    return 0;
}
