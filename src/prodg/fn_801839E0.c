#include "common.h"

void fn_801839E0(u32 x, u32 y, u32 w, u32 h) {
    extern u32 lbl_8026CC40, lbl_8026CC54, lbl_8026CC58, lbl_8026CC5C, lbl_8026CC60;
    extern void fn_80152C08(u32, u32, u32, u32);

    if (y > 0x1E0) {
        y = 0x1E0;
    }
    if (y + h > 0x1E0) {
        h = 0x1E0 - y;
    }
    if (x > 0x280) {
        x = 0x280;
    }
    if (x + w > 0x280) {
        w = 0x280 - x;
    }
    lbl_8026CC54 = x;
    lbl_8026CC5C = y;
    lbl_8026CC58 = w;
    lbl_8026CC60 = h;
    fn_80152C08(x, y * lbl_8026CC40 / 480, w, h * lbl_8026CC40 / 480);
}
