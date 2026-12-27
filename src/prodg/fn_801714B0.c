#include "common.h"

s32 fn_801714B0(void *arg0) {
    s32 node = M2C_FIELD(arg0, s32 *, 0x30);
    if (node != 0) {
        do {
            if ((M2C_FIELD(node, u16 *, 6) & 0x10) == 0) {
                return M2C_FIELD(node, s32 *, 0);
            }
            node = M2C_FIELD(node, s32 *, 0xC);
        } while (node != 0);
    }
    return 0;
}
