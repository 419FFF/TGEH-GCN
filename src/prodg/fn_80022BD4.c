#include "common.h"

extern void *fn_80129684(void *name);
extern void fn_801295E8(void *p, float f);
extern void fn_80128CB0(void *p, int a, int b);
extern void fn_80128E50(void *p);
extern int fn_80132F1C(char *buf, const char *fmt, ...);
extern char *lbl_8026BE9C;
extern char lbl_801BDF84[];
void fn_80022BD4(void *name, int a, int b, float f)
{
    void *p = fn_80129684(name);

    if (p != 0) {
        fn_801295E8(p, f);
        fn_80128CB0(p, a, b);
    }
}
