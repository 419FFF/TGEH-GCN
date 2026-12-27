#include "common.h"

void fn_80193CE0(u8 *obj, s32 enable)
{
    extern void fn_8013D8C4(void *);
    extern void fn_8013DBCC(void *);
    extern void fn_8013D9A0(void *);

    fn_8013D8C4(obj + 8);
    if (enable) {
        fn_8013DBCC(obj);
        *(s32 *)(obj + 0x20) = 1;
    } else {
        *(s32 *)(obj + 0x20) = enable;
    }
    fn_8013D9A0(obj + 8);
}
