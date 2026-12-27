#include "common.h"

typedef struct { u8 pad0[0x74]; f32 unk74; } Model1A240;
typedef struct { u8 pad0[0x2C]; struct { u8 pad0[0x150]; s32 unk150; } *unk2C; } Emitter1A240;
typedef struct { s32 unk0; Model1A240 *model; f32 unk8; } Params1A240;
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x2C];
    s32 unk34;
    u8 pad38[0x2C];
    s32 unk64;
    Model1A240 *unk68;
    s32 unk6C;
    u8 pad70[0x14];
    s32 unk84;
    u8 pad88[0x14];
    s32 unk9C;
    s32 unkA0;
    u8 padA4[0x1C4];
    s32 unk268;
    s32 unk26C;
    s32 unk270;
    s32 unk274;
    s32 unk278;
    Emitter1A240 *unk27C;
    s32 unk280;
    u8 pad284[4];
    s32 unk288;
} State1A240;
typedef struct {
    u8 pad0[0x100];
    State1A240 *state;
    u8 pad104[0x1C];
    Params1A240 params;
} Obj1A240;
extern State1A240 *fn_80169720(s32, s32, s32);
extern void *fn_80133F68(void *, int, unsigned long);
extern void fn_8004AA00(void *, void *);
extern void fn_8001A1C0(void *);
extern s32 fn_80042FF0(s32, s32, Model1A240 *, void *);
extern void fn_80050318(void *, void *);
extern Emitter1A240 *fn_800AE0D8(void *, const char *);
extern void fn_8015D968(s32);
extern void fn_8003ED70(void *);
extern s32 fn_800B2E24(void *, const char *);
extern void fn_80183C18(const char *);
extern s32 lbl_8026BED4;

void fn_8001A240(Obj1A240 *obj)
{
    State1A240 *state;
    Params1A240 *params;

    state = fn_80169720(0x28C, 1, 1);
    obj->state = state;
    fn_80133F68(state, 0, sizeof(State1A240));
    params = &obj->params;
    fn_8004AA00(obj, &state->unk4);
    fn_8001A1C0(obj);
    state->unk9C = 0;
    state->unkA0 = 0;
    state->unk68 = params->model;
    state->unk84 = (s32)(params->unk8 / state->unk68->unk74) * 2;
    state->unk6C = fn_80042FF0(lbl_8026BED4, state->unk84, state->unk68, obj);
    state->unk64 = obj->params.unk0;
    state->unk4 = 5;
    fn_80050318(obj, &state->unk4);
    state->unk27C = fn_800AE0D8(obj, "GasEmitter");
    if (state->unk27C != 0) {
        state->unk280 = state->unk27C->unk2C->unk150;
        fn_8015D968(state->unk280);
        state->unk34 = 0;
    }
    fn_8003ED70(obj);
    if (state->unk27C != 0) {
        state->unk268 = fn_800B2E24(obj, "PumpGas");
    }
    state->unk26C = fn_800B2E24(obj, "FlipOnHead");
    state->unk270 = fn_800B2E24(obj, "HeadStruggle");
    state->unk274 = fn_800B2E24(obj, "FlipUpright");
    state->unk278 = fn_800B2E24(obj, "SquashDeath");
    fn_80183C18("");
    state->unk288 = -1;
}
