#include "common.h"

typedef struct { float x, y, z; } V3_80047E20;
typedef struct { float x, y, z, w; } V4_80047E20;
typedef struct { float m[4][4]; } Mtx80047E20;
typedef struct { unsigned int start; unsigned int end; float rate; } Anim80047E20;
typedef struct { char pad0[0x604]; float unk604; int unk608; } Path80047E20;
typedef struct {
    int state;
    Anim80047E20 *runAnim;
    int unk8;
    float *runSpeed;
    int unk10;
    Anim80047E20 *idleAnim;
    Anim80047E20 *warningAnim;
    Anim80047E20 *attackAnim;
    Anim80047E20 *standAnim;
    int *unk24;
    float timer;
    float delay;
    char ranges[0xC];
    Path80047E20 *path;
    V3_80047E20 goal;
    float heading;
    float unk50;
} State80047E20;
typedef struct {
    V3_80047E20 pos;
    char padC[4];
    int type;
    char pad14[0x10];
    unsigned char unk24;
    unsigned char unk25;
} Hit80047E20;
typedef struct {
    char pad0[0x2C];
    void *model;
    char pad30[0x34];
    char anim[0x80];
    V3_80047E20 pos;
    char padF0[0x10];
    State80047E20 *data;
    char pad104[0x3C];
    Hit80047E20 hit;
} Actor80047E20;
typedef struct {
    int type;
    Actor80047E20 *actor;
    V3_80047E20 pos;
    V3_80047E20 vel;
} Event80047E20;

extern float lbl_8026A710;
extern void (*lbl_8026B8CC)(Event80047E20 *);
extern int fn_80041FB8(Actor80047E20 *, void *, int, float, float, int);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern float fn_80185B2C(void);
extern int fn_80047CFC(Actor80047E20 *, State80047E20 *);
extern int fn_800B3AC8(void *);
extern void fn_80040B00(Path80047E20 *, int, float, float, float, float);
extern int fn_80040E00(Path80047E20 *, V3_80047E20 *, int);
extern int fn_80041784(Path80047E20 *, V3_80047E20 *, float *);
extern float fn_800B3A64(void *);
extern void fn_800A9C80(void *);
extern int fn_8007F87C(Actor80047E20 *, Actor80047E20 *);
extern void fn_80170440(void *, int);
extern void fn_8007F978(void *, Actor80047E20 *);
extern void fn_800AEEA8(Actor80047E20 *);
extern float fn_80049CB4(Actor80047E20 *);
extern float fn_8000447C(float, float);
extern void fn_801700B4(void *, Mtx80047E20 **);
extern int fn_800049A8(Actor80047E20 *, Mtx80047E20 *, int, float);
extern void fn_80041B04(Mtx80047E20 *, V4_80047E20 *, V3_80047E20 *, V3_80047E20 *, float);
extern void fn_80042598(Actor80047E20 *, Mtx80047E20 *, V3_80047E20 *, float, float *, float, float);
extern void fn_8016FB30(void *, Mtx80047E20 *, int);
extern void *fn_800AE1D0(Actor80047E20 *, const char *, int);
extern void fn_800044D4(Hit80047E20 *, int, int, float);

static inline void vecCopy80047E20(V4_80047E20 *d, V3_80047E20 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void copyVec80047E20(V3_80047E20 *d, V3_80047E20 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_80047E20(Actor80047E20 *self)
{
    V4_80047E20 pos;
    Mtx80047E20 mtx;
    Event80047E20 event;
    Mtx80047E20 *node;
    State80047E20 *s = self->data;
    Hit80047E20 *hit;
    int flags;

    flags = fn_80041FB8(self, s->ranges, 0, 0.0f, 0.0f, 0);
    switch (s->state) {
    case 0:
        fn_800B39CC(self->anim, 2, s->standAnim->start, s->standAnim->end, s->standAnim->rate, 0.2f);
        s->timer = 0.0f;
        s->delay = fn_80185B2C() * 20.0f + 20.0f;
        s->state = 1;
    case 1:
        if ((flags & 3) && fn_80047CFC(self, s)) {
            s->path->unk604 = 0.0f;
            fn_800B39CC(self->anim, 1, s->warningAnim->start, s->warningAnim->end, s->warningAnim->rate, 0.2f);
            s->state = 3;
        }
        s->timer += lbl_8026A710;
        if (s->timer >= s->delay) {
            fn_800B39CC(self->anim, 1, s->idleAnim->start, s->idleAnim->end, s->idleAnim->rate, 0.2f);
            s->state = 2;
        }
        break;
    case 2:
        if (!fn_800B3AC8(self->anim)) {
            s->state = 0;
        }
        break;
    case 3:
        fn_800B39CC(self->anim, 2, s->runAnim->start, s->runAnim->end, s->runAnim->rate, 0.2f);
        fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, 800.0f, 3.40282346638528859812e38f);
        s->state = 4;
        break;
    case 4:
        if ((fn_80041FB8(self, s->ranges, 1, 0.0f, 0.0f, 0) & 4) && fn_80040E00(s->path, &s->goal, 1)) {
            s->state = 0xC;
        }
        if (fn_80041784(s->path, &s->goal, &s->heading)) {
            if (fn_80047CFC(self, s)) {
                unsigned int frame;
                Anim80047E20 *a;

                fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, 800.0f, 0.5f);
                frame = fn_800B3A64(self->anim);
                a = s->runAnim;
                if (frame < a->start || frame > a->end) {
                    fn_800B39CC(self->anim, 2, a->start, a->end, a->rate, 0.2f);
                }
            } else {
                unsigned int frame = fn_800B3A64(self->anim);
                Anim80047E20 *a = s->standAnim;

                if (frame < a->start || frame > a->end) {
                    fn_800B39CC(self->anim, 2, a->start, a->end, a->rate, 0.2f);
                }
            }
        }
        break;
    case 5: {
        unsigned int frame;
        Anim80047E20 *a;

        fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, 800.0f, 3.40282346638528859812e38f);
        frame = fn_800B3A64(self->anim);
        a = s->runAnim;
        if (frame < a->start || frame > a->end) {
            fn_800B39CC(self->anim, 2, a->start, a->end, a->rate, 0.2f);
        }
        s->state = 6;
    }
    case 6:
        if ((flags & 4) && fn_80040E00(s->path, &s->goal, 1)) {
            s->state = 0xC;
        }
        if (fn_80041784(s->path, &s->goal, &s->heading)) {
            s->state = 4;
        }
        break;
    case 8:
        if (!fn_800B3AC8(self->anim)) {
            s->path->unk608 = 2;
            s->state = 4;
            fn_800A9C80(&self->hit.pad14[0xC]);
            self->hit.unk25 = 0;
        }
        break;
    case 0xA:
        if (!self->hit.unk25) {
            s->state = 0xB;
            fn_8007F87C(self, self);
            fn_80170440(self->model, 0);
            s->timer = 2.0f;
        }
        break;
    case 0xB:
        if (s->timer > 0.0f) {
            s->timer -= lbl_8026A710;
            if (s->timer <= 0.0f) {
                fn_8007F978(self->model, self);
                s->timer = -1.0f;
                fn_800AEEA8(self);
            }
        }
        break;
    case 0xC:
        s->state = 0xD;
        fn_800B39CC(self->anim, 1, s->attackAnim->start, s->attackAnim->end, s->attackAnim->rate, 0.2f);
    case 0xD: {
        float want = fn_80049CB4(self);
        float diff = fn_8000447C(s->heading, want);

        if (diff > 0.1f) {
            s->heading += 0.1f;
        } else if (diff < -0.1f) {
            s->heading -= 0.1f;
        } else {
            s->heading = want;
        }
        fn_801700B4(self->model, &node);
        fn_800049A8(self, node, *s->unk24, 15.0f);
        if (!fn_800B3AC8(self->anim)) {
            s->state = 4;
            s->path->unk608 = 2;
        }
        break;
    }
    }
    vecCopy80047E20(&pos, &self->pos);
    pos.y = 0.0f;
    fn_80041B04(&mtx, &pos, &s->goal, 0, s->heading);
    fn_80042598(self, &mtx, &s->goal, 0.0f, &s->unk50, 0.0f, 0.005f);
    fn_8016FB30(self->model, &mtx, 1);
    hit = &self->hit;
    if (hit->unk24) {
        if (fn_80040E00(s->path, &s->goal, 1)) {
            float *health;

            if (lbl_8026B8CC) {
                event.vel.z = 0.0f;
                event.vel.y = 0.0f;
                event.vel.x = 0.0f;
                copyVec80047E20(&event.pos, &self->hit.pos);
                event.actor = self;
                event.type = self->hit.type;
                lbl_8026B8CC(&event);
            }
            health = fn_800AE1D0(self, "currenthealth", 2);
            *health -= 1.0f;
            if ((int)*health != 0) {
                Anim80047E20 *a;

                s->state = 8;
                a = fn_800AE1D0(self, "Animationframeshit", 0);
                fn_800B39CC(self->anim, 1, a->start, a->end, a->rate, 0.2f);
                fn_800044D4(hit, 1, 1, -1.0f);
            } else {
                Anim80047E20 *a;

                a = fn_800AE1D0(self, "animationframesdeath", 0);
                fn_800B39CC(self->anim, 1, a->start, a->end, a->rate, 0.2f);
                s->state = 0xA;
                fn_800044D4(hit, 0, 0, -1.0f);
            }
        }
        hit->unk24 = 0;
    }
}
