#include "common.h"

void fn_800E8F78(float x, float y) {
    extern int lbl_8026C3C8;
    extern float lbl_8021BE34[];

    lbl_8021BE34[lbl_8026C3C8 - 1] = y;
}
