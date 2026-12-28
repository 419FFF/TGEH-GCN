#include "common.h"

s32 fn_800677B8(void *arg, s32 i)
{
    struct Object { s32 pad[5], handles[10], states[2], ids[2]; } *obj = arg;
    s32 result = 0;
    if (!obj->handles[i] || obj->states[i] == 3 || obj->states[i] == 1)
        result = 1;
    return result;
}
