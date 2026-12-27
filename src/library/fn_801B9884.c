#include "common.h"

extern int lbl_80269B00[][68];
extern void fn_801B98E8(void);
extern void fn_801B97A8(void);
extern int fn_801B3FE0(int,void (*)(void));
extern int fn_801B3EAC(int,void (*)(void));
int fn_801B9884(int channel,unsigned addr,unsigned size,unsigned buffer,unsigned callback)
{
    int *p=lbl_80269B00[channel];
    if(p[0] == 0) return -3;
    p[53]=callback;
    p[43]=size >> 9;
    p[44]=addr;
    p[45]=buffer;
    return fn_801B3EAC(channel,fn_801B97A8);
}
