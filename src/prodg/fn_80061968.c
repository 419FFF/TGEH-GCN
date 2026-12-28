#include "common.h"

void fn_80061968(void) {
    extern M2C_UNK lbl_801F255C[];
    extern s32 lbl_8026A45C;
    s32 temp_r0;
    s32 var_ctr;
    s32 var_r11;
    void *var_r11_2;

    lbl_8026A45C = 0;
    var_r11 = 0;
    do {
        temp_r0 = ((var_r11 << 6) - var_r11) * 8;
        *(M2C_UNK *)((s8 *)lbl_801F255C + temp_r0) = 0;
        var_ctr = 0x3C;
        *(M2C_UNK *)((s8 *)lbl_801F255C + 0xF4 + temp_r0) = 0;
        *(M2C_UNK *)((s8 *)lbl_801F255C + 0x1EC + temp_r0) = 0;
        var_r11_2 = temp_r0 + ((s8 *)lbl_801F255C + 0xFC);
loop_2:
        M2C_FIELD(var_r11_2, s32 *, -0xF8) = 0;
        M2C_FIELD(var_r11_2, s32 *, 0) = 0;
        var_r11_2 += 4;
        var_ctr -= 1;
        if (var_ctr != 0) {
            goto loop_2;
        }
        var_r11 += 1;
    } while (var_r11 <= 0x3F);
}
