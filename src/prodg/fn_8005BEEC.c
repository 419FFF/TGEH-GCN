#include "common.h"

void fn_8005BEEC(float *out) {
    extern float fn_8005BEC8(void);
    extern struct { float start[4]; float end[4]; } lbl_801F2054;
    float t = fn_8005BEC8();

    out[0] = (lbl_801F2054.end[0] - lbl_801F2054.start[0]) * t + lbl_801F2054.start[0];
    out[1] = (lbl_801F2054.end[1] - lbl_801F2054.start[1]) * t + lbl_801F2054.start[1];
    out[2] = (lbl_801F2054.end[2] - lbl_801F2054.start[2]) * t + lbl_801F2054.start[2];
}
