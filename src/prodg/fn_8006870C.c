#include "common.h"

void fn_8006870C(int x,int y,int color,const char *fmt,...) {
    int fn_80132FF4(char *,const char *,void *);
    void fn_80068584(int,int,int,char *);
    struct Args { int index; void *overflow, *save; } ap[1];
    char buf[256];
    char *out = buf;
    *ap = *(struct Args *)__builtin_saveregs();
    fn_80132FF4(out,fmt,ap);
    fn_80068584(x,y,color,out);
}
