#include "common.h"

s32 fn_800EEFCC(struct Obj_800EEFCC { char pad[0xCC]; s32 unkCC; struct { s32 active; f32 timer; } slot[2]; } *o, s32 a, s32 b)
{
    o->unkCC = 1;
    if (o->slot[a].active) {
        if (o->slot[a].timer > 0.0f) {
            o->slot[a].timer -= 1.0f;
        } else {
            o->slot[a].active = 0;
            return 1;
        }
    } else if (o->slot[b].active) {
        if (o->slot[b].timer > 0.0f) {
            o->slot[b].timer -= 1.0f;
        } else {
            o->slot[b].active = 0;
            return 1;
        }
    }
    return 0;
}
