#include "common.h"

s32 fn_8015B564(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x4C) - 1;
}
