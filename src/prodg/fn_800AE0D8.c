#include "common.h"

extern char lbl_801C67DC[];
extern unsigned int lbl_8026A738;
extern void* lbl_8020AE00[];
char* fn_801341C8(char*, const char*);
char* fn_80134090(char*, const char*);
unsigned int fn_8013424C(const char*);
int fn_801763C4(const char*, const char*, unsigned int);
int fn_80176368(const char*, const char*);

void* fn_800AE0D8(void* p, const char* name) {
    char buf[256];
    unsigned int i;
    unsigned int n;

    if (fn_8013424C(name) == 0) {
        return p;
    }
    fn_801341C8(buf, *(char**)((char*)p + 0xC));
    if (buf[0] != 0) {
        fn_80134090(buf, ".");
    }
    n = fn_8013424C(buf);
    for (i = *(unsigned short*)((char*)p + 0x54) + 1; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] != 0) {
            if (fn_801763C4(*(char**)((char*)lbl_8020AE00[i] + 0xC), buf, n) != 0) {
                return 0;
            }
            if (fn_80176368(*(char**)((char*)lbl_8020AE00[i] + 0xC) + n, name) == 0) {
                return lbl_8020AE00[i];
            }
        }
    }
    return 0;
}
