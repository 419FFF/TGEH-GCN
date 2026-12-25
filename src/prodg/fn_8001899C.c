#include "common.h"

extern int lbl_8026BED4;
extern int lbl_8026A378;
extern void *lbl_8026A370;
extern int lbl_8026A374;
extern void fn_800430B4(int a, int b);
extern void fn_800B2E70(int a);
extern void fn_80169C38(void *p);
void fn_8001899C(char *obj)
{
    fn_800B2E70(*(int *)(*(char **)(obj + 0x100) + 0x1c));
    fn_80169C38(*(void **)(obj + 0x100));
}
