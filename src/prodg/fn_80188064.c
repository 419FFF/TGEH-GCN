#include "common.h"

f32 fn_80185674(f32);
f32 fn_8018597C(f32, f32);
extern const f32 lbl_801DEC60[];
extern const f32 lbl_801DEC64[];

void fn_80188064(f32 *out, f32 *m) {
    f32 len = fn_80185674(m[0] * m[0] + m[4] * m[4]);
    if (len > lbl_801DEC60[0]) {
        out[0] = fn_8018597C(-m[9], m[10]);
        out[1] = fn_8018597C(m[8], len);
        out[2] = fn_8018597C(-m[4], m[0]);
    } else {
        out[0] = fn_8018597C(m[6], m[5]);
        out[1] = fn_8018597C(m[8], len);
        out[2] = lbl_801DEC64[0];
    }
}
