#include "common.h"

/* machine draft (m2c), tried by autopilot */
void fn_8007E538(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x114) = 1;
    M2C_FIELD(arg1, s32 *, 0x118) = 1;
    fn_8015D940();
}
