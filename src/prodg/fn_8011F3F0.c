#include "common.h"

s32 fn_8011F3F0(void *arg0, void *arg1) {
    extern f32 lbl_801D0404[];
    *M2C_FIELD(arg1, f32 **, 4) = lbl_801D0404[0];
    return 1;
}
