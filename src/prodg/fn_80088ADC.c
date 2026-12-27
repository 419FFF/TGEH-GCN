#include "common.h"

typedef struct { f32 x, y, z; } Vec88ADC;
typedef struct { s32 state; Vec88ADC pos; } Work88ADC;
typedef struct { u8 pad0[0x17C]; Work88ADC *work; } Obj88ADC;
typedef struct { u8 pad0[0x14C]; u32 flags; } Actor88ADC;

extern void fn_8015D940(Obj88ADC *);
extern void *fn_80169720(s32, s32, s32);

void fn_80088ADC(Obj88ADC *obj, Actor88ADC *actor)
{
    Work88ADC *work;

    fn_8015D940(obj);
    work = fn_80169720(sizeof(Work88ADC), 1, 0);
    obj->work = work;
    work->state = 0;
    work->pos.x = 0.0f;
    work->pos.y = 0.0f;
    work->pos.z = 0.0f;
    actor->flags &= ~2;
}
