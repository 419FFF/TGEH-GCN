#include "common.h"

s32 fn_801224BC(void *self, u8 **args) {
    extern void *lbl_8026BE9C;
    extern void fn_8002354C(void *, void *);
    fn_8002354C(lbl_8026BE9C, args[1] + 4);
    return 1;
}
