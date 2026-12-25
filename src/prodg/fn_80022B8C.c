#include "common.h"

extern int lbl_8026BED4;
extern void *lbl_8026BE9C;
extern void fn_800430B4(int a, int b);
extern void fn_800B2E70(int a);
extern void fn_80169C38(void *p);
extern void *fn_80129604(void *a, int b);
extern void fn_80128CEC(void *a, int b);
extern const float lbl_801BD5C8;
extern const float lbl_801BD5CC;
extern const float lbl_801BD5D0;
extern const float lbl_801BD5D4;
void fn_80022B8C(int a, int b)
{
    void *p = fn_80129604(lbl_8026BE9C, a);

    if (p != 0) {
        fn_80128CEC(p, b);
    }
}
