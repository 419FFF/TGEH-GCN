#include "common.h"

void fn_800DEC00(f32 *arg0, f32 farg0, f32 farg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;

    temp_f0 = *arg0;
    if (temp_f0 > farg0) {
        temp_f0_2 = temp_f0 - farg1;
        *arg0 = temp_f0_2;
        if (temp_f0_2 < farg0) {
            *arg0 = farg0;
        }
    } else if (temp_f0 < farg0) {
        temp_f0_3 = temp_f0 + farg1;
        *arg0 = temp_f0_3;
        if (temp_f0_3 > farg0) {
            *arg0 = farg0;
        }
    }
}
