#include "common.h"

extern char **lbl_80232E40[];
extern void fn_801688B0(void *);
extern void fn_80168888(void *, void *, void *);
void *fn_80156A94(char *a, char *b, int c, float d) {
    char *p = lbl_80232E40[0][2];
    if (*(void **)(p+24)) fn_801688B0(p+12);
    if (*(void **)(p+40)) fn_801688B0(p+28);
    *(int *)(p+48) = c;
    *(float *)(p+52) = d;
    *(char **)(p+24) = a;
    *(char **)(p+40) = b;
    if (a) fn_80168888(a+16,p+12,p);
    if (b) fn_80168888(b+52,p+28,p);
    return p;
}

extern int fn_80155A2C(void *, int, int);
