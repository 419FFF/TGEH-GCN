#include "common.h"

void fn_8001520C(u8 *obj) {
    void fn_80014B14(void *);
    s32 *data = *(s32 **)(obj + 0x100);
    data[1] = 1;
    obj[0x14] = 0;
    fn_80014B14(obj);
}
