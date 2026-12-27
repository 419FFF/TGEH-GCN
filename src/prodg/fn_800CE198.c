#include "common.h"

extern char *lbl_8026C2BC;
extern float lbl_8026C2C0;
extern void fn_800AED80(int);
extern void fn_800CDE28(int);
extern void fn_800CDBD8(void);

void fn_800CE198(int arg)
{
    char *p = lbl_8026C2BC;

    *(int *)(p + 0x17CC) = 1;
    *(int *)(p + 0x17D0) = 1;
    fn_800AED80(*(int *)(p + 0x1744));
    fn_800CDE28(arg);
    *(unsigned short *)(*(char **)(p + 0x1748) + 0x20) &= ~4;
    fn_800CDBD8();
    lbl_8026C2C0 = 0.0f;
}
