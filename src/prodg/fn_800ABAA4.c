#include "common.h"

s32 fn_800ABAA4(void) {
    extern u32 lbl_8026BF04;
    u32 temp_r9;

    temp_r9 = (lbl_8026BF04 * 0x343FD) + 0x269EC3;
    lbl_8026BF04 = temp_r9;
    return (temp_r9 >> 0x10U) & 0x7FFF;
}
