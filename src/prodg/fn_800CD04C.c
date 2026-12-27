#include "common.h"

extern f32 lbl_8026C2C4;
extern f32 lbl_8026C2C8;

void fn_800CD04C(void) {
    lbl_8026C2C8 += 1.0f;
    if (lbl_8026C2C8 < 3.0f) {
        lbl_8026C2C4 = 1.0f;
    }
}
