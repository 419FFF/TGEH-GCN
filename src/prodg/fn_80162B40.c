#include "common.h"

extern void fn_80162AA8(void *, void *, void *);
extern void *fn_80169720(int, int, int);
extern void fn_80169C38(void *);

typedef struct {
    char pad0[0x68];
    unsigned short count;
    unsigned short *data;
} S80162B40;

S80162B40 *fn_80162B40(S80162B40 *a, S80162B40 *b) {
    S80162B40 *result;
    unsigned short *out;
    unsigned int i;

    result = fn_80169720(0x70, 1, 0);
    result->count = a->count + b->count;
    out = fn_80169720((a->count + b->count) * 8, 1, 1);
    result->data = out;
    for (i = 0; i < a->count * 4; i++) {
        *out++ = a->data[i];
    }
    for (i = 0; i < b->count * 4; i++) {
        *out++ = b->data[i];
    }
    fn_80162AA8(result, a, b);
    fn_80169C38(a->data);
    fn_80169C38(b->data);
    fn_80169C38(a);
    fn_80169C38(b);
    return result;
}
