#include "common.h"

typedef struct {
    u8 pad0[0x2A];
    u16 count;
} Pool;

typedef struct {
    u8 pad0[0x30];
    Pool *pool;
} PoolOwner;

extern s32 fn_8015FC90(Pool *, s32);

s32 fn_80159950(PoolOwner *owner)
{
    s32 result;

    if (fn_8015FC90(owner->pool, 0) == 0) {
        result = 0;
    } else {
        owner->pool->count--;
        result = 1;
    }
    return result;
}
