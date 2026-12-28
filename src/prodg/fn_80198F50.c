#include "common.h"

/* machine draft (m2c), tried by autopilot */
s32 fn_80198F50(void) {
    M2C_UNK fn_801AA4B4(M2C_UNK *, s32 *, M2C_UNK);
    extern M2C_UNK lbl_8024A7C0[];
    s32 sp8;
    s32 var_r3;

    fn_801AA4B4(lbl_8024A7C0, &sp8, 1);
    var_r3 = 1;
    if (sp8 == 0) {
        var_r3 = 0;
    }
    return var_r3;
}
