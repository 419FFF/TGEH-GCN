#include "common.h"

typedef struct { f32 x, y, z; } Vec3_31030;
typedef struct { f32 x, y, z, w; } Vec4_31030;
typedef struct { f32 m[16]; } Mtx_31030;
typedef struct { Vec4_31030 vtx[3]; s32 w[3]; s32 kind; } Contact_31030;
typedef struct { u32 start; u32 end; f32 speed; } Anim_31030;
typedef struct { s32 w[3]; } Entry_31030;
typedef struct { Entry_31030 entries[201]; s32 count; } List_31030;

typedef struct {
    u8 unk0[0xC];
    char *name;
    u8 unk10[2];
    u8 kind;
    u8 subKind;
    u8 unk14[0xEC];
    s32 *data;
    u8 unk104[0x3C];
    u8 effect[4];
} Target_31030;

typedef struct {
    s32 flags;
    Vec3_31030 delta;
    Vec3_31030 slope;
    u8 unk1C[0x18];
    s32 result;
    u8 unk38[0x40];
    f32 ground;
    f32 water;
    s32 ledge;
    Vec3_31030 normal;
    Contact_31030 contact;
    s32 unkD0;
    Target_31030 *hit;
    u8 unkD8[0x54];
    void (*callback)(void);
    void *list;
    u8 unk134[4];
} Move_31030;

typedef struct {
    u8 unk0[0x2C];
    void *model;
    Vec3_31030 size;
    u8 unk3C[0x28];
    u8 anim[0x34];
    void *skeleton;
    u8 unk9C[0x48];
    Vec3_31030 pos;
    u8 unkF0[4];
    f32 reach;
} Hero_31030;

typedef struct {
    s32 state;
    Mtx_31030 mtx;
    Mtx_31030 prevMtx;
    u8 unk84[8];
    Vec3_31030 velocity;
    Vec3_31030 unk98;
    Vec3_31030 input;
    u8 unkB0[0x90];
    Vec3_31030 push;
    u8 unk14C[0x58];
    s32 unk1A4;
    s32 pushed;
    u8 unk1AC[8];
    s32 bounced;
    u8 unk1B8[0x18];
    s32 unk1D0;
    u8 unk1D4[8];
    s32 unk1DC;
    u8 unk1E0[0x2C];
    f32 unk20C;
    u8 unk210[4];
    f32 delay;
    f32 unk218;
    f32 unk21C;
    u8 unk220[0x10C];
    void *unk32C;
    s32 unk330;
    Hero_31030 *target;
    Vec3_31030 *node;
    f32 angle;
    s32 step;
    f32 timer;
    void *handle;
    u8 trail[0x20];
    s32 unk36C;
    s32 unk370;
    Contact_31030 contact;
    s32 blocked;
    s32 dizzy;
    s32 stopping;
    s32 sounding;
    u8 unk3C4[0xC];
    f32 lastFrame;
    u8 unk3D4[0x48];
    union {
        f32 f;
        s32 i;
    } u41C;
    f32 unk420;
} State_31030;

typedef struct {
    f32 x;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 w;
    s16 unk12;
    s32 unk14;
} PadButton_31030;
typedef struct {
    u8 unk0[0x10];
    PadButton_31030 *btn;
} PadState_31030;

extern f32 lbl_8026A710;
extern f32 lbl_8026B8F0;
extern Vec3_31030 lbl_801F0C58;
extern List_31030 lbl_801F1094;
extern Contact_31030 lbl_8020AB7C;
extern Target_31030 *lbl_8026BEC0;
extern s32 lbl_8026BEC4;
extern Hero_31030 *lbl_8026BEA0, *lbl_8026BEA8;
extern PadState_31030 *lbl_8026BEAC;
extern s32 lbl_8026C228;
extern s32 lbl_8026C148, lbl_8026C14C, lbl_8026C168, lbl_8026C16C;
extern const Vec3_31030 lbl_801BED9C;

f32 fn_80185674(f32);
void *fn_80133F68();
void fn_8016FFF0(void *, Mtx_31030 *);
void fn_80187210(void *, Mtx_31030 *);
void fn_8002496C(Entry_31030 *, void *, void *, f32, f32, int);
void fn_800251E0(Hero_31030 *, State_31030 *);
void fn_80186448(void *, void *, f32);
void fn_80069844(Contact_31030 *, Vec3_31030 *, int *);
void fn_80023F64(void);
void fn_8006E56C(Hero_31030 *, Mtx_31030 *, Move_31030 *);
void fn_80170440(void *, int);
void fn_801BBBA0(const char *, ...);
void fn_800044D4(void *, int, int, f32);
int fn_80129684(const char *);
void fn_80128CB0(int, Hero_31030 *, int);
int fn_80003E3C(Hero_31030 *);
void fn_80022B6C(void *);
void fn_80186174(void *);
void fn_80023C8C(State_31030 *, void *, void *, int, f32);
Anim_31030 *fn_800AE1D0(Hero_31030 *, const char *, int);
f32 fn_800B3A64(void *);
int fn_800B3AC8(void *);
void fn_800B39CC(void *, int, int, int, f32, f32);
void fn_8009FD64(void);
int fn_80158AF4(void *, const char *);
void fn_800821A0(int, Hero_31030 *, int, f32);
void fn_80185E34(void *, void *, void *);
void fn_80186508(void *, void *, void *);
f32 fn_800419FC(f32, f32);
f32 fn_8000447C(f32, f32);
void fn_80041B04(Mtx_31030 *, void *, void *, void *, f32);
int fn_80024F9C(Hero_31030 *, Mtx_31030 *, void *, const char *);
void fn_8008B9B8(Hero_31030 *);

static inline void CopyMtx_31030(f32 *d, f32 *s)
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

static inline void CopyVec_31030(void *dst, void *src)
{
    Vec3_31030 *d = dst;
    Vec3_31030 *s = src;

    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void SetVec_31030(void *dst, f32 x, f32 y, f32 z)
{
    Vec3_31030 *v = dst;

    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void ZeroVec_31030(Vec3_31030 *v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
}

static inline void TriNormal_31030(Vec4_31030 *normal, Vec4_31030 *edge1, Vec4_31030 *edge2, Vec4_31030 *vtx)
{
    fn_80185E34(edge1, &vtx[1], &vtx[0]);
    fn_80185E34(edge2, &vtx[2], &vtx[0]);
    fn_80186508(normal, edge1, edge2);
    fn_80186174(normal);
}

static inline void TurnTo_31030(State_31030 *state, Vec4_31030 *to, Vec4_31030 *from)
{
    Vec4_31030 dir;
    f32 angle;
    f32 diff;

    fn_80185E34(&dir, to, from);
    dir.y = 0.0f;
    angle = fn_800419FC(dir.x, dir.z);
    diff = fn_8000447C(angle, state->angle);
    if (diff > 0.0f) {
        if (diff > 0.2f)
            state->angle -= 0.2f;
        else
            state->angle = angle;
    } else {
        if (diff < -0.2f)
            state->angle += 0.2f;
        else
            state->angle = angle;
    }
}

void fn_80031030(Hero_31030 *hero, State_31030 *state)
{
    Mtx_31030 world;
    Anim_31030 *attack = 0;

    fn_8016FFF0(hero->model, &world);
    switch (state->step) {
    case 6: { {
        Vec4_31030 pos;
        Move_31030 move;
        int looped;
        f32 frame;

        if (!state->stopping && !state->dizzy) {
            List_31030 *list;
            f32 radius;
            int i;

            CopyVec_31030(&pos, &hero->pos);
            fn_80187210(&pos, &state->mtx);
            list = &lbl_801F1094;
            radius = fn_80185674(hero->size.x * hero->size.x + hero->size.z * hero->size.z) * 1.5f;
            for (i = 0; i != list->count; i++)
                fn_8002496C(&list->entries[i], state->trail, &pos, radius, hero->reach * 1.5f,
                            state->sounding ? 7 : 6);
        }
        ((void *(*)(void *, int, u32))fn_80133F68)(&move, 0, sizeof(move));
        move.flags = 0x15B;
        if (state->bounced)
            fn_800251E0(hero, state);
        fn_80186448(&move.delta, &state->input, lbl_8026A710);
        move.delta.y += state->velocity.y * lbl_8026A710;
        if (!state->sounding) {
            int blocked = 0;

            fn_80069844(&state->contact, &move.delta, &blocked);
            if (blocked) {
                state->blocked = 1;
                move.delta.x = move.delta.z = 0.0f;
            }
        }
        if (state->delay > 0.0f)
            move.delta.x = move.delta.z = 0.0f;
        move.callback = fn_80023F64;
        move.list = &lbl_801F1094;
        SetVec_31030(&move.slope, 30.0f, lbl_801F0C58.x * 0.4f + 5.0f, lbl_801F0C58.z * 0.4f + 5.0f);
        fn_8006E56C(hero, &state->mtx, &move);
        lbl_8026BEC0 = move.hit;
        lbl_8026BEC4 = move.unkD0;
        lbl_8020AB7C = move.contact;
        state->contact = lbl_8020AB7C;

        if (move.result & 0x20) {
            CopyMtx_31030(state->mtx.m, state->prevMtx.m);
            if (state->bounced) {
                state->bounced = 0;
            } else {
                state->state = 2;
                SetVec_31030(&state->velocity, 0.0f, 0.0f, 0.0f);
                fn_80170440(state->handle, 0);
            }
        }
        if (move.hit && move.hit->kind == 1) {
            if (move.hit->subKind == 0x17) {
                switch (*move.hit->data) {
                case 4:
                    state->pushed = 1;
                    fn_80186448(&state->push, &state->mtx.m[8], 600.0f);
                    state->state = 4;
                    state->u41C.f = 1.0f;
                    state->unk36C = 0;
                    fn_80170440(state->handle, 0);
                    return;
                case 0:
                    *move.hit->data = 1;
                    fn_801BBBA0("Dragonfly %s jumped on", move.hit->name);
                    fn_800044D4(move.hit->effect, 0, 0, 0.25f);
                    break;
                }
            }
        }
        if ((move.result & 0x10) && state->velocity.y < 0.0f && move.ground > hero->size.y * 1.5f) {
            state->unk1D0 = move.ledge;
            state->state = 0x10;
            fn_80170440(state->handle, 0);
            return;
        }
        if ((move.result & 0x200) && move.water - state->mtx.m[13] > 0.0f) {
            if (state->unk1DC == 0) {
                fn_80128CB0(fn_80129684("plopintoswamp"), hero, 0);
                ZeroVec_31030(&state->velocity);
            }
            state->unk1DC = 1;
        } else {
            state->unk1DC = 0;
        }
        if ((move.result & 0x480) && (lbl_8026C228 != 5 || !fn_80003E3C(hero))) {
            state->u41C.i = (move.result >> 10) & 1;
            state->unk420 = move.water;
            state->state = 0x4C;
            return;
        }
        if (move.result & 0x100) {
            state->velocity.y = 0.0f;
            if (state->sounding) {
                fn_80022B6C(&state->unk98);
                state->sounding = 0;
            }
        }
        if (move.result & 0x40) {
            fn_80186174(&move.normal);
            if (move.normal.y > 0.9f && state->velocity.y < -0.5f) { {
                Vec4_31030 push;

                CopyVec_31030(&push, &lbl_801F0C58);
                CopyVec_31030(&pos, &push);
                pos.x *= 0.4f;
                pos.z *= 0.4f;
                fn_80023C8C(state, &pos, &push, 0, 0.2f);
            } }
            state->velocity.y = 0.0f;
        }
        if (state->delay > 0.0f)
            CopyMtx_31030(state->mtx.m, state->prevMtx.m);
        fn_80170440(state->handle, 1);
        if (lbl_8026BEAC->btn[lbl_8026C16C].w != 0)
            state->unk218 = 0.0f;
        state->unk218 += lbl_8026A710;
        state->unk21C += lbl_8026A710;

        attack = fn_800AE1D0(hero, "AnimationFramesChaseAttack", 0);
        looped = 0;
        frame = fn_800B3A64(hero->anim);
        if (frame >= attack->start && frame < attack->end + 1) {
            if (frame < state->lastFrame || frame >= attack->end)
                looped = 1;
            state->lastFrame = frame;
        }
        if (hero == lbl_8026BEA0) {
            fn_800AE1D0(hero, "AnimationFramesChaseEnd", 0);
            if (frame >= attack->start && frame < attack->end + 1) {
                if (frame >= 1952.0f && state->lastFrame < 1952.0f)
                    fn_80170440(state->handle, 0);
                state->lastFrame = frame;
            }
        } else if (hero == lbl_8026BEA8) {
            fn_800AE1D0(hero, "AnimationFramesChaseEnd", 0);
            if (frame >= attack->start && frame < attack->end + 1) {
                if (frame >= 1952.0f && state->lastFrame < 1855.0f)
                    fn_80170440(state->handle, 0);
                state->lastFrame = frame;
            }
        }
        if ((looped && state->unk218 > 0.25f) || state->unk21C >= 3.0f) {
            if (state->unk21C >= 3.0f && !state->stopping)
                state->delay = 0.5f;
            state->unk21C = 0.0f;
            if (state->dizzy) {
                if (!fn_800B3AC8(hero->anim)) {
                    state->state = 2;
                    fn_80170440(state->handle, 0);
                    fn_8009FD64();
                    return;
                }
            } else if (state->delay > 0.0f) {
                Anim_31030 *anim = fn_800AE1D0(hero, "AnimationFramesDazed", 0);

                fn_800B39CC(hero->anim, 1, anim->start, anim->end, anim->speed, 0.0f);
                state->dizzy = 1;
                state->unk21C = 3.0f - (anim->end - anim->start) / anim->speed;
                state->delay = (anim->end - anim->start) / anim->speed;
                fn_800821A0(-0x1394, hero, fn_80158AF4(hero->skeleton, "head"), state->delay);
                fn_8009FD64();
            } else if (!state->stopping) {
                if (lbl_8026BEAC->btn[lbl_8026C148].x != 0.0f || lbl_8026BEAC->btn[lbl_8026C14C].x != 0.0f) {
                    Anim_31030 *anim;

                    state->state = 2;
                    fn_80170440(state->handle, 0);
                    anim = fn_800AE1D0(hero, "AnimationFramesChaseAttack", 0);
                    fn_800B39CC(hero->anim, 2, anim->start, anim->end, anim->speed, 0.0f);
                    fn_8009FD64();
                    return;
                } else {
                    Anim_31030 *anim = fn_800AE1D0(hero, "AnimationFramesChaseEnd", 0);

                    fn_800B39CC(hero->anim, 1, anim->start, anim->end, anim->speed, 0.0f);
                    state->unk21C = 3.0f - (anim->end - anim->start) / anim->speed;
                    state->stopping = 1;
                    state->dizzy = 1;
                    fn_8009FD64();
                }
            }
        }
        if (state->stopping &&
            (lbl_8026BEAC->btn[lbl_8026C148].x != 0.0f || lbl_8026BEAC->btn[lbl_8026C14C].x != 0.0f)) {
            state->state = 2;
            fn_80170440(state->handle, 0);
            return;
        }
        if (move.result & 2) {
            state->velocity.y = 0.0f;
            if (move.contact.kind == 0x13)
                state->state = 0x48;
            if (lbl_8026BEAC->btn[lbl_8026C168].w != 0 && state->delay == 0.0f) { {
                Vec4_31030 normal;
                Vec4_31030 edge1;
                Vec4_31030 edge2;

                TriNormal_31030(&normal, &edge1, &edge2, move.contact.vtx);
                if (normal.y > lbl_8026B8F0) {
                    state->state = 4;
                    state->u41C.f = 1.0f;
                    if (move.ground > 0.1f) {
                        state->unk20C = move.ground;
                        state->unk1A4 = 1;
                    }
                }
            } }
            if (state->sounding) {
                fn_80022B6C(&state->unk98);
                state->sounding = 0;
            }
        }
        state->velocity.y += lbl_8026A710 * -4000.0f;
        if (state->velocity.y < -3000.0f)
            state->velocity.y = -3000.0f;
        if (state->velocity.y < -2500.0f) {
            fn_80170440(state->handle, 0);
            state->state = 0xA;
        }
        break;
    } }
    case 2: { {
        Vec4_31030 to;
        Vec4_31030 from;

        state->timer += lbl_8026A710;
        if (state->timer < 0.2f) {
            if (state->node) { {
                Mtx_31030 mtx;

                fn_8016FFF0(state->node, &mtx);
                CopyVec_31030(&to, state->node);
                fn_80187210(&to, &mtx);
                CopyVec_31030(&from, &hero->pos);
                fn_80187210(&from, &state->mtx);
                TurnTo_31030(state, &to, &from);
            } } else if (state->target) { {
                Mtx_31030 mtx;

                fn_8016FFF0(state->target->model, &mtx);
                CopyVec_31030(&to, &state->target->pos);
                fn_80187210(&to, &mtx);
                CopyVec_31030(&from, &hero->pos);
                fn_80187210(&from, &state->mtx);
                TurnTo_31030(state, &to, &from);
            } }
        }
        { {
            Vec3_31030 up;
            Move_31030 move;

            CopyVec_31030(&to, &state->mtx.m[12]);
            fn_80133F68(&from, 0, sizeof(Vec3_31030));
            up = lbl_801BED9C;
            fn_80041B04(&state->mtx, &from, &to, &up, state->angle);
            if (state->timer > 0.2f && fn_80024F9C(hero, &world, state->unk32C, "obj1"))
                state->unk330 = 1;
            if (!fn_800B3AC8(hero->anim)) {
                state->state = 2;
                fn_80170440(state->handle, 0);
                state->velocity.y = 0.0f;
            }
            ((void *(*)(void *, int, u32))fn_80133F68)(&move, 0, sizeof(move));
            move.flags = 0x15B;
            SetVec_31030(&move.slope, 30.0f, lbl_801F0C58.x * 0.4f + 5.0f, lbl_801F0C58.z * 0.4f + 5.0f);
            move.delta.y = -10.0f;
            fn_8006E56C(hero, &state->mtx, &move);
            lbl_8026BEC0 = move.hit;
            lbl_8026BEC4 = move.unkD0;
            lbl_8020AB7C = move.contact;
            if ((move.result & 0x10) && move.ground > hero->size.y * 1.5f) {
                state->unk1D0 = move.ledge;
                state->state = 0x10;
                fn_80170440(state->handle, 0);
                return;
            }
            if ((move.result & 0x200) && move.water - state->mtx.m[13] > 0.0f) {
                if (state->unk1DC == 0) {
                    fn_80128CB0(fn_80129684("plopintoswamp"), hero, 0);
                    ZeroVec_31030(&state->velocity);
                }
                state->unk1DC = 1;
            } else {
                state->unk1DC = 0;
            }
            if ((move.result & 0x480) && (lbl_8026C228 != 5 || !fn_80003E3C(hero))) {
                state->u41C.i = (move.result >> 10) & 1;
                state->unk420 = move.water;
                state->state = 0x4C;
                return;
            }
        } }
        if (state->timer > 0.3f && state->timer < 0.5f)
            fn_8008B9B8(hero);
        break;
    } }
    }
}
