#include "common.h"

void fn_801678E0(void) {
    M2C_UNK fn_8015ED14();
    M2C_UNK fn_8015EE38(void *);
    extern u8 lbl_801DE084[];
    extern u8 lbl_801DE088[];
    extern s32 lbl_8026AF50;

    if (--lbl_8026AF50 == 0) {
        fn_8015EE38(lbl_801DE088);
        fn_8015EE38(lbl_801DE084);
        fn_8015ED14();
    }
}
