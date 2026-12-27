#include "common.h"

extern int fn_80126D80(int, int);
extern float lbl_8026ABE8;
void fn_80128F4C(char *obj)
{
    float value;
    if (!fn_80126D80(*(int *)(obj + 0x74), 2) && fn_80126D80(*(int *)(obj + 0x74), 1))
        value = lbl_8026ABE8;
    else if (fn_80126D80(*(int *)(obj + 0x74), 2) && !fn_80126D80(*(int *)(obj + 0x74), 1))
        value = 1.0f - lbl_8026ABE8;
    else
        value = 1.0f;
    *(float *)(obj + 0xA0) = value;
}
