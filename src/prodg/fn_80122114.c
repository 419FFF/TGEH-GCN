#include "common.h"

u8 fn_80122114(s32 unused, void *args)
{
    s32 fn_8012D32C(s32);
    void fn_800056D4(void *, s32);
    void *object = M2C_FIELD(args, void **, 0);
    u8 *state = (u8 *)object + 0x120;

    M2C_FIELD(object, s32 *, 0x120) = fn_8012D32C(M2C_FIELD(M2C_FIELD(args, void **, 0xC), s32 *, 0x40));
    M2C_FIELD(state, f32 *, 4) = *M2C_FIELD(args, f32 **, 0x14);
    fn_800056D4(M2C_FIELD(args, void **, 0), 0x3E);
    return 1;
}
