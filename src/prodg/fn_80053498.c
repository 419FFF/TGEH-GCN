#include "common.h"

typedef struct V80053498 {
    float x, y, z;
} V80053498;
typedef struct Mtx80053498 {
    float m[4][4];
} Mtx80053498;
typedef struct Anim80053498 {
    unsigned int a;
    unsigned int b;
    float c;
} Anim80053498;
typedef struct State80053498 {
    int state;
    Anim80053498 *unk4;
    Anim80053498 *unk8;
    Anim80053498 *unkC;
    Anim80053498 *unk10;
    void *unk14;
    void *unk18;
    int *unk1C;
    float *unk20;
    char pad24[0x40];
    char unk64[0x14];
    float unk78;
    float unk7C;
    char pad80[4];
    int unk84;
    int unk88;
    int unk8C;
} State80053498;
typedef struct Model80053498 {
    char pad0[0x2C];
    int *unk2C;
} Model80053498;
typedef struct Info80053498 {
    char pad0[8];
    int unk8;
} Info80053498;
typedef struct Thing80053498 {
    char pad0[0xD8];
    int unkD8;
} Thing80053498;
typedef struct Actor80053498 {
    char pad0[0xC];
    char *name;
    unsigned short flags;
    char pad12[0xE];
    Info80053498 *unk20;
    char pad24[8];
    Model80053498 *model;
    char pad30[0x30];
    int unk60;
    char anim[0x34];
    void *unk98;
    char pad9C[0x64];
    State80053498 *data;
    char pad104[0x3C];
    V80053498 pos;
    char pad14C[4];
    int unk150;
    char pad154[0x10];
    unsigned char unk164;
    unsigned char unk165;
    char pad166[2];
    int unk168;
} Actor80053498;
typedef struct Event80053498 {
    int type;
    Actor80053498 *actor;
    V80053498 pos;
    V80053498 vel;
} Event80053498;

extern float lbl_8026A710;
extern void (*lbl_8026B8CC)(Event80053498 *);
extern void fn_80085964(Actor80053498 *);
extern int fn_800B31A8(void *, int, int, int, float, float);
extern void *fn_800AE1D0(Actor80053498 *, const char *, int);
extern int fn_80158AF4(void *, const char *);
extern void fn_8009E418(Actor80053498 *, int, float);
extern int fn_80041FB8(Actor80053498 *, void *, int, float, float, int);
extern float fn_800B348C(void *);
extern void fn_8009E580(Actor80053498 *);
extern int fn_800B3568(void *);
extern void fn_8005334C(Actor80053498 *, State80053498 *);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern int fn_80049F28(Actor80053498 *);
extern void fn_800821A0(unsigned int, Actor80053498 *, int, float);
extern void fn_800B33BC(void *);
extern void fn_8004A050(Actor80053498 *);
extern void fn_8016FFF0(Model80053498 *, Mtx80053498 *);
extern int fn_800049A8(Actor80053498 *, Mtx80053498 *, int, float);
extern int fn_800B3AC8(void *);
extern void fn_800044D4(V80053498 *, int, int, float);
extern int fn_8007F87C(Actor80053498 *, Actor80053498 *);
extern void fn_80170440(Model80053498 *, int);
extern void fn_8007F978(Model80053498 *, Actor80053498 *);
extern Thing80053498 *fn_8011B664(int);
extern void fn_8016EFA4(Model80053498 *, int);
extern void fn_8016F350(int, Model80053498 *, int);
extern void fn_800AEEA8(Actor80053498 *);
extern void fn_80082298(Actor80053498 *);
extern float fn_80003E54(Actor80053498 *);
extern void fn_801BBBA0(const char *, ...);
extern void fn_8001D9C0(Actor80053498 *);

static inline void copyVec80053498(V80053498 *dst, V80053498 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void stopAttack80053498(Actor80053498 *actor)
{
    actor->unk164 = 0;
    actor->unk150 = 0;
}

static inline void sendEvent80053498(Actor80053498 *actor)
{
    if (lbl_8026B8CC) {
        Event80053498 event;

        event.vel.z = 0.0f;
        event.vel.y = 0.0f;
        event.vel.x = 0.0f;
        copyVec80053498(&event.pos, &actor->pos);
        event.actor = actor;
        event.type = actor->unk150;
        lbl_8026B8CC(&event);
    }
}

static inline void attach80053498(Actor80053498 *actor, State80053498 *s)
{
    Mtx80053498 mtx;

    fn_8016FFF0(actor->model, &mtx);
    fn_800049A8(actor, &mtx, *s->unk1C, 15.0f);
}

void fn_80053498(Actor80053498 *actor)
{
    State80053498 *s = actor->data;

    if (actor->unk60 == 0) {
        fn_80085964(actor);
    }
    switch (s->state) {
    case 0:
        fn_800B31A8(s->unk14, 2, 0, 0xB, 12.0f, 0.0f);
        if (s->unk84 == -1) {
            const char **bone = fn_800AE1D0(actor, "StaticAttackRotationBone", 0);

            s->unk84 = fn_80158AF4(actor->unk98, *bone);
        }
        if (s->unk88 == -1) {
            s->unk88 = fn_80158AF4(actor->unk98, "head1");
        }
        s->unk8C = 0;
        s->state = 1;
        fn_8009E418(actor, s->unk88, 0.0f);
        break;
    case 1:
        if (fn_80041FB8(actor, s->unk64, 0x30, 0.0f, 0.0f, 0) & 2) {
            float frame = 12.0f;

            if (s->unk8C) {
                frame = fn_800B348C(s->unk14);
            }
            fn_800B31A8(s->unk14, 1, (unsigned int)(frame + 0.5f), 0xFFFF, 24.0f, 0.0f);
            s->state = 2;
            fn_8009E580(actor);
        }
        if (s->unk8C && !fn_800B3568(s->unk14)) {
            s->unk8C = 0;
            fn_8009E418(actor, s->unk88, 0.0f);
            fn_800B31A8(s->unk14, 2, 0, 0xB, 12.0f, 0.0f);
        }
        break;
    case 2:
        fn_8005334C(actor, s);
        if (!fn_800B3568(s->unk18) && !fn_800B3568(s->unk14)) {
            fn_800B39CC(actor->anim, 2, s->unk4->a, s->unk4->b, s->unk4->c, 0.0f);
            s->state = 3;
        }
        s->unk78 = 4.0f;
        break;
    case 3: {
        int flags;

        fn_8005334C(actor, s);
        flags = fn_80041FB8(actor, s->unk64, 0x31, 0.0f, 0.0f, 0);
        if ((flags & 4) && fn_80049F28(actor)) {
            s->state = 6;
        } else if (flags & 3) {
            s->unk78 = 4.0f;
        } else {
            s->unk78 -= lbl_8026A710;
            if (s->unk78 <= 0.0f) {
                fn_800B31A8(s->unk14, 4, 0xC, 0xFFFF, 24.0f, 0.0f);
                s->state = 1;
                s->unk8C = 1;
            }
        }
        break;
    }
    case 4:
        fn_8005334C(actor, s);
        fn_800B39CC(actor->anim, 1, s->unk8->a, s->unk8->b, s->unk8->c, 0.2f);
        fn_800821A0(0xFF00FF00, actor, s->unk88, (float)(s->unk8->b - s->unk8->a) / s->unk8->c);
        s->state = 5;
        break;
    case 5: {
        int flags;

        fn_8005334C(actor, s);
        flags = fn_80041FB8(actor, s->unk64, 0x31, 0.0f, 0.0f, 0);
        if (!fn_800B3AC8(actor->anim)) {
            if (flags & 4) {
                s->state = 6;
            } else {
                fn_800B33BC(s->unk18);
                s->state = 2;
                fn_8004A050(actor);
            }
        }
        break;
    }
    case 6:
        fn_8005334C(actor, s);
        fn_800B31A8(s->unk18, 1, 0, 3, 24.0f, 0.0f);
        s->state = 7;
        s->unk78 = *s->unk20;
        break;
    case 7:
        attach80053498(actor, s);
        fn_8005334C(actor, s);
        s->unk78 -= lbl_8026A710;
        if (s->unk78 <= 0.0f) {
            s->state = 4;
        }
        if (!fn_800B3568(s->unk18)) {
            fn_800B31A8(s->unk18, 2, 4, 0x2F, 24.0f, 0.0f);
        }
        break;
    case 8:
        if (!fn_800B3AC8(actor->anim)) {
            stopAttack80053498(actor);
            actor->unk165 = 0;
            s->state = 4;
        }
        break;
    case 9:
        fn_800B39CC(actor->anim, 1, s->unk10->a, s->unk10->b, s->unk10->c, 0.2f);
        fn_800044D4(&actor->pos, 1, 1, (float)(s->unk10->b - s->unk10->a) / s->unk10->c);
        actor->flags |= 0x80;
        s->state = 10;
        break;
    case 10:
        if (!actor->unk165) {
            s->state = 11;
            fn_8007F87C(actor, actor);
            fn_80170440(actor->model, 0);
            s->unk78 = 0.0f;
            s->unk7C = 2.0f;
        }
        break;
    case 11:
        if (s->unk7C != -1.0f) {
            s->unk78 += lbl_8026A710;
            if (s->unk78 > s->unk7C) {
                Thing80053498 *thing;

                fn_8007F978(actor->model, actor);
                s->unk7C = -1.0f;
                thing = fn_8011B664(actor->unk20->unk8);
                fn_8016EFA4(actor->model, *actor->model->unk2C);
                fn_8016F350(thing->unkD8, actor->model, 8);
                fn_800AEEA8(actor);
                actor->flags |= 0x100;
                actor->flags &= ~0x80;
            }
        }
        break;
    }
    if (s->state != 7) {
        if (actor->unk164) {
            float *health;
            float damage;

            stopAttack80053498(actor);
            fn_8004A050(actor);
            fn_80082298(actor);
            fn_8009E580(actor);
            sendEvent80053498(actor);
            damage = fn_80003E54(actor);
            health = fn_800AE1D0(actor, "CurrentHealth", 0);
            if (health && *health > -0.5f && damage > 0.000001f) {
                *health -= damage;
                fn_801BBBA0("%s health: %.1f", actor->name, *health);
                if (*health < 0.01f) {
                    fn_8001D9C0(actor);
                    s->state = 9;
                    fn_800044D4(&actor->pos, 0, 0, -1.0f);
                    *health = 0.0f;
                }
            }
            if (s->state != 9 && (damage != 0.0f || actor->unk168 != 9)) {
                fn_800B39CC(actor->anim, 1, s->unkC->a, s->unkC->b, s->unkC->c, 0.2f);
                s->state = 8;
                fn_800044D4(&actor->pos, 0, 0, -1.0f);
            }
        }
    } else {
        actor->unk164 = 0;
    }
}
