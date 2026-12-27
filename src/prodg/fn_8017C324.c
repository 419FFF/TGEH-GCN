#include "common.h"

void fn_8017C324(void *src) {
    f32 *v = src;
    extern f32 lbl_8023EE5C[];
    if (v[0] != lbl_8023EE5C[0] || v[1] != lbl_8023EE5C[1] || v[2] != lbl_8023EE5C[2] || v[3] != lbl_8023EE5C[3]) {
        lbl_8023EE5C[0] = v[0];
        lbl_8023EE5C[1] = v[1];
        lbl_8023EE5C[2] = v[2];
        lbl_8023EE5C[3] = v[3];
        *(s32 *)&lbl_8023EE5C[4] = 1;
    }
}
