#include "common.h"

s32 fn_800B38F8(void **arg0, s32 arg1) {
    s32 fn_80176368(s32, s32);
    void *node = *arg0;
    if (node) do {
        s32 object = M2C_FIELD(node, s32 *, 8);
        if (!fn_80176368(object + 0x1C, arg1)) {
            return object;
        }
        node = *(void **)node;
    } while (node);
    return 0;
}
