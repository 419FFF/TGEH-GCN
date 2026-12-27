#include "common.h"

extern void fn_800430B4(int, int);
extern void fn_80169C38(void *);
extern int lbl_8026BED4;

void fn_8004998C(void *arg0)
{
    char *p = *(char **)((char *)arg0 + 0x100);

    fn_800430B4(lbl_8026BED4, *(int *)(p + 0x68));
    fn_80169C38(p);
}
