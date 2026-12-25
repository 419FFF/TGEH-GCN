#include "common.h"

extern int lbl_8026BED4;
extern int lbl_8026A378;
extern void *lbl_8026A370;
extern int lbl_8026A374;
extern void fn_800430B4(int a, int b);
extern void fn_800B2E70(int a);
extern void fn_80169C38(void *p);
void fn_800180AC(char *obj)
{
    int *s = *(int **)(obj + 0x100);

    fn_800430B4(lbl_8026BED4, s[0x6c / 4]);
    fn_800B2E70(s[0x2bc / 4]);
    fn_800B2E70(s[0x2c0 / 4]);
    fn_80169C38(s);
    if (--lbl_8026A378 == 0) {
        fn_80169C38(lbl_8026A370);
        lbl_8026A370 = 0;
        lbl_8026A374 = 0;
    }
}
