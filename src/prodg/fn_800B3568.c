#include "common.h"

s32 fn_800B3568(char *arg0) {
    s32 fn_8015670C(s32);
    u32 i;
    for (i = 0; i < *(u16 *)(arg0 + 0xc); i++) {
        s32 *e = (s32 *)(*(char **)(arg0 + 0x10) + i * 8);
        if (*e != 0) {
            return fn_8015670C(*e);
        }
    }
    return 0;
}
