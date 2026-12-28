#include "common.h"

s32 fn_801303CC(void) {
    extern const f32 lbl_801D2680[];
    extern const f32 lbl_801D2684[];
    extern f32 lbl_8026C798;
    return lbl_8026C798 == lbl_801D2680[0] ? 0 : (lbl_8026C798 != lbl_801D2684[0] ? 1 : 2);
}
