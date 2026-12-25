#include "common.h"

typedef struct { s32 w[0x40]; } Block100_8000C430;
extern void *fn_80169720(s32, s32, s32);
extern void fn_800AC140(void *);
extern void fn_800056D4(void *, s32);

void *fn_8000C430(Block100_8000C430 *src) {
    u8 *obj = fn_80169720(0x144, 1, 1);
    *(Block100_8000C430 *)obj = *src;
    obj[0x12] = 0xC;
    fn_800AC140(obj);
    fn_800056D4(obj, 0x28);
    return obj;
}
