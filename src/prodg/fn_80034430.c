#include "common.h"

typedef struct Trace_80034430 {
    u8 pad0[0x34];
    s32 flags;
    u8 pad38[0x4C];
    f32 normal[3];
    u8 pad90[0xA8];
} Trace_80034430;

typedef struct Actor_80034430 {
    s32 state;
    u8 pad4[0x8C];
    f32 velY;
    u8 pad94[0x200];
    void *sound;
    void *model;
    u8 pad29C[0x94];
    s32 started;
    u8 pad334[0xC];
    f32 time;
    f32 duration;
} Actor_80034430;

extern f32 lbl_8026A710;
extern s32 fn_800B3568(void *);
extern s32 fn_800B3824(void *);
extern void fn_800B31A8(void *, s32, s32, s32, f32, f32);
extern void fn_80034044(void *, Actor_80034430 *, Trace_80034430 *);
extern void fn_80186174(f32 *);

void fn_80034430(void *world, Actor_80034430 *actor) {
    Trace_80034430 trace;

    if (actor->started == 0 && fn_800B3568(actor->sound) == 0 && fn_800B3824(actor->model)) {
        fn_800B31A8(actor->model, 2, 0, 0xFFFF, 24.0f, 0.0f);
        actor->started = 1;
    }
    if (!(actor->time < actor->duration)) {
        actor->velY = 0.0f;
        actor->state = 0x2D;
    } else {
        actor->time += lbl_8026A710;
        fn_80034044(world, actor, &trace);
        if ((trace.flags & 0x40) && trace.normal[1] != 0.0f) {
            fn_80186174(trace.normal);
            if (trace.normal[1] < 0.9f) {
                actor->velY = 0.0f;
                actor->state = 0x2D;
            }
        }
    }
}
