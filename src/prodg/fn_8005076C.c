#include "common.h"

typedef struct {
    char pad0[0x74];
    f32 unk74;
} Anim;

typedef struct {
    s32 unk0;
    Anim *anim;
    f32 unk8;
} AnimInfo;

typedef struct {
    s32 state;
    char pad4[0x60];
    Anim *anim;
    s32 unk68;
    char pad6C[0x14];
    s32 unk80;
} Work;

typedef struct {
    char pad0[0x100];
    Work *work;
    char pad104[0x1C];
    AnimInfo info;
} Actor;

void *fn_80169720(s32, s32, s32);
void fn_8004AA00(Actor *, Work *);
void fn_80050318(Actor *, Work *);
s32 fn_80042FF0(s32, s32, Anim *, Actor *);
extern s32 lbl_8026BED4;

void fn_8005076C(Actor *actor) {
    Work *work;
    AnimInfo *info;
    Anim *anim;

    work = fn_80169720(0x264, 1, 1);
    info = &actor->info;
    actor->work = work;
    work->state = 2;
    fn_8004AA00(actor, work);
    anim = info->anim;
    work->anim = anim;
    work->unk80 = (s32)(info->unk8 / anim->unk74) * 2;
    work->unk68 = fn_80042FF0(lbl_8026BED4, work->unk80, anim, actor);
    fn_80050318(actor, work);
}
