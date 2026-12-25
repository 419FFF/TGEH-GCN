#include "common.h"

void fn_80156B88(u8 *obj)
{
    void fn_801688B0(void *);
    if (M2C_FIELD(obj, s32 *, 0x18) != 0) {
        fn_801688B0(obj + 0xC);
        M2C_FIELD(obj, s32 *, 0x18) = 0;
    }
}
