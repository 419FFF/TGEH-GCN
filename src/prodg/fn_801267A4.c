#include "common.h"

typedef struct { unsigned char cur; char pad1[3]; char *name; unsigned char count; unsigned char vals[1]; } Char_1267A4;
extern int lbl_8026BE9C;
extern int lbl_8026BEA4;
extern int lbl_8026BEA0;
extern int lbl_8026BEA8;
extern char *strcpy(char *, const char *);
extern unsigned char fn_800ABB20(unsigned char, unsigned char);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_80129EA4(int, char *);

void fn_801267A4(Char_1267A4 *yakko, Char_1267A4 *wakko, Char_1267A4 *dot)
{
    char suffix[64];
    char buf[64];
    Char_1267A4 *p = 0;

    if (lbl_8026BE9C == lbl_8026BEA4) {
        p = yakko;
        strcpy(suffix, "_YAKKO");
    }
    if (lbl_8026BE9C == lbl_8026BEA0) {
        p = wakko;
        strcpy(suffix, "_WAKKO");
    }
    if (lbl_8026BE9C == lbl_8026BEA8) {
        p = dot;
        strcpy(suffix, "_DOT");
    }
    if (p) {
        p->cur = fn_800ABB20(p->count, p->cur);
        fn_80132F1C(buf, "%s%d%s", p->name, p->vals[p->cur], suffix);
        fn_80129EA4(lbl_8026BE9C, buf);
    }
}
