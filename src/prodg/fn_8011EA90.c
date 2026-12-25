#include "common.h"

int fn_8011EA90(int unused, int *p)
{
    int fn_8012D32C(int);
    void fn_800056D4(int, int);
    int *obj = (int *)(p[0] + 0x120);
    obj[1] = fn_8012D32C(*(int *)(p[3] + 0x40));
    fn_800056D4(p[0], 0x11);
    return 1;
}
