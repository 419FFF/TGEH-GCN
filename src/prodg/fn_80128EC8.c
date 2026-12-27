#include "common.h"

extern int fn_801280A0(char *);
void fn_80128EC8(char *obj)
{
    if (fn_801280A0(obj)) {
        *(float *)(obj + 0x9C) += 25.0f;
        if (*(float *)(obj + 0x9C) > 1.0f) {
            *(float *)(obj + 0x9C) = 1.0f;
        }
    } else {
        *(float *)(obj + 0x9C) -= 25.0f;
        if (*(float *)(obj + 0x9C) < 0.0f) {
            *(float *)(obj + 0x9C) = 0.0f;
        }
    }
}
