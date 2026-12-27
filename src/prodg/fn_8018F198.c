#include "common.h"

extern void *fn_80183EEC(int,int);
extern void fn_80169C38(void *);
extern void fn_80194A14(void *);
extern int fn_8013CD30(void);
extern void fn_8013CD58(int);
extern void fn_80168888(void *,void *,void *);
extern int *fn_80169720(int,int,int);
extern char lbl_80242DD8[];
void *fn_8018F198(int arg) {
    int *p = fn_80169720(16,32,1);
    int state;
    p[3] = arg;
    state = fn_8013CD30();
    fn_80168888(lbl_80242DD8,p,p);
    fn_8013CD58(state);
    return p;
}
