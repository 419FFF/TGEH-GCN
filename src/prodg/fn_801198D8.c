#include "common.h"

extern unsigned lbl_8026C5E0;
extern void **lbl_80225FA8[];
extern unsigned *fn_80119F2C(void *);
extern void **fn_801714B0(void *);
void fn_801198D8(void **obj)
{
    unsigned i;
    unsigned *entry;
    void **node;
    for(i=0;i<lbl_8026C5E0;i++)
        if(lbl_80225FA8[i][54]==obj) return;
    entry=fn_80119F2C(obj);
    entry[159]=0;
    entry[162]=0;
    for(node=obj[12];node;node=node[3]){
        if(!(((unsigned short *)node[0])[16]&16))
            fn_801198D8(fn_801714B0(node[0]));
    }
}
