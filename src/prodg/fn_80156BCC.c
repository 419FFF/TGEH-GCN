#include "common.h"

void fn_80156BCC(u8 *obj)
{
    void fn_801688B0(void *);
    if (M2C_FIELD(obj, s32 *, 0x28) != 0) {
        fn_801688B0(obj + 0x1C);
        M2C_FIELD(obj, s32 *, 0x28) = 0;
    }
}
