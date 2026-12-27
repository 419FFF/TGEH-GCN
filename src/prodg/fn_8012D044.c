#include "common.h"

s32 fn_8012D044(s32 arg0, void *arg1) {
    return M2C_FIELD(arg1, s32 *, 0) + (M2C_FIELD(arg1, s32 *, 4) * arg0);
}
