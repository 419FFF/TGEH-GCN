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

void fn_800DA5F8(void) {
    fn_8011585C(lbl_801CA5D0, 1);
    fn_800043BC(lbl_8026BE9C, **(int **)(*(char **)(lbl_8026C354 + 0x2c) + 0x2c));
    fn_800CBE9C(4, 0);
}
