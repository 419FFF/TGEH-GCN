#include "common.h"

void *fn_801B29C0(void *arg0) {
    M2C_UNK fn_8013CD30();
    M2C_UNK fn_8013CD58();
    fn_8013CD30();
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 2);
    fn_8013CD58();
    return arg0;
}
