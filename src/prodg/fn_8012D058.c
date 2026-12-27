#include "common.h"

void fn_8012D058(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 4) = (s32) (arg1 / arg0);
    M2C_FIELD(arg2, s32 *, 0) = (s32) (arg1 % arg0);
}
