#include "common.h"

int *fn_80157258(char *name)
{
    extern void fn_801341C8(char *, const char *);
    extern int fn_8013424C(const char *);
    extern void fn_80134090(char *, const char *);
    extern int fn_80183D48(char *);
    extern int fn_80165320(char *);
    extern int *fn_801653A8(int);
    extern void fn_80165504(int);
    extern void fn_80164FE0(char *, int **);
    extern const char lbl_801DDC68[];
    char buf[0x100];
    int *res;

    fn_801341C8(buf, name);
    buf[fn_8013424C(buf) - 3] = 0;
    fn_80134090(buf, lbl_801DDC68);
    if (fn_80183D48(buf)) {
        int h = fn_80165320(buf);
        res = fn_801653A8(h);
        res[0] = 1;
        res[2] = (int)fn_801653A8(h);
        fn_80165504(h);
    } else if (fn_80183D48(name)) {
        fn_80164FE0(name, &res);
    } else {
        return 0;
    }
    return res;
}
