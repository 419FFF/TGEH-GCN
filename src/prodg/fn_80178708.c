#include "common.h"

typedef struct {
    u16 time;
    u16 value;
} Point_80178708;

void fn_80178708(u8 *obj, s32 *index, s32 *time, s32 flags, s32 count, Point_80178708 *points, s32 loopAt,
                 s32 loopTo, u8 holdAt, s32 *out, s32 *accum, u8 *done, s32 *step, u8 mask) {
    if (*index < count) {
        if (*time == points[*index].time) {
            s32 i, next, t0, t1, v0, v1, start, end, span;

            if ((flags & 4) && *index == loopAt) {
                *index = loopTo;
                *time = points[loopTo].time;
            }
            i = *index;
            next = i + 1;
            t0 = points[i].time;
            t1 = points[next].time;
            v0 = points[i].value;
            v1 = points[next].value;
            start = v0 << 16;
            end = v1 << 16;
            if (i == count - 1) {
                *out = v0;
                *done = 1;
                obj[2] |= mask;
                return;
            }
            if ((flags & 2) && i == holdAt && obj[0x61] == 0) {
                *out = v0;
                obj[2] |= mask;
                return;
            }
            span = t1 - t0;
            if (span != 0) {
                *step = (end - start) / span;
            } else {
                *step = 0;
            }
            *accum = start;
            (*index)++;
        } else {
            *accum += *step;
        }
    }
    *out = *(s16 *)accum;
    (*time)++;
    obj[2] |= mask;
}
