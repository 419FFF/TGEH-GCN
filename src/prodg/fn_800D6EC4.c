#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_6EC4;
typedef struct { f32 m[12]; Vec_6EC4 pos; } Mtx_6EC4;

typedef struct {
    s32 start;
    s32 end;
    f32 rate;
} Anim_6EC4;

typedef struct {
    char unk0[0x10];
    void *obj;
    char unk14[8];
    f32 damage;
    char unk20[4];
    u8 hit;
    u8 state;
    char unk26[2];
    s32 knock;
} Hit_6EC4;

typedef struct {
    s32 state;
    char unk4[0x194];
    s32 unk198;
} PlayerState_6EC4;

typedef struct {
    s32 state;
    char unk4[0xF0];
    f32 timer;
    f32 shotTimer;
    s32 damageCount;
    s32 fallen;
    s32 action;
    char unk108[0x64];
    void *fx;
    Vec_6EC4 velocity;
    char unk180[0x24];
    s32 next;
    char unk1A8[0x9C];
    char unk244[0x44];
    f32 target[3];
    char unk294[8];
    f32 speed;
    char unk2A0[0x1EC];
    f32 nextShot;
    signed char phase;
    u8 shots;
} State_6EC4;

typedef struct {
    char unk0[0x14];
    u8 active;
    char unk15[0x17];
    void *node;
    char unk30[0x34];
    char anim[0x80];
    Vec_6EC4 pos;
    char unkF4[0xC];
    void *data;
    char unk104[0x3C];
    Hit_6EC4 hit;
} Obj_6EC4;

extern Obj_6EC4 *lbl_8026C324;
extern Obj_6EC4 *lbl_8026BE9C;
extern s32 lbl_8026C32C;
extern s32 lbl_8026C330;
extern s32 lbl_8026C334;
extern Anim_6EC4 *lbl_8026C340;
extern s32 lbl_8026A8FC;
extern s32 lbl_8026A900;
extern s32 lbl_8026A904;
extern f32 lbl_8026A908;
extern u8 lbl_8026A90C[4];
extern f32 lbl_8026A918;
extern f32 lbl_8026A91C;
extern f32 lbl_8026A710;
extern f32 lbl_8026BE94;
extern f32 lbl_80216E60[3];

extern Obj_6EC4 *fn_800ADFD8(const char *);
extern Obj_6EC4 *fn_800AE5E0(const char *);
extern void *fn_800AE1D0(Obj_6EC4 *, const char *, s32);
extern void fn_800AEEA8(Obj_6EC4 *);
extern void fn_800930C0(void *, s32, f32);
extern void fn_800D5D2C(void);
extern void fn_800D62C0(void);
extern void fn_800D5F70(signed char, f32);
extern s32 fn_800D6760(State_6EC4 *, f32);
extern void fn_800D6904(State_6EC4 *);
extern void fn_800D6A34(State_6EC4 *);
extern void fn_800D6D54(s32);
extern void fn_800D5CE8(void *);
extern void fn_80050318(Obj_6EC4 *, s32 *);
extern void fn_80050114(Obj_6EC4 *, s32 *);
extern void fn_8003F24C(void *, f32 *);
extern void fn_8003F294(void *, void *);
extern void fn_8003F184(void *, s32, s32);
extern void fn_8003FCAC(void *, Vec_6EC4 *, f32);
extern void fn_80040B94(void *);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern f32 fn_800B3A64(void *);
extern void fn_800B3A9C(void *);
extern s32 fn_800B3AC8(void *);
extern void fn_800044D4(Hit_6EC4 *, s32, s32, f32);
extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
extern void fn_8016FFF0(void *, Mtx_6EC4 *);
extern void *fn_80170404(void *, const char *, s32);
extern void fn_8016FB30(void *, Mtx_6EC4 *, s32);
extern void fn_8016FEC0(void *);
extern void fn_801700B4(void *, void **);
extern void fn_80187210(Vec_6EC4 *, void *);
extern s32 fn_80129684(const char *);
extern void fn_80128CEC(s32, s32);
extern void fn_80128E50(s32);
extern void fn_8009D064(Vec_6EC4 *, Vec_6EC4 *, u32, s32, f32, f32);
extern void fn_800CC010(s32);

void fn_800D6EC4(void)
{
    Vec_6EC4 v;
    Mtx_6EC4 m1;
    Mtx_6EC4 m2;
    Vec_6EC4 color;
    void *mtx[2];
    Obj_6EC4 *obj;
    State_6EC4 *state;

    inline void copy3(void *d, void *s) {
        f32 *dst = d;
        f32 *src = s;
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    inline void set3(void *d, f32 x, f32 y, f32 z) {
        f32 *dst = d;
        dst[0] = x;
        dst[1] = y;
        dst[2] = z;
    }

    obj = fn_800ADFD8("scratchbride");
    state = lbl_8026C324->data;
    if (obj->hit.state != 0) {
        lbl_8026A8FC--;
        if (lbl_8026A8FC & 2) {
            fn_800930C0(obj->node, 1, 0.8f);
        } else {
            fn_800930C0(obj->node, 1, 0.2f);
        }
    }
    if (lbl_8026A8FC == 0) {
        fn_800930C0(obj->node, 1, 1.0f);
        obj->hit.state = 0;
    }
    if (lbl_8026C32C != 1) {
        return;
    }
    lbl_8026C324 = obj;
    fn_800D5D2C();
    switch (state->state) {
    case 17:
        obj->hit.hit = 0;
        obj->hit.obj = 0;
        state->fallen = 0;
        state->action = 2;
        fn_80050318(obj, &state->action);
        state->next = 26;
        state->state = 18;
        copy3(state->target, lbl_80216E60);
        fn_8003F24C(state->fx, lbl_80216E60);
        lbl_8026A908 = 0.0f;
        break;
    case 18:
        lbl_8026A908 += lbl_8026A710;
        copy3(&v, &state->velocity);
        set3(&state->velocity, 0.0f, 0.0f, 0.0f);
        obj->hit.hit = 0;
        obj->hit.obj = 0;
        fn_80050114(obj, &state->action);
        copy3(&state->velocity, &v);
        if (state->next == 17) {
            state->state = 2;
            state->timer = 0.0f;
        }
        break;
    case 2:
        state->timer += lbl_8026A710;
        if (state->timer > 1.0f && fn_800D6760(state, 0.05f)) {
            state->state = 3;
        }
        break;
    case 3: {
        Anim_6EC4 *anim;

        obj->hit.hit = 0;
        obj->hit.obj = 0;
        state->shots = lbl_8026A90C[state->phase];
        state->shotTimer = lbl_8026BE94;
        anim = fn_800AE1D0(obj, "AnimationFramesShootLoveHearts", 0);
        fn_800B39CC(obj->anim, 1, anim->start, anim->end, anim->rate, 0.2f);
        state->shotTimer = 0.0f;
        fn_800D62C0();
        state->state = 4;
        break;
    }
    case 4:
        if (state->shotTimer == 0.0f) {
            if ((u32)fn_800B3A64(obj->anim) > 103) {
                s32 i;

                for (i = 0; i < 15; i++) {
                    fn_800D5F70(i, 0.0f);
                }
                state->shotTimer = 1.0f;
            }
        }
        if (!fn_800B3AC8(obj->anim)) {
            if (state->phase == 0) {
                state->state = 11;
            } else {
                state->state = 5;
            }
        }
        break;
    case 5:
        if (fn_800D6760(state, 0.05f)) {
            state->state = 6;
        }
        break;
    case 6:
        fn_800B31A8(lbl_8026C334, 1, 0, 0xFFFF, 24.0f, 0.0f);
        state->state = 7;
        lbl_8026A91C = -0.5f;
        lbl_8026A904 = 0;
        lbl_8026A900 = 0;
        break;
    case 7: {
        static const Vec_6EC4 white = { 0.0f, 1.0f, 0.0f, 1.0f };

        color = white;
        lbl_8026A91C += lbl_8026A710;
        fn_8016FFF0(lbl_8026C324->node, &m1);
        fn_8016FFF0(lbl_8026BE9C->node, &m2);
        if (lbl_8026A91C > 0.0f) {
            if (lbl_8026A900 == 0) {
                fn_80128CEC(fn_80129684("scratchbride.SFX_ElectricField"), 1);
                lbl_8026A900 = 1;
            }
            if (lbl_8026A904 == 0 || lbl_8026A904 == 2 || lbl_8026A904 == 4 || lbl_8026A904 == 6) {
                v.x = m1.pos.x;
                v.y = m1.pos.y + 10.0f;
                v.z = m1.pos.z;
                fn_8009D064(&color, &v, 0xFF7BE2EE, 3, 800.0f, 0.4f);
            }
            lbl_8026A904++;
            if (lbl_8026A91C < 0.4f) {
                if (m2.pos.y - m1.pos.y < 50.0f) {
                    Hit_6EC4 *hit = &lbl_8026BE9C->hit;
                    u8 st = hit->state;

                    if (st == 0) {
                        hit->obj = lbl_8026C324;
                        hit->hit = 1;
                        hit->knock = st;
                        hit->damage = 1.0f;
                        fn_80128E50(fn_80129684("scratchbride.SFX_ElectricField"));
                        state->state = 17;
                    }
                }
            } else {
                fn_80128E50(fn_80129684("scratchbride.SFX_ElectricField"));
                if (state->phase <= 1) {
                    state->state = 11;
                } else {
                    state->state = 8;
                }
            }
        }
        break;
    }
    case 8:
        if (fn_800D6760(state, 0.05f)) {
            state->state = 9;
        }
        break;
    case 9: {
        Anim_6EC4 *anim;

        obj->hit.hit = 0;
        obj->hit.obj = 0;
        state->shots = lbl_8026A90C[state->phase];
        state->shotTimer = lbl_8026BE94;
        anim = fn_800AE1D0(obj, "AnimationFramesShootLoveHearts", 0);
        fn_800B39CC(obj->anim, 1, anim->start, anim->end, anim->rate, 0.2f);
        state->shotTimer = 0.0f;
        state->nextShot = lbl_8026BE94 + 0.2f;
        fn_800D62C0();
        state->state = 10;
        break;
    }
    case 10:
        if (state->shotTimer == 0.0f) {
            if ((u32)fn_800B3A64(obj->anim) > 103) {
                s32 i;

                for (i = 0; i < 15; i++) {
                    fn_800D5F70(i, 0.0f);
                }
                state->shotTimer = 1.0f;
            }
        }
        if (!fn_800B3AC8(obj->anim)) {
            state->state = 11;
        }
        break;
    case 11: {
        Anim_6EC4 *anim = fn_800AE1D0(obj, "AnimationFramesCry", 0);

        fn_800B39CC(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
        state->state = 12;
        obj->hit.hit = 0;
        state->timer = (f32)(u32)(anim->end - anim->start) * -3.0f / anim->rate;
        break;
    }
    case 12:
        state->timer += lbl_8026A710;
        if (state->timer > 0.0f) {
            fn_800D62C0();
            state->state = 17;
        }
        if (obj->hit.hit != 0) {
            obj->hit.hit = 0;
            obj->hit.obj = 0;
            fn_800044D4(&obj->hit, 1, 1, 1.5f);
            lbl_8026A8FC = 32;
            state->state = 13;
        }
        break;
    case 0:
        obj->hit.hit = 0;
        obj->hit.obj = 0;
        fn_80040B94(state->fx);
        state->action = 2;
        fn_80050318(obj, &state->action);
        copy3(&v, &lbl_8026BE9C->pos);
        v.y = 0.0f;
        fn_801700B4(lbl_8026BE9C->node, mtx);
        fn_80187210(&v, mtx[0]);
        fn_8003F294(state->fx, state->unk244);
        fn_8003F184(state->fx, 1, 0);
        fn_8003FCAC(state->fx, &v, state->speed);
        state->state = 1;
        state->next = 22;
        state->timer = 0.0f;
        break;
    case 1:
        obj->hit.hit = 0;
        obj->hit.obj = 0;
        fn_80050114(obj, &state->action);
        if (state->next == 18) {
            PlayerState_6EC4 *ps;

            state->state = 17;
            ps = lbl_8026BE9C->data;
            ps->unk198 = 0;
            ps->state = 2;
        } else {
            PlayerState_6EC4 *ps = lbl_8026BE9C->data;

            state->timer += lbl_8026A710;
            if (state->timer > 4.0f && (ps->state < 39 || ps->state > 40)) {
                state->state = 17;
                ps->unk198 = 0;
            }
        }
        break;
    case 13: {
        Anim_6EC4 *anim;

        obj->hit.hit = 0;
        obj->hit.obj = 0;
        anim = 0;
        fn_800D62C0();
        switch (state->damageCount) {
        case 1:
            anim = fn_800AE1D0(obj, "AnimationFramesLeftArmFallOff", 0);
            break;
        case 3:
            anim = fn_800AE1D0(obj, "AnimationFramesRightArmFallOff", 0);
            break;
        case 5:
            anim = fn_800AE1D0(obj, "AnimationFramesHeadFallOff", 0);
            break;
        case 0:
        case 2:
        case 4:
            anim = fn_800AE1D0(obj, "AnimationFramesHit", 0);
            break;
        }
        if (anim != 0) {
            fn_800B39CC(obj->anim, 1, anim->start, anim->end, anim->rate, 0.2f);
            fn_800044D4(&lbl_8026C324->hit, 1, 1, 1.5f);
            state->fallen = 1;
        } else {
            state->fallen = 0;
        }
        state->state = 14;
        state->damageCount++;
        break;
    }
    case 14:
        obj->hit.hit = 0;
        obj->hit.obj = 0;
        if (state->fallen != 0) {
            if (!fn_800B3AC8(obj->anim)) {
                Obj_6EC4 *part;
                void *from = 0;
                void *to = 0;
                Anim_6EC4 *anim;
                Obj_6EC4 *larm;
                Obj_6EC4 *rarm;
                Obj_6EC4 *head;

                larm = fn_800AE5E0("scratchbridelarm");
                anim = 0;
                rarm = fn_800AE5E0("scratchbriderarm");
                head = fn_800AE5E0("scratchbridehead");

                switch (state->damageCount) {
                case 1:
                    break;
                case 2:
                    from = fn_80170404(obj->node, "bridearm2", 24);
                    to = fn_80170404(larm->node, "bridearm2", 24);
                    part = larm;
                    anim = fn_800AE1D0(obj, "AnimationFramesLeftArmGone", 0);
                    break;
                case 3:
                    break;
                case 4:
                    from = fn_80170404(obj->node, "bridearm1", 24);
                    to = fn_80170404(rarm->node, "bridearm1", 24);
                    part = rarm;
                    anim = fn_800AE1D0(obj, "AnimationFramesRightArmGone", 0);
                    break;
                case 5:
                    break;
                case 6:
                    from = fn_80170404(obj->node, "bridehead", 24);
                    to = fn_80170404(head->node, "bridehead", 24);
                    part = head;
                    anim = fn_800AE1D0(obj, "AnimationFramesDefeated", 0);
                    break;
                }
                if (from != 0) {
                    if (state->phase < 3) {
                        state->phase++;
                    }
                    fn_800B3A64(obj->anim);
                    if (part != 0) {
                        fn_800B3A9C(part->anim);
                    }
                    fn_8016FFF0(from, &m1);
                    fn_8016FB30(to, &m1, 0);
                    fn_8016FEC0(to);
                    fn_800D5CE8(from);
                    lbl_8026C340 = anim;
                    state->state = 15;
                    state->timer = 0.0f;
                } else {
                    state->state = 17;
                }
            }
        } else if (obj->hit.state == 0) {
            state->state = 17;
            state->damageCount++;
        }
        break;
    case 15:
        state->timer += lbl_8026A710;
        if (state->timer > 1.0f) {
            fn_800B39CC(obj->anim, 1, lbl_8026C340->start, lbl_8026C340->end, lbl_8026C340->rate, 0.2f);
            if (state->damageCount <= 5) {
                state->state = 16;
            } else {
                state->state = 19;
                obj->active = 0;
            }
        }
        break;
    case 16:
        obj->hit.hit = 0;
        obj->hit.obj = 0;
        if (!fn_800B3AC8(obj->anim)) {
            state->state = 17;
        }
        break;
    case 19:
        if (!fn_800B3AC8(obj->anim)) {
            f32 *health;

            fn_800CC010(9);
            health = fn_800AE1D0(obj, "CurrentHealth", 0);
            *health = -1.0f;
            state->state = 20;
            fn_800044D4(&obj->hit, 1, 1, 1.0f);
        }
        break;
    case 20:
        if (obj->hit.state == 0) {
            fn_800AEEA8(obj);
            fn_800AEEA8(fn_800AE5E0("scratchbridelarm"));
            fn_800AEEA8(fn_800AE5E0("scratchbriderarm"));
            fn_800AEEA8(fn_800AE5E0("scratchbridehead"));
            state->state = 21;
        }
        break;
    case 21:
        obj->active = 0;
        break;
    case 22:
        fn_800B31A8(lbl_8026C330, 2, 0, 0xFFFF, 4.0f, 0.0f);
        state->state = 23;
        fn_80128CEC(fn_80129684("scratchbride.SFX_RepelLoop"), 1);
        lbl_8026A918 = 0.0f;
        break;
    case 23:
        fn_800D6760(state, 0.5f);
        fn_8016FFF0(lbl_8026C324->node, &m1);
        fn_8016FFF0(lbl_8026BE9C->node, &m2);
        lbl_8026A918 += lbl_8026A710;
        if (lbl_8026A918 < 3.0f) {
            fn_800D6D54(1);
        } else {
            fn_800D6D54(0);
            fn_80128E50(fn_80129684("scratchbride.SFX_RepelLoop"));
            state->state = 17;
        }
        break;
    }
    fn_800D6904(state);
    fn_800D6A34(state);
}
