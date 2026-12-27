#include "common.h"

extern void *fn_80169720(int, int, int);
extern int lbl_8026B0D4;
extern void fn_8018E8F8(void);
extern void fn_801B0858(void);
extern void fn_801AC8A4(void);
extern unsigned *fn_8019A8F8(void *);
extern void fn_8013A76C(unsigned, unsigned);
extern unsigned fn_8018EFB4(unsigned, unsigned);
extern void fn_80169C38(void *);
unsigned *fn_8018DA58(void *arg) {
    unsigned *p = fn_8019A8F8(arg);
    unsigned base;
    fn_8013A76C(p[20], p[6]);
    base = fn_8018EFB4(p[20], p[6]);
    fn_80169C38((void *)p[20]);
    p[20] = base;
    base >>= 1;
    p[1] += base;
    p[2] += base;
    p[3] += base;
    p[4] += base;
    return p;
}
extern void *fn_80169720(int, int, int);
extern void fn_80185EA8(void *);
extern char lbl_80242DCC[];
extern void fn_80168888(void *, void *, void *);
