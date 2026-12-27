#include "common.h"

extern int fn_8015FC90(void *,int);
int fn_8015B8C4(unsigned short **obj)
{
    if(fn_8015FC90(obj[12],0)){
        obj[12][21]--;
        return 1;
    }
    return 0;
}
