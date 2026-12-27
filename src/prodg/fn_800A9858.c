#include "common.h"

void fn_800A9858(f32 farg0) {
    extern void *lbl_8026A6F8;
    if ((void *) lbl_8026A6F8 != NULL) {
        M2C_FIELD(lbl_8026A6F8, f32 *, 0x9C) = farg0;
    }
}
