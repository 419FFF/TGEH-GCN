#include "common.h"

int fn_80174CD4(char *name)
{
    extern void fn_801341C8(char *, const char *);
    extern int fn_8013424C(const char *);
    extern void fn_80134090(char *, const char *);
    extern int fn_80183D48(char *);
    extern int fn_80165320(char *);
    extern void fn_80165504(int);
    extern int fn_8018DAE4(void);
    extern void fn_80169E14(void);
    extern void fn_80169E54(void);
    extern void *fn_801774B0(char *);
    extern int fn_8018DA58(void *);
    extern void fn_80169C38(void *);
    extern const char lbl_801DE760[];
    extern char *lbl_8026CBE4;
    char buf[0x100];
    int r;

    fn_801341C8(buf, name);
    buf[fn_8013424C(buf) - 3] = 0;
    fn_80134090(buf, lbl_801DE760);
    if (fn_80183D48(buf)) {
        int h = fn_80165320(buf);
        lbl_8026CBE4 = name;
        r = fn_8018DAE4();
        fn_80165504(h);
    } else {
        char *obj;
        fn_80169E14();
        obj = fn_801774B0(name);
        fn_80169E54();
        r = fn_8018DA58(obj);
        fn_80169C38(*(void **)(obj + 0x24));
        fn_80169C38(obj);
    }
    return r;
}
