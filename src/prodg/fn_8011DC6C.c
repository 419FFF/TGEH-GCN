#include "common.h"

extern int fn_80125E94(void *);
extern void fn_80128E50(int);

int fn_8011DC6C(void *arg0, int *arg1)
{
    if (fn_80125E94(arg0)) {
        fn_80128E50(*arg1);
    }
    return 1;
}
