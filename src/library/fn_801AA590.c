#include "common.h"

/* machine draft (m2c), tried by autopilot */
void fn_801AA590(s32 *arg0, s32 arg1) {
    s32 temp_r31;

    temp_r31 = fn_8013CD30();
    fn_8013F3A0((s8 *)arg0 + 4);
    *arg0 = arg1;
    fn_8013CD58(temp_r31);
}
