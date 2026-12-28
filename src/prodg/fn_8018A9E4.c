#include "common.h"

void fn_8018A9E4(void *arg0, s32 arg1) {
    M2C_UNK fn_8013A76C(void *, s32);
    s32 temp_r0;
    s32 temp_r9;
    s32 var_r8;
    void *var_r10;

    if ((s32) M2C_FIELD(arg0, u8 *, 2) != arg1) {
        var_r8 = M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(arg0, u8 *, 2) = (u8) arg1;
        var_r10 = M2C_FIELD(arg0, void **, 0x20);
loop_2:
        if (var_r8 != 0) {
            temp_r0 = M2C_FIELD(var_r10, u8 *, 0) & 0xF8;
            switch (temp_r0) {                      /* irregular */
            case 0x98:
            case 0xA8:
            case 0xB0:
            case 0xB8:
            case 0xA0:
            case 0x80:
            case 0x90:
                M2C_FIELD(var_r10, u8 *, 0) = (u8) (temp_r0 | arg1);
                temp_r9 = (((M2C_FIELD(var_r10, u8 *, 1) << 8) | M2C_FIELD(var_r10, u8 *, 2)) * M2C_FIELD(arg0, u8 *, 3)) + 3;
                var_r10 += temp_r9;
                var_r8 -= temp_r9;
                goto loop_2;
            case 0x0:
                var_r10 += 1;
                var_r8 -= 1;
                goto loop_2;
            }
        } else {
            fn_8013A76C(M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, s32 *, 0x1C));
        }
    }
}
