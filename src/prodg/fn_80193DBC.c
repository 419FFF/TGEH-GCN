#include "common.h"

void *fn_80193DBC(float d) {
    extern void *fn_80169720(int, int, int);
    extern long long fn_80140560();
    extern float fn_801381FC();
    extern long long fn_801A01F4();
    struct timer {
        long long period;
        long long start;
        long long elapsed;
    };
    struct info {
        char pad[0xF8];
        unsigned int busClock;
    };
    struct timer *p;
    long long now;
    long long ticks;

    p = (struct timer *)fn_80169720(0x20, 0x20, 1);
    now = fn_80140560();
    ticks = ((struct info *)0x80000000)->busClock / 4;
    p->start = now;
    p->elapsed = 0;
    p->period = fn_801A01F4(fn_801381FC(ticks) / d);
    return p;
}
