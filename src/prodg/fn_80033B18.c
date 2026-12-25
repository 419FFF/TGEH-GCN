#include "common.h"

typedef struct { f32 x, y, z; } Vec_80033B18;
typedef struct { u8 pad0[0x2C]; void *model; u8 pad1[0x64 - 0x30]; u8 anim[4]; } Obj_80033B18;
typedef struct {
    u8 pad0[0x90]; f32 timer;
    u8 pad1[0x330 - 0x94]; f32 speed; f32 decel; f32 time; f32 duration; Vec_80033B18 pos;
} State_80033B18;
typedef struct { s32 a; s32 b; f32 c; } Frames_80033B18;
extern void *fn_800AE1D0(void *, const char *, s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern void fn_8016FFF0(void *, f32 (*)[4]);
static inline void vecCopy_80033B18(Vec_80033B18 *v, const f32 *s)
{
    f32 x = s[0];
    f32 y = s[1];
    v->x = x;
    v->y = y;
    v->z = s[2];
}
void fn_80033B18(Obj_80033B18 *obj, State_80033B18 *state)
{
    f32 m[4][4];
    Frames_80033B18 *frames;
    f32 speed;

    frames = fn_800AE1D0(obj, "AnimationFramesSkid", 0);
    fn_800B39CC(obj->anim, 1, frames->a, frames->b, frames->c, 0.2f);
    state->time = 0.0f;
    state->duration = 0.3f;
    speed = *(f32 *)fn_800AE1D0(obj, "SpeedRun", 0);
    state->speed = speed;
    state->decel = -speed / state->duration;
    fn_8016FFF0(obj->model, m);
    vecCopy_80033B18(&state->pos, m[3]);
    state->timer = 0.0f;
}
