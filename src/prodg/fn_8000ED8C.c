#include "common.h"

typedef struct { s32 w[0x40]; } Block100_8000ED8C;
extern void *fn_80169720(s32, s32, s32);
extern void *fn_8016EBC8(const char *, s32, s32);
extern void fn_800056D4(void *, s32);
extern const char lbl_801BC828[];
extern s32 lbl_8026CB74;

void *fn_8000ED8C(Block100_8000ED8C *src) {
    u8 *obj = fn_80169720(0x120, 1, 1);
    *(Block100_8000ED8C *)obj = *src;
    obj[0x12] = 3;
    *(void **)(obj + 0x2C) = fn_8016EBC8(lbl_801BC828, lbl_8026CB74, 0xD8);
    fn_800056D4(obj, 0x14);
    return obj;
}
