#include "common.h"

extern f32* fn_800A4EC4(void);
extern f32 lbl_8026B980;
extern f32 lbl_8026B984;
void fn_80092AF8(void) {
    f32* p = fn_800A4EC4();
    f32 x = p[0];
    f32 y = p[1];
    lbl_8026B980 = x;
    lbl_8026B984 = y;
}
