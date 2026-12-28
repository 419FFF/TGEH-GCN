#include "common.h"

/* machine draft (m2c), tried by autopilot */
#pragma mpwc_relax on
void fn_800920E8(s8 *arg0, s8 *arg1) {
    M2C_UNK fn_8015D940(void *);
    s32 *fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    s32 *temp_r3;

    temp_r3 = fn_80169720(4, 1, 0);
    M2C_FIELD(arg0, s32 **, 0x17C) = temp_r3;
    *temp_r3 = 0;
    M2C_FIELD(arg1, s32 *, 0x114) = 4;
    M2C_FIELD(arg1, s32 *, 0x118) = 5;
    fn_8015D940(arg0);
}
