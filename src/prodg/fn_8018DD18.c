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
extern void *fn_80169720(int, int, int);
extern void fn_80185EA8(void *);
extern char lbl_80242DCC[];
extern void fn_80168888(void *, void *, void *);
float *fn_8018DD18(int *arg, float value) {
    float *p = fn_80169720(148, 32, 1);
    p[5] = value;
    *(int **)(p + 7) = arg;
    *(int *)(p + 6) = 1;
    fn_80185EA8(p + 9);
    fn_80185EA8(p + 13);
    fn_80185EA8(p + 17);
    p[21] = 0.0f;
    p[22] = 0.0f;
    p[23] = 0.0f;
    p[24] = 0.0f;
    *(int *)(p + 25) = arg[5];
    p[26] = 1.0f;
    p[27] = 0.0f;
    fn_80168888(lbl_80242DCC, p, p);
    return p;
}
