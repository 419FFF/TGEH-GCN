#include "common.h"

s32 fn_8015EEF4(s8 *str) {
    extern u32 fn_8013424C(s8 *);
    extern s32 fn_8015ED64(s8 *);
    u32 len = fn_8013424C(str);
    s8 *p = str + len - 1;
    while (len) {
        if (!*p || *p == '.') break;
        p--;
        len--;
    }
    return fn_8015ED64(p + 1);
}
