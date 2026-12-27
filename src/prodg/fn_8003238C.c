#include "common.h"

typedef struct { f32 x, y; } Vec2_3238C;
typedef struct { f32 x, y, z; } Vec3_3238C;
typedef struct { s32 w[16]; } Contact_3238C;
typedef struct { s32 start; s32 end; f32 speed; } Anim_3238C;
typedef struct {
    s32 flags;
    Vec3_3238C delta;
    Vec3_3238C slope;
    Vec3_3238C boxMin;
    Vec3_3238C boxMax;
    s32 result;
    f32 mtx[16];
    f32 unk78;
    f32 unk7C;
    s32 unk80;
    u8 unk84[0xC];
    Contact_3238C contact;
    s32 unkD0;
    s32 unkD4;
    u8 unkD8[0x44];
    s32 unk11C;
    s32 unk120;
    u8 unk124[0xC];
    void *list;
    u8 unk134[4];
} Move_3238C;

typedef struct {
    u8 unk0[0x34];
    f32 unk34;
    u8 unk38[0x2C];
    u8 anim[4];
} Hero_3238C;

typedef struct {
    s32 state;
    f32 mtx[16];
    f32 prevMtx[16];
    u8 unk84[8];
    Vec3_3238C velocity;
    u8 unk98[0xC];
    Vec3_3238C input;
    Vec3_3238C boxMin;
    Vec3_3238C boxMax;
    u8 unkC8[0xD8];
    s32 unk1A0;
    u8 unk1A4[8];
    s32 unk1AC;
    u8 unk1B0[4];
    s32 bounced;
    u8 unk1B8[4];
    s32 unk1BC;
    u8 unk1C0[0x10];
    s32 unk1D0;
    u8 unk1D4[8];
    s32 unk1DC;
    u8 unk1E0[0x34];
    f32 unk214;
    f32 unk218;
    u8 unk21C[0x114];
    s32 step;
    f32 speed;
    u8 unk338[4];
    void *handle;
    u8 unk340[0x2C];
    s32 unk36C;
    s32 unk370;
    u8 unk374[0xA8];
    union {
        f32 mtx[16];
        f32 f;
        s32 i;
    } u41C;
} State_3238C;

typedef struct {
    f32 x;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 w;
    s16 unk12;
    s32 unk14;
} PadButton_3238C;
typedef struct {
    u8 unk0[0x10];
    PadButton_3238C *btn;
} PadState_3238C;

extern f32 lbl_8026A710;
extern Vec3_3238C lbl_801F0C58;
extern u8 lbl_801F1094[];
extern Contact_3238C lbl_8020AB7C;
extern s32 lbl_8026BEC0, lbl_8026BEC4, lbl_8026BEEC, lbl_8026BEF0;
extern s32 lbl_8026C228, lbl_8026A3AC;
extern s32 lbl_8026C148, lbl_8026C14C, lbl_8026C168, lbl_8026C16C;
extern PadState_3238C *lbl_8026BEAC;
extern char lbl_801BE698[], lbl_801BF144[], lbl_801BF160[], lbl_801BF178[];

void fn_800251E0(Hero_3238C *, State_3238C *);
f32 fn_80185674(f32);
void fn_80186100(Vec2_3238C *);
void *fn_80133F68(void *, int, u32);
int fn_800CCCA4(int);
void fn_8006E56C(Hero_3238C *, f32 *, Move_3238C *);
int fn_80129684(const char *);
void fn_80128CB0(int, Hero_3238C *, int);
void fn_80170440(void *, int);
int fn_80003E3C(Hero_3238C *);
int fn_8002285C(Hero_3238C *, State_3238C *);
Anim_3238C *fn_800AE1D0(Hero_3238C *, const char *, int);
void fn_800B39CC(void *, int, int, int, f32, f32);
int fn_800B3AC8(void *);

static inline void CopyMtx_3238C(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

static inline void CopyVec_3238C(Vec3_3238C *d, Vec3_3238C *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void SetVec_3238C(Vec3_3238C *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void ZeroVec_3238C(Vec3_3238C *v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
}

void fn_8003238C(Hero_3238C *hero, State_3238C *state)
{
    Move_3238C move;
    Vec2_3238C dir;

    if (state->step == 1 || state->step == 0) {
        f32 accel;
        f32 speed;
        f32 gravity;

        if (state->bounced)
            fn_800251E0(hero, state);
        accel = fn_80185674(state->input.x * state->input.x + state->input.z * state->input.z) * 3.0f;
        dir.x = state->input.x;
        dir.y = state->input.z;
        state->speed += accel * lbl_8026A710;
        if (dir.x != 0.0f || dir.y != 0.0f) {
            fn_80186100(&dir);
        } else {
            dir.x = state->mtx[8];
            dir.y = state->mtx[10];
        }
        speed = state->speed;
        state->velocity.x = dir.x * speed;
        state->velocity.z = dir.y * speed;
        state->speed = speed - speed * speed * 0.01f * lbl_8026A710;
        if (state->speed < 0.0f)
            state->speed = 0.0f;
        gravity = -800.0f * lbl_8026A710;
        if (state->velocity.y + gravity > -300.0f)
            state->velocity.y = state->velocity.y + gravity;
        else if (state->velocity.y - gravity < -300.0f)
            state->velocity.y = state->velocity.y - gravity;
        else
            state->velocity.y = -300.0f;
    }

    fn_80133F68(&move, 0, sizeof(move));
    move.flags = 0x15F;
    move.delta.x = state->velocity.x * lbl_8026A710;
    move.delta.y = state->velocity.y * lbl_8026A710;
    move.delta.z = state->velocity.z * lbl_8026A710;
    if (fn_800CCCA4(5))
        move.flags &= ~4;
    SetVec_3238C(&move.slope, 30.0f, lbl_801F0C58.x * 0.4f + 5.0f, lbl_801F0C58.z * 0.4f + 5.0f);
    CopyVec_3238C(&move.boxMin, &state->boxMin);
    CopyVec_3238C(&move.boxMax, &state->boxMax);
    move.list = lbl_801F1094;
    fn_8006E56C(hero, state->mtx, &move);
    lbl_8026BEC0 = move.unkD4;
    lbl_8026BEC4 = move.unkD0;
    lbl_8020AB7C = move.contact;

    if (move.result & 0x20) {
        CopyMtx_3238C(state->mtx, state->prevMtx);
        if (state->bounced) {
            state->bounced = 0;
            state->speed = state->velocity.x = state->velocity.z = 0.0f;
        } else {
            ZeroVec_3238C(&state->velocity);
            state->state = 2;
        }
    }
    if (state->mtx[13] > state->prevMtx[13])
        CopyMtx_3238C(state->mtx, state->prevMtx);

    if ((move.result & 0x10) && state->velocity.y < 0.0f && move.unk78 > hero->unk34 * 1.5f) {
        state->state = 0x10;
        state->unk1D0 = move.unk80;
        fn_80170440(state->handle, 0);
        return;
    }
    if ((move.result & 0x200) && move.unk7C - state->mtx[13] > 0.0f) {
        if (state->unk1DC == 0) {
            fn_80128CB0(fn_80129684(lbl_801BE698), hero, 0);
            ZeroVec_3238C(&state->velocity);
        }
        fn_80170440(state->handle, 0);
        state->unk1DC = 1;
        state->state = 2;
        return;
    }
    if ((move.result & 0x480) && (lbl_8026C228 != 5 || !fn_80003E3C(hero))) {
        state->u41C.i = (move.result >> 10) & 1;
        *(f32 *)((u8 *)state + 0x420) = move.unk7C;
        state->state = 0x4C;
        fn_80170440(state->handle, 0);
        return;
    }
    if (move.result & 1) {
        state->state = 0xE;
        SetVec_3238C(&state->velocity, 0.0f, 0.0f, 0.0f);
        CopyMtx_3238C(state->u41C.mtx, move.mtx);
        lbl_8026BEEC = move.unk11C;
        lbl_8026BEF0 = move.unk120;
        fn_80170440(state->handle, 0);
        return;
    }

    switch (state->step) {
    case 0:
        if (move.result & 0x102) {
            Anim_3238C *anim;

            state->unk1BC = 1;
            anim = fn_800AE1D0(hero, lbl_801BF144, 0);
            fn_800B39CC(hero->anim, 1, anim->start, anim->end, anim->speed, 0.2f);
            state->step = 2;
            break;
        }
        if (fn_800B3AC8(hero->anim))
            break;
        {
            Anim_3238C *anim = fn_800AE1D0(hero, lbl_801BF160, 0);

            fn_800B39CC(hero->anim, 2, anim->start, anim->end, anim->speed, 0.2f);
            state->step = 1;
        }
    case 1:
        if (move.result & 0x102) {
            Vec2_3238C in;

            state->unk1BC = 1;
            in.x = lbl_8026BEAC->btn[lbl_8026C148].x;
            in.y = lbl_8026BEAC->btn[lbl_8026C14C].x;
            if (in.x != 0.0f || in.y != 0.0f) {
                state->state = 2;
                ZeroVec_3238C(&state->velocity);
                fn_80170440(state->handle, 0);
            } else {
                Anim_3238C *anim = fn_800AE1D0(hero, lbl_801BF144, 0);

                fn_800B39CC(hero->anim, 1, anim->start, anim->end, anim->speed, 0.2f);
                state->step = 2;
            }
        }
        if (lbl_8026BEAC->btn[lbl_8026C168].w != 0) {
            fn_80170440(state->handle, 0);
            lbl_8026A3AC = 1;
            state->unk370 = 0;
            state->state = 4;
            state->u41C.f = 1.0f;
            state->unk36C = 0;
            break;
        }
        if (lbl_8026BEAC->btn[lbl_8026C16C].x != 0.0f && state->state != 0x1B && state->unk214 == 0.0f) {
            fn_80170440(state->handle, 0);
            state->state = 0x1A;
            state->unk1A0 = 1;
            state->unk218 = 0.0f;
            state->u41C.i = 5;
        }
        if (fn_8002285C(hero, state)) {
            fn_80170440(state->handle, 0);
            state->state = 0x30;
            state->unk1AC = 1;
        }
        break;
    case 2:
        state->unk1BC = 1;
        state->velocity.x = state->velocity.y = state->velocity.z = 0.0f;
        if (lbl_8026BEAC->btn[lbl_8026C168].w != 0) {
            fn_80170440(state->handle, 0);
            lbl_8026A3AC = 1;
            state->unk370 = 0;
            state->state = 4;
            state->u41C.f = 1.0f;
            state->unk36C = 0;
            break;
        }
        if (!fn_800B3AC8(hero->anim)) {
            Anim_3238C *anim = fn_800AE1D0(hero, lbl_801BF178, 0);

            if (anim) {
                fn_800B39CC(hero->anim, 1, anim->start, anim->end, anim->speed, 0.2f);
                state->step = 3;
            } else {
                state->state = 2;
                state->velocity.y = 0.0f;
                fn_80170440(state->handle, 0);
            }
        }
        break;
    case 3:
        if (!fn_800B3AC8(hero->anim)) {
            fn_80170440(state->handle, 0);
            state->state = 2;
        }
        break;
    }
}
