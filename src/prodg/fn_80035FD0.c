#include "common.h"

extern const char lbl_801BEF0C[];
extern const char lbl_801BF50C[];
extern const char lbl_801BF514[];
extern const char lbl_801BEF38[];

void fn_80035FD0(s32 arg0, u8 *arg1) {
    void fn_80134090(char *, const char *);
    void fn_80183C18(const char *);
    s32 fn_800B2E24(s32, const char *);
    char buf[0x80];

    __builtin_memcpy(buf, lbl_801BEF0C, 8);
    fn_80134090(buf, lbl_801BF50C);
    fn_80183C18(buf);
    *(s32 *)(arg1 + 0x2B8) = fn_800B2E24(arg0, lbl_801BF514);
    fn_80183C18(lbl_801BEF38);
    *(s32 *)arg1 = 0x35;
}
