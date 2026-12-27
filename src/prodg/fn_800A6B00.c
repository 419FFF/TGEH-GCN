#include "common.h"

s32 fn_800A6B00(void *arg0) {
    return M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x2C), s32 *, 0xD8);
}
