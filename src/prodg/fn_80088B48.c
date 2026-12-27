#include "common.h"

extern void fn_8015D95C(char *obj);
extern void fn_80169C38(void *p);

void fn_80088B48(char *obj)
{
    fn_8015D95C(obj);
    fn_80169C38(*(void **)(obj + 0x17c));
}
