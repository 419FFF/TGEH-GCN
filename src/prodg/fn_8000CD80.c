#include "common.h"

typedef struct { float x, y, z, w; } VecCD80;
typedef struct { VecCD80 row0, row1, row2, row3; } MtxCD80;
typedef struct { int type; int unk4; float unk8; } ParamsCD80;
typedef struct {
    int unk0;
    float unk4;
    int unk8;
    int unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    VecCD80 unk28;
    int unk38;
    int unk34_pad[0x19];
    float unkA0;
    VecCD80 unkA4;
    char unkB4[0x90];
    VecCD80 unk144;
} StateCD80;
typedef struct {
    char unk0[0x2c];
    int unk2C;
    char unk30[0xb4];
    VecCD80 pos;
    char unkF4[0xc];
    StateCD80 *state;
    char unk104[0x1c];
    ParamsCD80 params;
} ActorCD80;
extern void *lbl_8026BED4;
extern char lbl_801BC5F8[];
extern char lbl_801BC60C[];
extern char lbl_801BC618[];
extern char lbl_801BC624[];
extern char lbl_801BC634[];
extern char lbl_801BC644[];
extern char lbl_801BC65C[];
extern char lbl_801BC674[];
extern void *fn_80169720(int, int, int);
extern int fn_80042FF0(void *, int, int, void *);
extern void *fn_800AE1D0(void *, char *, int);
extern char *fn_800AE6A4(void *, char *);
extern void fn_8016FFF0(int, MtxCD80 *);
extern void fn_80187210(VecCD80 *, MtxCD80 *);
extern void fn_80186174(VecCD80 *);
extern float fn_800419FC(float, float);

static inline void copyCD80(VecCD80 *d, VecCD80 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_8000CD80(ActorCD80 *actor)
{
    MtxCD80 mtx;
    VecCD80 pos;
    VecCD80 facing;
    StateCD80 *state;
    ParamsCD80 *params;
    VecCD80 *v;

    state = fn_80169720(0x154, 1, 1);
    actor->state = state;
    params = &actor->params;
    state->unk8 = params->type;
    state->unk4 = params->unk8;
    ((int *)state)[0xd] = params->unk4;
    state->unkC = fn_80042FF0(lbl_8026BED4, 0x33, state->unk8, actor);
    state->unk10 = fn_800AE1D0(actor, lbl_801BC5F8, 0);
    state->unk18 = fn_800AE1D0(actor, lbl_801BC60C, 0);
    state->unk14 = fn_800AE1D0(actor, lbl_801BC618, 0);
    state->unkA0 = *(float *)fn_800AE1D0(actor, lbl_801BC624, 0);
    copyCD80(&state->unk28, (VecCD80 *)(fn_800AE6A4(actor, lbl_801BC634) + 0x54));
    v = fn_800AE1D0(actor, lbl_801BC634, 0);
    if (v) {
        copyCD80(&state->unk28, v);
    }
    state->unk1C = fn_800AE1D0(actor, lbl_801BC644, 0);
    state->unk20 = fn_800AE1D0(actor, lbl_801BC65C, 0);
    state->unk24 = fn_800AE1D0(actor, lbl_801BC674, 0);
    state->unk0 = 0;
    fn_8016FFF0(actor->unk2C, &mtx);
    copyCD80(&pos, &actor->pos);
    pos.y = 0.0f;
    fn_80187210(&pos, &mtx);
    copyCD80(&state->unkA4, &pos);
    facing.y = 0.0f;
    facing.x = mtx.row2.x;
    facing.z = mtx.row2.z;
    fn_80186174(&facing);
    *(float *)((char *)state + 0xb0) = fn_800419FC(facing.x, facing.z);
    copyCD80(&state->unk144, &pos);
}
