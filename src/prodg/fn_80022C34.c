#include "common.h"

extern void *fn_80129684(void *name);
extern void fn_801295E8(void *p, float f);
extern void fn_80128CB0(void *p, int a, int b);
extern void fn_80128E50(void *p);
extern int fn_80132F1C(char *buf, const char *fmt, ...);
extern char *lbl_8026BE9C;
extern char lbl_801BDF84[];
void fn_80022C34(int id)
{
    char buf[256];
    void *p;

    fn_80132F1C(buf, lbl_801BDF84, *(int *)(lbl_8026BE9C + 0xc), id);
    p = fn_80129684(buf);
    if (p != 0) {
        fn_80128E50(p);
    }
}
