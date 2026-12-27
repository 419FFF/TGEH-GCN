#include "common.h"

void fn_8018710C(f32 *v, void *mm) {
    f32 *m = mm;
    f32 x = v[0], y = v[1], z = v[2];
    f32 a = x*m[0] + y*m[1] + z*m[2];
    f32 b = x*m[4] + y*m[5] + z*m[6];
    f32 c = x*m[8] + y*m[9] + z*m[10];
    v[2] = c;
    v[0] = a;
    v[1] = b;
}
