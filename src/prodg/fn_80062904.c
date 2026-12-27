#include "common.h"

void fn_80062904(float *v, float a, float b) {
    extern float lbl_801FA37C[];
    extern const float lbl_801C18C4[];
    extern const float lbl_801C18C8[];

    if (v) {
        lbl_801FA37C[0] = v[0];
        lbl_801FA37C[1] = v[1];
        lbl_801FA37C[2] = v[2];
    } else {
        lbl_801FA37C[2] = lbl_801FA37C[0] = lbl_801FA37C[1] = lbl_801C18C4[0];
    }
    lbl_801FA37C[3] = a;
    lbl_801FA37C[4] = b;
    lbl_801FA37C[5] = lbl_801C18C4[0];
    lbl_801FA37C[6] = lbl_801C18C8[0];
}
