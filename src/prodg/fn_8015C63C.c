#include "common.h"

extern const float lbl_801DDDE0[];
extern const float lbl_801DDDE4[];

void fn_8015C63C(char *obj, float rate) {
    float inv;

    *(float *)(obj + 0xF4) = rate;
    inv = lbl_801DDDE0[0];
    if (rate > inv)
        inv = lbl_801DDDE4[0] / rate;
    *(float *)(obj + 0xF8) = inv;
}
