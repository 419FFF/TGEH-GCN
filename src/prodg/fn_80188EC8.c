#include "common.h"

extern void fn_801B6524(s32);
extern s32 fn_801B8484(s32, s32 *);
s32 fn_80188EC8(s32 *p) {
    if (p[3] && !fn_801B8484(*p, p + 6)) {
        s32 *a = p + 4, *b = p + 6;
        if (a[0] != b[0] || a[1] != b[1]) return 1;
    }
    return 0;
}
extern s32 fn_80188C68(s32, s32);
extern void fn_801B6D6C(s32, s32);
extern s32 lbl_8026B068;
extern u32 lbl_80240160[2][8];
extern void fn_801B41DC(void);
extern u32 fn_80169720(u32, u32, s32);
