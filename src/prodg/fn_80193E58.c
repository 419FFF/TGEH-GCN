#include "common.h"

typedef struct {
    s64 frequency;
    s64 last;
    s64 elapsed;
    s32 paused;
} Timer;
extern s64 fn_80140560(void);
extern s64 fn_80138820();

s32 fn_80193E58(Timer *timer) {
    s64 now;

    if (timer->paused == 0) {
        now = fn_80140560();
        timer->elapsed += now - timer->last;
        timer->last = now;
    }
    return fn_80138820(timer->elapsed, timer->frequency);
}
