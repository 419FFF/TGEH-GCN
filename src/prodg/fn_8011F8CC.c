#include "common.h"

extern f32 lbl_8026BE94;
extern f32 lbl_8026BED0;
extern f32 lbl_8026BECC;

int fn_8011F8CC(int unused, f32 **msg) {
    f32 delay = *msg[1];
    f32 percent = *msg[3];

    lbl_8026BED0 = percent * 0.01f;
    lbl_8026BECC = lbl_8026BE94 + delay;
    return 1;
}
