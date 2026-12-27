#include "common.h"

void fn_801AF338(void *arg0, s16 arg1) {
    M2C_UNK fn_8013CD30();
    M2C_UNK fn_8013CD58();
    fn_8013CD30();
    M2C_FIELD(arg0, s16 *, 0x148) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 8);
    fn_8013CD58();
}
