#include "common.h"

void fn_80023C8C(char *obj, float *a, float *b, int flag, float t)
{
    float *pos;
    float *dir;

    *(float *)(obj + 0x204) = t;
    *(float *)(obj + 0x200) = 0.0f;
    pos = (float *)(obj + 0x128);
    pos[0] = a[0];
    pos[1] = a[1];
    pos[2] = a[2];
    dir = (float *)(obj + 0x134);
    dir[0] = b[0];
    dir[1] = b[1];
    dir[2] = b[2];
    *(int *)(obj + 0x1cc) = flag;
    if (flag != 0) {
        *(int *)(obj + 0x1c8) = 1;
    }
}
