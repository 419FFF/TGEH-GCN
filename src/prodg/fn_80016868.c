#include "common.h"

extern void fn_800166C8(f32 *out, f32 *src, f32 *axis, f32 angle);
extern void fn_80186508(f32 *out, f32 *a, f32 *b);
extern void fn_80186174(f32 *v);
extern void fn_80016800(f32 *out, f32 *a, f32 *b, f32 *axis, f32 angle);

void fn_80016868(f32 (*mtx)[4], f32 *pivot, f32 *axis, f32 angle)
{
    fn_800166C8(mtx[0], mtx[0], axis, angle);
    fn_800166C8(mtx[1], mtx[1], axis, angle);
    fn_80186508(mtx[2], mtx[0], mtx[1]);
    fn_80186174(mtx[2]);
    fn_80016800(mtx[3], mtx[3], pivot, axis, angle);
}
