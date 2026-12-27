#include "common.h"

f32 fn_8000447C(f32 a, f32 b)
{
    f32 d = b - a;

    if (b >= a) {
        if (d >= 3.1415927f) {
            d -= 6.2831855f;
        }
    } else if (d <= -3.1415927f) {
        d += 6.2831855f;
    }
    return d;
}
