#include "common.h"

void fn_8018702C(f32 *v, void *mm) {
    f32 *m = mm;
    f32 x = v[0], y = v[1], z = v[2];
    f32 a = x*m[0] + y*m[4] + z*m[8];
    f32 b = x*m[1] + y*m[5] + z*m[9];
    f32 c = x*m[2] + y*m[6] + z*m[10];
    v[2] = c;
    v[0] = a;
    v[1] = b;
}
