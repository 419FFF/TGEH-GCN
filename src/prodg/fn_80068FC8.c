#include "common.h"

s32 *fn_80068FC8(s32 id) {
    extern s32 *lbl_801FAE90[];
    extern s32 lbl_8026A4E0;
    s32 i, *p;
    for (i=0; i<lbl_8026A4E0; i++) {
        p = lbl_801FAE90[i];
        if (p && *p == id) return p;
    }
    return 0;
}
