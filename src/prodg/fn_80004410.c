#include "common.h"

void fn_80004410(f32 *arg0)
{
    while (*arg0 < 0.0f) {
        *arg0 += 6.2831853f;
    }
    while (*arg0 >= 6.2831853f) {
        *arg0 -= 6.2831853f;
    }
}
