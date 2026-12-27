#include "common.h"

extern const f32 lbl_801BCB28[];
extern const f32 lbl_801BCB2C[];
void fn_80010FA8(u8 *arg0) {
    f32 a = lbl_801BCB28[0];
    f32 b = lbl_801BCB2C[0];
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
