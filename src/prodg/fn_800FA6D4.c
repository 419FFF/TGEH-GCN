#include "common.h"

void fn_800FA6D4(f32 *dst, f32 *src) {
    extern const f32 lbl_801CD740[];
    void fn_8018782C(f32 *, f32);
    f32 *matrix = src + 0x48 / 4;
    dst[0] = matrix[0];
    dst[1] = matrix[1];
    dst[2] = matrix[2];
    dst[4] = matrix[4];
    dst[5] = matrix[5];
    dst[6] = matrix[6];
    dst[8] = matrix[8];
    dst[9] = matrix[9];
    dst[10] = matrix[10];
    fn_8018782C(dst, src[0x2c8 / 4] / lbl_801CD740[0]);
}
