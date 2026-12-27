#include "common.h"

typedef struct { unsigned int start, end; float rate; } AnimRange;
typedef struct { char state; float length; float t; } DeathAnim;
extern void *fn_800AE1D0(void *, const char *, int);
extern void fn_800B39CC(void *, int, unsigned int, unsigned int, float, float);
extern void fn_800044D4(void *, int, int, float);

void fn_80003EC0(char *obj)
{
    DeathAnim *d = (DeathAnim *)(obj + 0x100);
    AnimRange *r = (AnimRange *)fn_800AE1D0(obj, "animationframesdeath", 0);

    fn_800B39CC(obj + 0x64, 1, r->start, r->end, r->rate, 0.2f);
    d->state = 0;
    d->length = (float)(r->end - r->start) / r->rate;
    d->t = 0.0f;
    fn_800044D4(obj + 0x140, 0, 0, d->length);
    *(unsigned short *)(obj + 0x10) |= 0x80;
    *(float *)fn_800AE1D0(obj, "CurrentHealth", 3) = 0.0f;
}
