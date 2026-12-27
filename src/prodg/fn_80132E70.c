#include "common.h"

int fn_80132E70(const char *fmt, ...) {
    typedef struct { u8 gpr, fpr; u16 reserved; void *overflow, *save; } ArgList;
    extern u8 *lbl_8026ACE0;
    extern int fn_80134B90(void *, const char *, ArgList *);
    ArgList args;
    int result;
    u8 *ctx;
    args = *(ArgList *)__builtin_saveregs();
    ctx = lbl_8026ACE0;
    *(u8 **)(*(u8 **)(ctx + 8) + 0x5C) = ctx;
    result = fn_80134B90(*(u8 **)(ctx + 8), fmt, &args);
    return result;
}
