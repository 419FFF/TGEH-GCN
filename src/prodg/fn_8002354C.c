#include "common.h"

extern int lbl_8026A3BC;
extern void *lbl_8026BE9C;
extern int fn_800ABB20(int a, int b);
extern int fn_80132F1C(char *buf, const char *fmt, ...);
extern void *fn_80129604(void *a, char *name);
extern void fn_80128CEC(void *p, int b);
extern void *fn_800AE1D0(void *obj, char *name, int def);
extern char lbl_801BDF8C[];
extern char lbl_801BDFF4[];
extern char lbl_801BE008[];
void fn_8002354C(char *obj, int b)
{
    int *s = *(int **)(obj + 0x100);

    if (s[0] == 0x43) {
        s[0x338 / 4] = 1;
        s[0x33c / 4] = b;
        s[0x340 / 4] = (int)fn_800AE1D0(obj, lbl_801BDFF4, 1);
        *(float *)&s[0x354 / 4] = *(float *)fn_800AE1D0(obj, lbl_801BE008, 1);
    }
}
