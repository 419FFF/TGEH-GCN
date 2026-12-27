#include "common.h"

typedef struct V3_8004A7D4 {
    float x, y, z;
} V3_8004A7D4;
typedef struct Range_8004A7D4 {
    unsigned int start, end;
} Range_8004A7D4;
typedef struct Obj_8004A7D4 {
    char pad0[0x58];
    Range_8004A7D4 *range;
    char pad5C[0xE4];
    V3_8004A7D4 pos;
    char pad14C[0x14];
    V3_8004A7D4 unk160;
} Obj_8004A7D4;
extern float fn_800B3A64(void *);
extern int fn_80041784(void *, V3_8004A7D4 *, V3_8004A7D4 *);

static inline void copy_8004A7D4(V3_8004A7D4 *d, V3_8004A7D4 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

int fn_8004A7D4(char *a, Obj_8004A7D4 *b, void *c) {
    V3_8004A7D4 v;
    int ret = 0;
    float x;

    copy_8004A7D4(&v, &b->pos);
    if (b->range != 0) {
        x = fn_800B3A64(a + 0x64);
        if (x > b->range->start && x < b->range->end) {
            ret = fn_80041784(c, &b->pos, &b->unk160);
        }
    } else {
        ret = fn_80041784(c, &b->pos, &b->unk160);
    }
    return ret;
}
