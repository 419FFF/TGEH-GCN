#include "common.h"

void fn_80162A60(void *arg0, f32 x, f32 y, f32 z) {
    typedef struct { f32 x, y, z; } V;
    typedef struct { u8 pad[8]; s32 count; V *v; } S;
    S *s = arg0;

    s->v[s->count].x = x;
    s->v[s->count].y = y;
    s->v[s->count].z = z;
    s->count++;
}
