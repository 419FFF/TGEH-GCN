#include "common.h"

extern char lbl_801C6800[];
extern char lbl_801C6808[];
extern void *lbl_8026BE9C;
extern unsigned int lbl_8026A738;
extern void *lbl_8020EE10[];
extern int fn_80176368(const char *a, const char *b);
extern int fn_801763C4(const char *a, const char *b, int n);
extern char *fn_801341C8(char *dst, const char *src);
extern char *fn_80134090(char *dst, const char *src);
extern int fn_80133FFC(const char *a, const char *b);

void *fn_800ADFD8(char *name)
{
    char buf[256];
    int n;
    unsigned int idx;
    int r;

    if (fn_80176368(name, lbl_801C6800) == 0) {
        return lbl_8026BE9C;
    }
    if (fn_801763C4(name, lbl_801C6808, 7) == 0) {
        fn_801341C8(buf, *(char **)((char *)lbl_8026BE9C + 0xc));
        fn_80134090(buf, name + 6);
        name = buf;
    }
    n = 0x800;
    if (lbl_8026A738 > 0x1000) {
        n = 0x1000;
    }
    idx = n - 1;
    while (n > 0) {
        if (idx >= lbl_8026A738) {
            r = -1;
        } else {
            r = fn_80133FFC(name, *(char **)((char *)lbl_8020EE10[idx] + 0xc));
            if (r == 0) {
                return lbl_8020EE10[idx];
            }
        }
        n >>= 1;
        if (r < 0) {
            idx -= n;
        } else {
            idx += n;
        }
    }
    return 0;
}
