#include "common.h"

s32 fn_8013F4A4(char *obj) {
    s32 min = *(s32 *)(obj + 0x2D4);
    char *node = *(char **)(obj + 0x2F4);
    while (node) {
        char *item = *(char **)node;
        if (item && *(s32 *)(item + 0x2D0) < min)
            min = *(s32 *)(item + 0x2D0);
        node = *(char **)(node + 0x10);
    }
    return min;
}
