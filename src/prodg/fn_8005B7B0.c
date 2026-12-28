#include "common.h"

void fn_8005B7B0(f32 *a, f32 *b, f32 v) {
    extern const f32 lbl_801C1480[];
    extern f32 lbl_801F1F94[];
    extern f32 lbl_801F1FA4[];
    extern f32 lbl_8026A40C;
    extern f32 lbl_8026A410;
    lbl_8026A410 = v;
    lbl_8026A40C = lbl_801C1480[0];
    lbl_801F1FA4[0] = a[0];
    lbl_801F1FA4[1] = a[1];
    lbl_801F1FA4[2] = a[2];
    lbl_801F1FA4[3] = a[3];
    lbl_801F1F94[0] = b[0];
    lbl_801F1F94[1] = b[1];
    lbl_801F1F94[2] = b[2];
    lbl_801F1F94[3] = b[3];
}
