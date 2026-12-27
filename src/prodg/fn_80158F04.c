#include "common.h"

extern int lbl_8026CAF0;
int fn_80155D88(int, int);
int fn_8015F428(int);
int fn_8015F140(int, int);

int fn_80158F04(int q, unsigned int mode)
{
    int obj = fn_80155D88(lbl_8026CAF0, 0x3c);
    switch (mode) {
    case 1:
        *(int *)(obj + 0x1c) = fn_8015F140(q, 0);
        break;
    case 2:
        *(int *)(obj + 0x1c) = fn_8015F140(q, 1);
        break;
    case 3:
        *(int *)(obj + 0x1c) = fn_8015F428(q);
        *(unsigned short *)(obj + 2) |= 1;
        break;
    }
    return obj;
}
