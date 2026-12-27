#include "common.h"

extern int lbl_8026ACE0;
extern int fn_80134B90(void *, const char *, void *);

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

int fn_80132FF4(char *str, const char *fmt, void *ap) {
    int ret;
    StrFile f;

    f.flags = 0x208;
    f.base = f.p = (unsigned char *)str;
    f.size = f.w = 0x7fffffff;
    f.data = lbl_8026ACE0;
    ret = fn_80134B90(&f, fmt, ap);
    *f.p = 0;
    return ret;
}
