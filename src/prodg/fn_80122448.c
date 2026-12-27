#include "common.h"

extern void fn_800CCE74(int);
extern char *lbl_8026BE9C;
extern void fn_8016FFF0(void *, void *);
extern void fn_801863D0(void *, float);
extern void fn_8016FB30(void *, void *, int);
extern void fn_8016FEC0(void *);
int fn_80122448(void) {
    float data[16];
    fn_8016FFF0(*(void **)(lbl_8026BE9C + 44), data);
    fn_801863D0(data, -1.0f);
    fn_801863D0(data + 8, -1.0f);
    fn_8016FB30(*(void **)(lbl_8026BE9C + 44), data, 0);
    fn_8016FEC0(*(void **)(lbl_8026BE9C + 44));
    return 1;
}

extern void fn_800056D4(void *, int);
