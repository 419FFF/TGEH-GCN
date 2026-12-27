#include "common.h"

extern float fn_8018566C(float);

float fn_800CD97C(float a, float b) {
    float d;

    while (a < 0.0f) a += 6.2831855f;
    while (a > 6.2831855f) a -= 6.2831855f;
    while (b < 0.0f) b += 6.2831855f;
    while (b > 6.2831855f) b -= 6.2831855f;
    if (b > a) {
        if (b - a < 3.1415927f)
            d = b - a;
        else
            d = b - a - 6.2831855f;
    } else {
        if (a - b < 3.1415927f)
            d = b - a;
        else
            d = b - a + 6.2831855f;
    }
    if (fn_8018566C(d) < 0.0017453292f)
        d = 0.0f;
    return d;
}
