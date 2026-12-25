#include "common.h"

extern int lbl_8026A380;
extern void fn_8005A7FC(void *p);
extern void fn_800056D4(void *obj, int a);
extern void fn_800AEEA8(void *obj);
extern float fn_80185FA8(void *a, void *b);
extern int fn_800AE1D0(void *obj, char *name, int def);
extern int fn_800AE6A4(void *obj, char *name);
extern char lbl_801BD6E0[];
extern char lbl_801BD6EC[];
extern char lbl_801BD6F4[];
void fn_8001BC78(char *obj)
{
    int *s;

    *(int *)(obj + 0x100) = fn_800AE6A4(obj, lbl_801BD6E0);
    s = (int *)(obj + 0x100);
    s[1] = fn_800AE1D0(obj, lbl_801BD6EC, 0);
    s[2] = fn_800AE1D0(obj, lbl_801BD6F4, 0);
}
