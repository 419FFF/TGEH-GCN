#include "common.h"

extern void fn_800AF528(void);
extern char *fn_8011B348(void);
extern void fn_8016FFF0(void *, void *);
extern void fn_8016FB30(void *, void *, int);
extern void fn_8016FEC0(void *);
extern void fn_8016EFA4(void *, void *);
extern void fn_8016F350(void *, void *, int);
extern void fn_8011B3B0(void *);
extern char *lbl_8026BE9C;
extern float lbl_8026BE94, lbl_8026A3A4;
extern char *fn_8011B664(int);
extern float lbl_801D0394, lbl_801D0398;
extern void fn_80174A88(void *, float);
extern int fn_80185C1C(float);
extern void fn_80174A5C(void *, int);
int fn_8011DF9C(void *ctx, char **args) {
    if (!fn_80185C1C(*(float *)args[3]))
        fn_80174A5C(*(void **)(args[0] + 96), 0);
    else
        fn_80174A5C(*(void **)(args[0] + 96), 1);
    return 1;
}
