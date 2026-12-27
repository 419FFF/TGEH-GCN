#include "common.h"

typedef struct V8001E364 {
    float x, y, z;
} V8001E364;
typedef struct Mtx8001E364 {
    float m[4][4];
} Mtx8001E364;
typedef struct Anim8001E364 {
    unsigned int a;
    unsigned int b;
    float c;
} Anim8001E364;
typedef struct State8001E364 {
    int state;
    Anim8001E364 *unk4;
    Anim8001E364 *unk8;
    Anim8001E364 *unkC;
    Anim8001E364 *unk10;
    Anim8001E364 *unk14;
    int *unk18;
    void *unk1C;
    char pad20[0x40];
    char unk60[8];
    float unk68;
    char pad6C[8];
    float unk74;
    float unk78;
    char pad7C[4];
    int unk80;
    int unk84;
    int unk88;
} State8001E364;
typedef struct Model8001E364 {
    char pad0[0x2C];
    int *unk2C;
} Model8001E364;
typedef struct Info8001E364 {
    char pad0[8];
    int unk8;
} Info8001E364;
typedef struct Thing8001E364 {
    char pad0[0xD8];
    int unkD8;
} Thing8001E364;
typedef struct Actor8001E364 {
    char pad0[0xC];
    char *name;
    unsigned short flags;
    char pad12[0xE];
    Info8001E364 *unk20;
    char pad24[8];
    Model8001E364 *model;
    char pad30[0x30];
    int unk60;
    char anim[0x34];
    void *unk98;
    char pad9C[0x64];
    State8001E364 *data;
    char pad104[0x3C];
    V8001E364 pos;
    char pad14C[4];
    int unk150;
    char pad154[0x10];
    unsigned char unk164;
    unsigned char unk165;
} Actor8001E364;
typedef struct Event8001E364 {
    int type;
    Actor8001E364 *actor;
    V8001E364 pos;
    V8001E364 vel;
} Event8001E364;

extern float lbl_8026A710;
extern void (*lbl_8026B8CC)(Event8001E364 *);
extern void fn_80085964(Actor8001E364 *);
extern void fn_800B31A8(void *, int, int, int, float, float);
extern void *fn_800AE1D0(Actor8001E364 *, const char *, int);
extern int fn_80158AF4(void *, const char *);
extern void fn_8009E418(Actor8001E364 *, int, float);
extern int fn_80041FB8(Actor8001E364 *, void *, int, float, float, int);
extern void fn_8009E580(Actor8001E364 *);
extern int fn_800B3568(void *);
extern void fn_8001E218(Actor8001E364 *, State8001E364 *);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern void fn_8016FFF0(Model8001E364 *, Mtx8001E364 *);
extern int fn_800049A8(Actor8001E364 *, Mtx8001E364 *, int, float);
extern int fn_800B3AC8(void *);
extern void fn_800044D4(V8001E364 *, int, int, float);
extern int fn_8007F87C(Actor8001E364 *, Actor8001E364 *);
extern void fn_80170440(Model8001E364 *, int);
extern void fn_8007F978(Model8001E364 *, Actor8001E364 *);
extern Thing8001E364 *fn_8011B664(int);
extern void fn_8016EFA4(Model8001E364 *, int);
extern void fn_8016F350(int, Model8001E364 *, int);
extern void fn_800AEEA8(Actor8001E364 *);
extern float fn_80003E54(Actor8001E364 *);
extern void fn_801BBBA0(const char *, ...);
extern void fn_8001D9C0(Actor8001E364 *);

static inline void copyVec8001E364(V8001E364 *dst, V8001E364 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void stopAttack8001E364(Actor8001E364 *actor)
{
    actor->unk164 = 0;
    actor->unk150 = 0;
}

static inline void sendEvent8001E364(Actor8001E364 *actor, int type)
{
    if (lbl_8026B8CC) {
        Event8001E364 event;

        event.vel.z = 0.0f;
        event.vel.y = 0.0f;
        event.vel.x = 0.0f;
        copyVec8001E364(&event.pos, &actor->pos);
        event.actor = actor;
        event.type = type;
        lbl_8026B8CC(&event);
    }
}

static inline void attach8001E364(Actor8001E364 *actor, State8001E364 *s)
{
    Mtx8001E364 mtx;

    fn_8016FFF0(actor->model, &mtx);
    fn_800049A8(actor, &mtx, *s->unk18, s->unk68 / 3.0f);
}

void fn_8001E364(Actor8001E364 *actor)
{
    State8001E364 *s = actor->data;

    if (actor->unk60 == 0) {
        fn_80085964(actor);
    }
    switch (s->state) {
    case 0:
        fn_800B31A8(s->unk1C, 1, 9, 0x1C, 12.0f, 0.0f);
        if (s->unk80 == -1) {
            const char **bone = fn_800AE1D0(actor, "StaticAttackRotationBone", 1);

            s->unk80 = fn_80158AF4(actor->unk98, *bone);
        }
        if (s->unk84 == -1) {
            s->unk84 = fn_80158AF4(actor->unk98, "upperjaw1");
        }
        s->state = 1;
        fn_8009E418(actor, s->unk84, s->unk88 ? 0.0f : 80.0f);
        break;
    case 1:
        if (fn_80041FB8(actor, s->unk60, 0x30, 0.0f, 0.0f, 0) & 2) {
            fn_800B31A8(s->unk1C, 1, 0x1D, 0x27, 24.0f, 0.1f);
            s->state = 4;
            fn_8009E580(actor);
        }
        if (!fn_800B3568(s->unk1C)) {
            fn_8009E418(actor, s->unk84, s->unk88 ? 0.0f : 80.0f);
            fn_800B31A8(s->unk1C, 1, 9, 0x1C, 12.0f, 0.0f);
        }
        break;
    case 2:
        fn_8001E218(actor, s);
        fn_800B39CC(actor->anim, 2, s->unk4->a, s->unk4->b, s->unk4->c, 0.0f);
        s->state = 3;
        s->unk74 = 1.0f;
        break;
    case 3: {
        int flags;

        fn_8001E218(actor, s);
        flags = fn_80041FB8(actor, s->unk60, 0x31, 0.0f, 0.0f, 0);
        if (flags & 4) {
            s->state = 6;
        } else if (flags & 3) {
            s->unk74 = 1.0f;
        } else {
            s->unk74 -= lbl_8026A710;
            if (s->unk74 <= 0.0f) {
                fn_800B31A8(s->unk1C, 1, 0, 8, 12.0f, 0.1f);
                s->state = 1;
            }
        }
        break;
    }
    case 4: {
        int flags;

        fn_8001E218(actor, s);
        flags = fn_80041FB8(actor, s->unk60, 0x31, 0.0f, 0.0f, 0);
        if (!fn_800B3568(s->unk1C)) {
            fn_800B39CC(actor->anim, 1, s->unk8->a, s->unk8->b, s->unk8->c, 0.2f);
            s->state = 5;
        }
        if (flags & 4) {
            s->state = 6;
        }
        break;
    }
    case 5: {
        int flags;

        fn_8001E218(actor, s);
        flags = fn_80041FB8(actor, s->unk60, 0x31, 0.0f, 0.0f, 0);
        if (!fn_800B3AC8(actor->anim)) {
            s->state = 2;
        }
        if (flags & 4) {
            s->state = 6;
        }
        break;
    }
    case 6:
        fn_8001E218(actor, s);
        fn_800B39CC(actor->anim, 1, s->unkC->a, s->unkC->b, s->unkC->c, 0.2f);
        s->state = 7;
        break;
    case 7:
        fn_8001E218(actor, s);
        attach8001E364(actor, s);
        if (!fn_800B3AC8(actor->anim)) {
            if (fn_80041FB8(actor, s->unk60, 0x31, 0.0f, 0.0f, 0) & 4) {
                s->state = 6;
            } else {
                s->state = 2;
            }
        }
        break;
    case 8:
        if (!fn_800B3AC8(actor->anim)) {
            stopAttack8001E364(actor);
            actor->unk165 = 0;
            s->state = 4;
        }
        break;
    case 9:
        fn_800B39CC(actor->anim, 1, s->unk14->a, s->unk14->b, s->unk14->c, 0.2f);
        fn_800044D4(&actor->pos, 0, 0, (float)(s->unk14->b - s->unk14->a) / s->unk14->c);
        actor->flags |= 0x80;
        s->state = 10;
        break;
    case 10:
        if (!actor->unk165) {
            s->state = 11;
            fn_8007F87C(actor, actor);
            fn_80170440(actor->model, 0);
            s->unk74 = 0.0f;
            s->unk78 = 2.0f;
        }
        break;
    case 11:
        if (s->unk78 != -1.0f) {
            s->unk74 += lbl_8026A710;
            if (s->unk74 > s->unk78) {
                Thing8001E364 *thing;

                fn_8007F978(actor->model, actor);
                s->unk78 = -1.0f;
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
    if (s->unk88 && s->state == 1) {
        if (actor->unk164) {
            float *health;

            fn_8009E580(actor);
            stopAttack8001E364(actor);
            sendEvent8001E364(actor, 0);
            health = fn_800AE1D0(actor, "CurrentHealth", 0);
            if (health) {
                float damage = fn_80003E54(actor);

                if (*health > -0.5f && damage > 0.000001f) {
                    *health -= damage;
                    fn_801BBBA0("%s health: %.1f", actor->name, *health);
                    if (*health < 0.01f) {
                        fn_8001D9C0(actor);
                        s->state = 9;
                        fn_800044D4(&actor->pos, 0, 0, -1.0f);
                        *health = 0.0f;
                    }
                }
            }
            if (s->state != 9) {
                fn_800B39CC(actor->anim, 1, s->unk10->a, s->unk10->b, s->unk10->c, 0.2f);
                s->state = 8;
                fn_800044D4(&actor->pos, 0, 0, -1.0f);
            }
        }
    } else {
        actor->unk164 = 0;
    }
}
