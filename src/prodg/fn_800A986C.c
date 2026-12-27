#include "common.h"

void fn_800A986C(f32 farg0) {
    extern void *lbl_8026A6F8;
    if ((void *) lbl_8026A6F8 != NULL) {
        M2C_FIELD(lbl_8026A6F8, f32 *, 0xA0) = farg0;
    }
}
