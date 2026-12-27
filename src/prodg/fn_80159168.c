#include "common.h"

typedef struct { u16 unk, count, pad, id; int unused; void **slots; } Entry;
extern Entry *fn_8015FC90(u16 *, int);
int fn_80159168(u16 **p)
{
    int result;
    if (!fn_8015FC90(p[12], 0)) result = 0;
    else {
        p[12][21]--;
        result = 1;
    }
    return result;
}
