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
void fn_80022C84(void)
{
    char buf[256];

    lbl_8026A3BC = fn_800ABB20(6, lbl_8026A3BC);
    fn_80132F1C(buf, lbl_801BDF8C, lbl_8026A3BC + 1);
    fn_80128CEC(fn_80129604(lbl_8026BE9C, buf), 0);
}
