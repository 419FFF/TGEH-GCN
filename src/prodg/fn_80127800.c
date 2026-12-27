#include "common.h"

typedef struct {
    char *str;
    float scale;
    float x;
    float y;
    char buf[0x80];
} Info80127800;

extern int lbl_8026AC60;
extern int lbl_8026AC70;
extern int fn_80174DBC(const char *);
extern void fn_801341C8(char *, const char *);
extern unsigned int fn_8013424C(const char *);
extern void fn_80183C18(int);
extern void fn_801752C4(int, int);
extern void fn_80174F18(int, int, Info80127800 *);
extern void fn_80174E84(int, int, Info80127800 *);

void fn_80127800(u8 *arg0, int *arg1, const char *arg2, int arg3)
{
    Info80127800 info;
    unsigned int i;

    *arg1 = fn_80174DBC("sound");
    arg0[0x1A]++;
    lbl_8026AC60++;
    info.str = info.buf;
    fn_801341C8(info.buf, arg2);
    for (i = 0; i < fn_8013424C(info.str); i++) {
        signed char c = info.str[i];
        if (c >= 'A' && c <= 'Z')
            c += 0x20;
        info.str[i] = c;
    }
    fn_80183C18(lbl_8026AC70);
    info.scale = 1.0f;
    info.y = *(float *)(arg0 + 0x38);
    info.x = *(float *)(arg0 + 0x34);
    fn_801752C4(*arg1, 0);
    if (arg3 != 0)
        fn_80174F18(*arg1, 0, &info);
    else
        fn_80174E84(*arg1, 0, &info);
    fn_80183C18((int)"");
}
