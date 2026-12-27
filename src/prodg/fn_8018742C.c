#include "common.h"

static inline void set(f32 *m, f32 m00, f32 m01, f32 m02, f32 m03,
                       f32 m10, f32 m11, f32 m12, f32 m13,
                       f32 m20, f32 m21, f32 m22, f32 m23,
                       f32 m30, f32 m31, f32 m32, f32 m33) {
    m[0] = m00; m[1] = m01; m[2] = m02; m[3] = m03;
    m[4] = m10; m[5] = m11; m[6] = m12; m[7] = m13;
    m[8] = m20; m[9] = m21; m[10] = m22; m[11] = m23;
    m[12] = m30; m[13] = m31; m[14] = m32; m[15] = m33;
}

void fn_8018742C(f32 *m, f32 s) {
    set(m, m[0] * s, m[1] * s, m[2] * s, m[3] * s,
        m[4] * s, m[5] * s, m[6] * s, m[7] * s,
        m[8] * s, m[9] * s, m[10] * s, m[11] * s,
        m[12] * s, m[13] * s, m[14] * s, m[15] * s);
}
