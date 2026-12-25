#include "common.h"

void fn_800C4270(u8 *self, char **args) {
    void fn_801341C8(char *, char *);
    void fn_80134090(char *, const char *);
    s32 fn_8015F140(char *, int);
    extern const char lbl_801C86A0[];
    char buf[64];
    int offset = *(s32 *)(self + 0x2C) * 0x14;
    u8 *entries = *(u8 **)(self + 0x30);
    fn_801341C8(buf, args[0]);
    fn_80134090(buf, lbl_801C86A0);
    *(s32 *)(entries + offset) = fn_8015F140(buf, 0);
}
