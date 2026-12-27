#include "common.h"

extern void fn_80144A48(f32 *a, f32 *b, f32 *out);

void fn_801864E4(f32 *a, f32 *b) {
    fn_80144A48(a, b, a);
}
