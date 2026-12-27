#include "common.h"

struct Array773F0 {
    s32 unk0;
    u32 count;
    s32 items[1];
};

void fn_801773F0(struct Array773F0 *a, u32 i, s32 v)
{
    a->items[i] = v;
    if (a->count <= i) {
        a->count = i + 1;
    }
}
