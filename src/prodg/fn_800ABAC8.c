#include "common.h"

f32 fn_800ABAC8(void) {
    extern f32 lbl_801C6610[];
    extern u32 lbl_8026BF04;
    u32 t = lbl_8026BF04 * 0x343FD + 0x269EC3;
    lbl_8026BF04 = t;
    return (f32)(f64)((t >> 16) & 0x7FFF) / lbl_801C6610[0];
}
