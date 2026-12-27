#include "common.h"

extern void *fn_80169720(int, int, int);
extern void fn_80185EA8(void *);
extern char lbl_80242DCC[];
extern void fn_80168888(void *, void *, void *);

float *fn_8018DC60(int *arg, float value) {
    float *p = fn_80169720(148, 32, 1);
    p[5] = value;
    *(int **)(p + 7) = arg;
    *(int *)(p + 6) = 0;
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
