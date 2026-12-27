#include "common.h"

typedef struct {
    u32 start;
    u32 end;
    f32 speed;
} Range_F06A4;

typedef struct {
    u8 pad0[4];
    char *model;
    u8 pad8[0x80];
    Range_F06A4 *range;
} Obj_F06A4;

Range_F06A4 *fn_800AE1D0(void *, const char *, int);
f32 fn_800B3A64(void *);
void fn_800B39CC(void *, int, u32, u32, f32, f32);

int fn_800F06A4(Obj_F06A4 *self, const char *name, int step, f32 pos, f32 limit, f32 blend)
{
    Range_F06A4 *range = fn_800AE1D0(self->model, name, 0);

    if (range != self->range && pos > 0.0f) {
        self->range = range;
        fn_800B39CC(self->model + 0x64, 1, range->start, range->start, range->speed, blend);
        return 1;
    }
    if (pos >= limit) {
        f32 frame = fn_800B3A64(self->model + 0x64) + step;

        if (step > 0) {
            if (frame > self->range->end) {
                frame = self->range->start;
            }
        } else if (step < 0) {
            if (frame < self->range->start) {
                frame = self->range->end;
            }
        }
        fn_800B39CC(self->model + 0x64, 1, frame, frame, range->speed, blend);
        return 1;
    }
    return 0;
}
