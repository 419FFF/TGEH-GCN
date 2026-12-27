#include "common.h"

int fn_80003E3C(char *obj)
{
    int result = 1;

    if (!(*(unsigned int *)(obj + 0x164) & 0xFFFF0000)) {
        result = 0;
    }
    return result;
}
