#include "common.h"

typedef struct { s32 handle; s32 pad[4]; } Slot80175648;
typedef struct { u8 pad[0xE8]; Slot80175648 slots[1]; } Obj80175648;
extern int fn_8018EA5C(int handle);

int fn_80175648(Obj80175648 *obj)
{
    u32 i;

    for (i = 0; i < 1; i++) {
        if (obj->slots[i].handle)
            return fn_8018EA5C(obj->slots[i].handle);
    }
    return 0;
}
