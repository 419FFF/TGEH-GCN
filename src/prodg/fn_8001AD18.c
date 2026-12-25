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
void fn_8001AD18(char *obj)
{
    int *s = *(int **)(obj + 0x100);

    fn_800430B4(lbl_8026BED4, s[0x6c / 4]);
    fn_800B2E70(s[0x278 / 4]);
    fn_800B2E70(s[0x26c / 4]);
    fn_800B2E70(s[0x274 / 4]);
    fn_800B2E70(s[0x270 / 4]);
    if (s[0x268 / 4] != 0) {
        fn_800B2E70(s[0x268 / 4]);
    }
    fn_80169C38(s);
}
