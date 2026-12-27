#include "common.h"

void fn_80016800(f32 *out, f32 *a, f32 *b, f32 *axis, f32 angle) {
    void fn_80185E34(f32 *, f32 *, f32 *);
    void fn_800166C8(f32 *, f32 *, f32 *, f32);
    void fn_80185D60(f32 *, f32 *, f32 *);
    f32 temp[3];
    fn_80185E34(temp, a, b);
    fn_800166C8(temp, temp, axis, angle);
    fn_80185D60(out, temp, b);
}
