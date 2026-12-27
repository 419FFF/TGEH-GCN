#include "common.h"

extern char *lbl_8026C2BC;
extern void fn_8016FFF0(void *,void *);
extern void fn_801878C8(void *,float,float,float);
extern void fn_8016FB30(void *,void *,int);
int fn_800CF5F4(void) {
    char *p = lbl_8026C2BC + 0x1618;
    float m[16];
    float *v = (float *)p;
    if (v[34] == v[35]) return 1;
    v[37] += v[36];
    v[34] += v[37];
    if (v[36] > 0) {
        if (v[34] > v[35]) v[34] = v[35];
    } else if (v[36] < 0 && v[34] < v[35]) v[34] = v[35];
    fn_8016FFF0(*(void **)(p+4),m);
    fn_801878C8(m,0,0,v[34]);
    fn_8016FB30(*(void **)(p+4),m,0);
    return 0;
}
extern int fn_800F5554(void *);
