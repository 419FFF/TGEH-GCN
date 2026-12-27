#include "common.h"

typedef struct {
    unsigned char *p;
    int r;
    int w;
    short flags;
    short file;
    unsigned char *base;
    int size;
    int unk18[17];
    int data;
} StrFile;
typedef struct {
    u8 gpr;
    u8 fpr;
    u16 reserved;
    void *overflow;
    void *save;
} ArgList;

extern int lbl_8026ACE0;
extern int fn_80134B90(void *, const char *, void *);

int fn_80132F1C(char *str, const char *fmt, ...) {
    int ret;
    ArgList ap;
    StrFile f;

    f.flags = 0x208;
    f.base = f.p = (unsigned char *)str;
    f.size = f.w = 0x7fffffff;
    f.data = lbl_8026ACE0;
    ap = *(ArgList *)__builtin_saveregs();
    ret = fn_80134B90(&f, fmt, &ap);
    *f.p = 0;
    return ret;
}
