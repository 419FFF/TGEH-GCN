#include "common.h"

s32 fn_80169720(void *, void *, void *);
/* machine draft (m2c), tried by autopilot */
void fn_801636AC(f32 *arg0, s16 *arg1, f32 farg0) {
    s16 *fn_80163AE0(f32 *, u16);
    s16 fn_80185CA4(f32);
    f32 *var_r31;
    f32 temp_f1;
    s16 *temp_r3;
    s16 *var_r30;
    s32 var_r9;
    u32 var_r29;

    var_r9 = 1;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x68) == 0) {
        var_r9 = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x34) = var_r9;
    var_r29 = 0U;
    var_r30 = arg1;
    var_r31 = arg0;
    do {
        temp_f1 = *var_r31;
        var_r29 += 1;
        var_r31 += 1;
        *var_r30 = fn_80185CA4(temp_f1 * farg0);
        var_r30 += 1;
    } while (var_r29 <= 0x19U);
    if ((s32) M2C_FIELD(arg1, s32 *, 0x34) != 0) {
        M2C_FIELD(arg1, s16 **, 0x38) = fn_80163AE0(M2C_FIELD(arg0, f32 **, 0x6C), M2C_FIELD(arg0, u16 *, 0x68));
        return;
    }
    temp_r3 = fn_80169720(0x80, 1, 1);
    M2C_FIELD(arg1, s16 **, 0x38) = temp_r3;
    fn_801636AC(M2C_FIELD(arg0, f32 **, 0x6C), temp_r3, farg0);
    fn_801636AC(M2C_FIELD(arg0, f32 **, 0x6C) + 0x1c, M2C_FIELD(arg1, s16 **, 0x38) + 0x20, farg0);
}
