#include "common.h"

typedef struct AnimCounter {
    u8 start;
    u8 count;
    u8 cur;
    u8 flags;
} AnimCounter;

void fn_800A9C90(AnimCounter *a) {
    if (a->cur < a->start) {
        a->flags |= 2;
    } else if (a->cur < a->count + a->start) {
        a->flags &= ~2;
    }
    a->cur++;
    if (a->cur == a->count + a->start) {
        a->cur = 0;
    }
}
