#include "common.h"

void fn_8018EA84(f32 farg0) {
    extern M2C_UNK lbl_80242DE4[];
    M2C_FIELD(lbl_80242DE4, s32 *, 0) = (s32) (M2C_FIELD(lbl_80242DE4, s32 *, 0) | 0x100);
    M2C_FIELD(lbl_80242DE4, f32 *, 4) = farg0;
}
