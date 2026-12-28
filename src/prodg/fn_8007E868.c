#include "common.h"

/* machine draft (m2c), tried by autopilot */
void fn_8007E868(s32 arg0, void *arg1) {
    void fn_8015D940(s32);
    M2C_FIELD(arg1, s32 *, 0x114) = 4;
    M2C_FIELD(arg1, s32 *, 0x118) = 5;
    M2C_FIELD(arg1, s32 *, 0x14C) = (s32) (M2C_FIELD(arg1, s32 *, 0x14C) & 0xFFFFFFFD);
    fn_8015D940(arg0);
}
