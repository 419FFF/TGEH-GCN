#include "common.h"

u8 fn_8012200C(s32 unused, void **args)
{
    void *fn_800AE5E0(u8 *);
    void fn_8016FFF0(s32, void *);
    void fn_800CBE9C(s32, s32);
    u8 *boss = M2C_FIELD(fn_800AE5E0((u8 *)"trainboss"), u8 **, 0x100);
    u8 *object = (u8 *)args[0];

    M2C_FIELD(boss, s32 *, 0xD8C) = *M2C_FIELD(M2C_FIELD(object, u8 **, 0x2C), s32 **, 0x2C);
    fn_8016FFF0(M2C_FIELD(object, s32 *, 0x2C), boss + 0xD4C);
    fn_800CBE9C(5, 0);
    return 1;
}
