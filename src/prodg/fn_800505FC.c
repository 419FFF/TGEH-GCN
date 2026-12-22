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
    char pad4[0x24];
    void *unk28;
    char pad2C[0x34];
    s32 unk60;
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
void *fn_800AE1D0(Actor *, const char *, s32);
s32 fn_80042FF0(s32, s32, Anim *, Actor *);
extern const char lbl_801C0C6C[];
extern s32 lbl_8026BED4;

void fn_800505FC(Actor *actor) {
    Work *work;

    work = fn_80169720(0x264, 1, 1);
    actor->work = work;
    work->state = 1;
    fn_8004AA00(actor, work);
    work->unk28 = fn_800AE1D0(actor, lbl_801C0C6C, 0);
    fn_80050318(actor, work);
}
