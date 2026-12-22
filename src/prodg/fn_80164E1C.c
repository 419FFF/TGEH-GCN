#include "common.h"

void fn_80164E1C(char *arg0, char *arg1, s32 arg2) {
    s32 fn_80169B28(s32, s32, s32, s32);
    void *fn_80169720(s32, s32, s32);
    void fn_801341C8(void *, char *);
    s32 *o = (s32 *)arg0;
    s32 *item;
    if ((o[0x50 / 4] & 0xF) == 0) {
        o[0x54 / 4] = fn_80169B28(o[0x54 / 4], (o[0x50 / 4] + 0x10) * 4, 1, 1);
    }
    item = fn_80169720(0x44, 1, 1);
    ((s32 **)o[0x54 / 4])[o[0x50 / 4]] = item;
    fn_801341C8(item, arg1);
    item[0x40 / 4] = arg2;
    o[0x50 / 4]++;
}
