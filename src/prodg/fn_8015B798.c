#include "common.h"

extern int fn_80183D48(void *);
extern void fn_80164FE0(void *,void **);
extern void fn_80169C38(void *);
extern void *fn_80169720(unsigned,int,int);
extern double fn_80133050(const char *);
extern void **fn_80155E68(void *,int);
extern void *fn_8015F140(void *,void *);
void *fn_8015B798(void *p)
{
    void *result;
    if(!fn_80183D48(p)) return 0;
    {
        fn_80164FE0(p,&result);
        return result;
    }
}
