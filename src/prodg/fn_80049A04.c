#include "common.h"

typedef struct { int id; int unk4; float speed; } Anim80049A04;
typedef struct { char pad[0x18]; unsigned short id; } Info80049A04;
typedef struct { char pad[0x10]; Info80049A04 **info; } Model80049A04;
typedef struct { char unk0[0x20]; } Sprite80049A04;
typedef struct { char pad[0x64]; Sprite80049A04 sprite; Model80049A04 *model; } Actor80049A04;
typedef struct { char pad[0x604]; float rate; } State80049A04;
typedef struct {
    char pad0[0x48];
    Anim80049A04 *walk;
    char pad4C[0x50 - 0x4C];
    Anim80049A04 *run;
    char pad54[0x68 - 0x54];
    State80049A04 *state;
} Owner80049A04;
extern float fn_800B3A64(Sprite80049A04 *);
extern void fn_800B3AFC(Sprite80049A04 *, float);

void fn_80049A04(Actor80049A04 *actor, Owner80049A04 *owner)
{
    int id = (*actor->model->info)->id;
    float speed;
    float rate;

    fn_800B3A64(&actor->sprite);
    if (id == owner->walk->id) {
        speed = owner->walk->speed;
    } else {
        speed = owner->run->speed;
    }
    rate = owner->state->rate;
    if (rate < 0.75f) {
        rate = 0.75f;
    }
    fn_800B3AFC(&actor->sprite, rate * speed);
}
