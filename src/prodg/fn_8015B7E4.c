#include "common.h"

extern int fn_80183D48(void *);
extern void fn_80164FE0(void *,void **);
extern void fn_80169C38(void *);
extern void *fn_80169720(unsigned,int,int);
extern double fn_80133050(const char *);
extern void **fn_80155E68(void *,int);
extern void *fn_8015F140(void *,void *);
void fn_8015B7E4(void *unused,unsigned *table)
{
    unsigned i;
    for(i=0;i<table[1];i++)
        fn_80169C38(((void **)table[2])[i]);
    fn_80169C38((void *)table[2]);
    fn_80169C38(table);
}
