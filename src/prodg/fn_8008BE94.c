#include "common.h"

s32 fn_8008BE94(const char *name) {
    extern s32 fn_80134120(const char *, const char *);
    extern const char lbl_801C46A0[];

    return fn_80134120(name, lbl_801C46A0) ? -1 : 0;
}
