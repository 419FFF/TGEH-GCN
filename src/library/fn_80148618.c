#include "common.h"

void fn_80148618(s32 addr,s32 len,s32 offset,s32 callback) {
    extern s32 lbl_80231F68[][5], lbl_8026C984, lbl_8026C968;
    void fn_80148930(s32,s32);
    s32 (*queue)[5]=lbl_80231F68;
    s32 start;
    s32 block=offset & ~0x7fff;
    if (block==0) start=0;
    else start=block+lbl_8026C968;
    queue[0][0]=2;
    queue[0][3]=start;
    queue[0][4]=callback;
    queue[1][0]=1;
    queue[1][1]=addr;
    queue[1][2]=len;
    queue[1][3]=offset;
    queue[1][4]=callback;
    queue[2][0]=-1;
    lbl_8026C984=0;
    fn_80148930(start,callback);
}
