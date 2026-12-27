#include "common.h"

extern void fn_801B6524(s32);
void fn_80188E7C(s32 *p) {
    if (p && p[1]) {
        fn_801B6524(p[0]);
        p[3] = 0;
        p[1] = 0;
    }
}
extern s32 fn_80188EC8(s32 *);
extern s32 fn_80188C68(s32, s32);
extern void fn_801B6D6C(s32, s32);
