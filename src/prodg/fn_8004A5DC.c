#include "common.h"

typedef struct {
    unsigned int min;
    unsigned int max;
} Range4A;
typedef struct {
    char pad0[0x58];
    Range4A *range;
    char pad5C[0x48];
    char unkA4[0x9c];
    char unk140[0x20];
    char unk160[4];
} Obj4A;
extern float fn_800B3A64(void *);
extern int fn_8003F3B8(void *, void *, void *);

int fn_8004A5DC(char *a, Obj4A *b)
{
    int ok = 1;

    if (b->range != 0) {
        float t;
        ok = 0;
        t = fn_800B3A64(a + 0x64);
        if (t > (float)b->range->min && t < (float)b->range->max) {
            ok = 1;
        }
    }
    if (ok && fn_8003F3B8(b->unkA4, b->unk140, b->unk160)) {
        return 1;
    }
    return 0;
}
