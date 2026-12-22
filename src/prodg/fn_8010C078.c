#include "common.h"

s32 fn_8010C078(void) {
    void *fn_800C5ACC();
    extern s32 lbl_8026C168;
    extern s32 lbl_8026C1E0;
    s32 temp_r11;
    s32 var_r31;

    var_r31 = 0;
    temp_r11 = M2C_FIELD(fn_800C5ACC(), s32 *, 0x10);
    if (((s16) M2C_FIELD(((lbl_8026C168 * 0x18) + temp_r11), s16 *, 0x10) != 0) || ((s16) M2C_FIELD(((lbl_8026C1E0 * 0x18) + temp_r11), s16 *, 0x10) != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}
