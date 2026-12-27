#include "common.h"

extern int lbl_8026AF80;
extern f32 lbl_8026AF84;
extern f32 lbl_8026AF88;
extern f32 lbl_8026CBF8;

void fn_8016DA9C(int on)
{
    if (on) {
        if (lbl_8026AF80 == 0) {
            lbl_8026AF80 = 1;
            lbl_8026AF88 = lbl_8026CBF8;
            lbl_8026AF84 = 0.0f;
        }
    } else {
        if (lbl_8026AF80 == 1) {
            lbl_8026AF80 = 0;
            lbl_8026AF84 = lbl_8026CBF8 - lbl_8026AF88;
            lbl_8026AF88 = 0.0f;
        }
    }
}
