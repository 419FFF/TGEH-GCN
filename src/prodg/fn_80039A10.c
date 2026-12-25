#include "common.h"

void fn_80039A10(int unused, char *obj)
{
    void fn_800B31A8(int, int, int, int, float, float);
    extern const float lbl_801BF908[];
    int *p = *(int **)(obj + 0x324);
    fn_800B31A8(*(int *)(obj + 0x280), 1, p[0], p[1], *(float *)&p[2], lbl_801BF908[0]);
    *(int *)(obj + 0x334) = 0;
    *(int *)(obj + 0x1C4) = 0;
}
