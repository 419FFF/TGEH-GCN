#include "common.h"

extern void fn_801B6524(s32);
extern s32 fn_80188EC8(s32 *);
extern s32 fn_80188C68(s32, s32);
extern void fn_801B6D6C(s32, s32);
s32 fn_80189150(s32 *p) {
    if (!p || !p[1]) return 8;
    if (fn_80188EC8(p)) return 13;
    fn_801B6D6C(*p, 0);
    switch (fn_80188C68(*p, 1)) {
    case -128: return 1;
    case -3: return 3;
    case -1: return 2;
    case -5: return 14;
    default: return 0;
    }
}
