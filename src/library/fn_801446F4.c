#include "common.h"

extern float fn_8019D924(float);
extern const float lbl_8026D4B8, lbl_8026D4BC, lbl_8026D4C0, lbl_8026D4D0, lbl_8026D4D4;
#pragma peephole off
void fn_801446F4(float (*m)[4], float fovY, float aspect, float scaleS, float scaleT, float transS, float transT) {
    float angle;
    float cot;

    angle = lbl_8026D4C0 * fovY;
    angle = lbl_8026D4D4 * angle;
    cot = lbl_8026D4B8 / fn_8019D924(angle);

    m[0][0] = (cot / aspect) * scaleS;
    m[0][1] = lbl_8026D4BC;
    m[0][2] = -transS;
    m[0][3] = lbl_8026D4BC;
    m[1][0] = lbl_8026D4BC;
    m[1][1] = cot * scaleT;
    m[1][2] = -transT;
    m[1][3] = lbl_8026D4BC;
    m[2][0] = lbl_8026D4BC;
    m[2][1] = lbl_8026D4BC;
    m[2][2] = lbl_8026D4D0;
    m[2][3] = lbl_8026D4BC;
}
