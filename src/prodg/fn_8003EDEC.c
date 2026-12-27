#include "common.h"

typedef struct {
    u8 pad0[0x18];
    u16 start;
    u16 end;
} Frames_8003EDEC;

typedef struct {
    u8 pad0[0x10];
    Frames_8003EDEC **anim;
} Model_8003EDEC;

typedef struct {
    u8 pad0[0x64];
    u8 ctrl[0x20];
    Model_8003EDEC *model;
} Obj_8003EDEC;

typedef struct {
    u32 from;
    u32 to;
    f32 speed;
} Range_8003EDEC;

extern f32 fn_800B3A64(void *ctrl);
extern void fn_800B39CC(void *ctrl, s32 mode, u32 from, u32 to, f32 speed, f32 blend);
extern void fn_800B3A9C(void *ctrl, f32 frame);

void fn_8003EDEC(Obj_8003EDEC *obj, Range_8003EDEC *range, s32 loop) {
    f32 frame = fn_800B3A64(obj->ctrl);
    Frames_8003EDEC *frames = *obj->model->anim;
    f32 lo, hi, t;

    lo = frames->start;
    hi = frames->end;
    {
        f32 d = hi - lo;
        if (lo == hi) {
            t = 0.0f;
        } else {
            t = (frame - lo) / d;
        }
    }
    lo = range->from;
    hi = range->to;
    frame = t * (hi - lo) + lo;

    if (loop) {
        fn_800B39CC(obj->ctrl, 2, range->from, range->to, range->speed, 0.2f);
    } else {
        fn_800B39CC(obj->ctrl, 1, range->from, range->to, range->speed, 0.2f);
    }
    fn_800B3A9C(obj->ctrl, frame);
}
