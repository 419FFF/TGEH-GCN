#include "common.h"

void fn_80104F4C(void) {
    extern char lbl_801CE434[];
    extern void *fn_800AE5E0(char *);
    extern void fn_800AEEA8(void *);
    extern void fn_800AF118(void *);
    extern void fn_800CC14C(int);
    void *obj = fn_800AE5E0(lbl_801CE434);
    fn_800AEEA8(obj);
    fn_800AF118(obj);
    fn_800CC14C(0);
}
