#include "common.h"

s32 fn_8018F8E0(s32 index) {
    extern void fn_801938C4(void *);
    extern void fn_801938F8(void *);
    extern void *lbl_8026CD1C;
    extern s32 lbl_80247130[];
    s32 result = -1;
    if (!index) {
        result = 1;
        fn_801938C4(lbl_8026CD1C);
        if (!lbl_80247130[0]) result = 0;
        fn_801938F8(lbl_8026CD1C);
    }
    return result;
}
