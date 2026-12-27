#include "common.h"

void fn_8018FDF8(void) {
    extern void fn_8015EE38(void *);
    extern void fn_8018F200(void *);
    extern void fn_8018EE08(void *);
    extern void fn_8018F8A4(void);
    extern void fn_80169C38(void *);
    extern void fn_8019388C(void *);
    extern void fn_8015ED14(void);
    extern void fn_8018DA1C(void);
    extern s32 lbl_8026B0F4;
    extern char lbl_801DF060[];
    extern void *lbl_8026CD18, *lbl_8026B0E8, *lbl_8026CCF8, *lbl_8026CD1C;
    if (--lbl_8026B0F4 == 0) {
        fn_8015EE38(lbl_801DF060);
        fn_8018F200(lbl_8026CD18);
        fn_8018EE08(lbl_8026B0E8);
        fn_8018F8A4();
        fn_80169C38(lbl_8026CCF8);
        fn_8019388C(lbl_8026CD1C);
        fn_8015ED14();
        fn_8018DA1C();
    }
}
