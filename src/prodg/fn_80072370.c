#include "common.h"

void fn_80072370(float dt) {
    extern float lbl_8026A518;
    extern float lbl_8026BB68;
    extern float lbl_8026BB64;
    extern float lbl_8026BB6C;
    float step = dt * (1.0f / lbl_8026A518);
    float total = lbl_8026BB68 + step;

    lbl_8026BB6C = step;
    lbl_8026BB68 = total;
    lbl_8026BB64 = total;
}
