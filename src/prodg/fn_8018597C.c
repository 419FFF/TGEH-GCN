#include "common.h"

extern float fn_8018566C(float);
extern int fn_80185CCC(float);
extern float *lbl_8026CC90;

float fn_8018597C(float a, float b) {
    int i;

    if (fn_8018566C(b) > fn_8018566C(a)) {
        i = fn_80185CCC(a * 4096.0f / b);
        if (i >= 0) {
            if (b >= 0.0f)
                return lbl_8026CC90[i];
            return lbl_8026CC90[i] + -3.14159274f;
        } else {
            if (b >= 0.0f)
                return -lbl_8026CC90[-i];
            return 3.14159274f - lbl_8026CC90[-i];
        }
    } else {
        i = fn_80185CCC(b * 4096.0f / a);
        if (i >= 0) {
            if (a >= 0.0f)
                return 1.57079637f - lbl_8026CC90[i];
            return -1.57079637f - lbl_8026CC90[i];
        } else {
            if (a >= 0.0f)
                return lbl_8026CC90[-i] + 1.57079637f;
            return lbl_8026CC90[-i] + -1.57079637f;
        }
    }
}
