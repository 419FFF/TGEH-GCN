#include "common.h"

int fn_8015DE90(char *obj)
{
    int (*cb)(char *) = *(int (**)(char *))(*(char **)(obj + 0x50) + 0x148);

    if (cb != 0)
        return cb(obj);
    return *(int *)(obj + 0x17c);
}
