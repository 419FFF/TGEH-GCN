#include "common.h"

extern int lbl_8026A360;
extern void *lbl_8026A358;
extern int lbl_8026A35C;
extern void fn_800B2E70(int a);
extern void fn_80169C38(void *p);

void fn_8000B7DC(char *obj)
{
    int *s = *(int **)(obj + 0x100);

    fn_800B2E70(s[0x8 / 4]);
    fn_800B2E70(s[0x10 / 4]);
    fn_800B2E70(s[0xC / 4]);
    fn_80169C38(s);
    if (--lbl_8026A360 == 0) {
        fn_80169C38(lbl_8026A358);
        lbl_8026A358 = 0;
        lbl_8026A35C = 0;
    }
}
