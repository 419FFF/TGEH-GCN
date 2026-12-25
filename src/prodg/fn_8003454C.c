#include "common.h"

extern int fn_800B3824(int);
extern void fn_800B31A8(int, int, int, int, float, float);
extern int fn_800B3568(int);
extern void fn_80022C34(const char *);
extern void fn_800269D8(int, char *);
extern void fn_80034044(int, char *, int *);

void fn_8003454C(int a, char *p) {
    int s[0x4e];

    if (*(int *)(p + 0x334) == 0) {
        if (fn_800B3824(*(int *)(p + 0x29c))) {
            fn_800B31A8(*(int *)(p + 0x29c), 1, 0, 0xffff, 50.0f, 0.0f);
            *(int *)(p + 0x334) = 1;
            fn_80022C34("SFX_SlideAttack");
        }
    } else if (!fn_800B3568(*(int *)(p + 0x29c))) {
        fn_800269D8(a, p);
        *(float *)(p + 0x90) = 0.0f;
    }
    fn_80034044(a, p, s);
}
