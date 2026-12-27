#include "common.h"

s32 fn_8011D0A8(void *unused, void *arg1) {
    void fn_801341C8(void *, s32);
    extern const f32 lbl_801D0344[];
    extern u8 lbl_8020AA7C[];
    extern f32 lbl_8026BE94;
    extern f32 lbl_8026BE98;
    s32 *temp_r9;

    temp_r9 = ((s32 **)arg1)[1];
    fn_801341C8(lbl_8020AA7C, *temp_r9);
    lbl_8026BE98 = lbl_8026BE94 + lbl_801D0344[0];
    return 1;
}
