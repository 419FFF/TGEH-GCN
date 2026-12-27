#include "common.h"

extern int fn_80183D48(void *);
extern void fn_80164FE0(void *,void **);
extern void fn_80169C38(void *);
extern void *fn_80169720(unsigned,int,int);
extern double fn_80133050(const char *);
extern void **fn_80155E68(void *,int);
extern void *fn_8015F140(void *,void *);
void fn_8015B6F4(unsigned *table,const char **values)
{
    unsigned i;
    ((float **)table[2])[table[1]]=fn_80169720(table[0]*4,1,1);
    for(i=0;i<table[0];i++)
        ((float **)table[2])[table[1]][i]=(float)fn_80133050(values[i]);
    table[1]++;
}
