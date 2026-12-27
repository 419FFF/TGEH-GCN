#include "common.h"

extern int lbl_8026BE9C;
extern int lbl_8026BEA0;
extern int lbl_8026BEA4;
extern void fn_80134090(char *, const char *);
extern void fn_80183C18(const char *);
extern int fn_80185B68(void);
extern void fn_80132F1C(char *, const char *, ...);
extern int fn_800B2E24(int, char *);
extern int fn_800AE1D0(int, char *, int);

void fn_800301B8(int arg0, char *arg1)
{
    char buf[0x80];
    char name[0x40];
    int *p = (int *)(arg1 + 0x330);
    int n;

    if (lbl_8026BE9C == lbl_8026BEA4) {
        __builtin_strcpy(name, "testyakko");
    } else if (lbl_8026BE9C == lbl_8026BEA0) {
        __builtin_strcpy(name, "wakko");
    } else {
        __builtin_strcpy(name, "dot");
    }
    p[1] = 0;
    __builtin_strcpy(buf, "models/");
    fn_80134090(buf, name);
    fn_80134090(buf, "/");
    fn_80183C18(buf);
    n = (fn_80185B68() & 3) + 1;
    fn_80132F1C(buf, "swimidle%d", n);
    p[0] = fn_800B2E24(arg0, buf);
    fn_80132F1C(buf, "AnimationFramesSwimIdle%d", n);
    p[2] = fn_800AE1D0(arg0, buf, 0);
    fn_80183C18("");
}
