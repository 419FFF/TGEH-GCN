#include "common.h"

extern const f32 lbl_801BCE64[];
extern const f32 lbl_801BCE68[];
void fn_80014180(u8 *arg0) {
    f32 a = lbl_801BCE64[0];
    f32 b = lbl_801BCE68[0];
    f32 *p = (f32 *)(arg0 + 0x16C);
    p[0] = a;
    p[1] = b;
    p[2] = a;
    p[3] = a;
    p[4] = a;
    p[5] = a;
    p[6] = a;
    p[7] = a;
    p[8] = b;
    p[9] = a;
}
