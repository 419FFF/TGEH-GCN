#include "common.h"

extern char lbl_801CA5D0[];
extern char lbl_801CA398[];
extern int lbl_8026BE9C;
extern char *lbl_8026C354;
extern void fn_8011585C(char *name, int a);
extern void fn_800043BC(int a, int b);
extern void fn_800CBE9C(int a, int b);
extern char *fn_800ADFD8(char *name);
extern int fn_800CCCA4(int a);
extern void fn_800CC010(int a);
extern void fn_80169C38(int a);

void fn_800DA5A4(void) {
    char *p = fn_800ADFD8(lbl_801CA398);

    if (fn_800CCCA4(4) != 0) {
        fn_800CC010(4);
    }
    fn_80169C38(*(int *)(p + 0x100));
}
