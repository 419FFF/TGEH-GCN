#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec5221C;

typedef struct {
    Vec5221C row[4];
} Mtx5221C;

typedef struct {
    int unk0;
    int unk4;
    f32 speed;
} Clip5221C;

typedef struct {
    u8 pad0[0x604];
    f32 travelled;
    u8 pad608[4];
    f32 unk60C;
    u8 pad610[4];
    f32 unk614;
} Path5221C;

typedef struct {
    u8 pad0[4];
    Clip5221C *idleClip;
    u8 pad8[0x40];
    Clip5221C *lookClip;
    f32 *walkSpeed;
    Clip5221C *runClip;
    f32 *runSpeed;
    u8 pad58[0x10];
    Path5221C *path;
    u8 range[0xC];
    f32 idleScale;
    f32 idleBase;
    u8 pad80[4];
    f32 unk84;
    f32 turnRate;
    u8 pad8C[0x14];
    s32 state;
    u8 padA4[0x91];
    u8 chasing;
    u8 pad136[2];
    f32 targetAngle;
    u8 pad13C[4];
    f32 position[3];
    f32 unk14C[3];
    f32 idleTime;
    f32 idleLimit;
    f32 angle;
    u8 pad164[0x20];
    s32 alerted;
} Guard5221C;

typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x1A];
    void *model;
    u8 pad30[0x34];
    u8 anim[0x80];
    Vec5221C pos;
    u8 padF4[0x70];
    u8 unk164;
} Actor5221C;

extern f32 lbl_8026A710;

extern int fn_80041FB8(Actor5221C *, void *, int, f32, f32, int);
extern void fn_800B39CC(void *, int, int, int, f32, f32);
extern f32 fn_80185B2C(void);
extern int fn_80185B68(void);
extern void fn_8004AED8(Vec5221C *);
extern void fn_8003F294(Path5221C *, f32 *);
extern void fn_8003F24C(Path5221C *, f32 *);
extern void fn_8003F184(Path5221C *, int, int);
extern int fn_8004A498(Actor5221C *, Guard5221C *, f32 *, Vec5221C *);
extern void fn_80040B00(Path5221C *, int, f32, f32, f32, f32);
extern int fn_8004A8A4(Actor5221C *, Guard5221C *, int);
extern int fn_800B3AC8(void *);
extern int fn_800400D0(Path5221C *, f32 *);
extern void fn_80040B94(Path5221C *);
extern int fn_80041784(Path5221C *, f32 *, f32 *);
extern f32 fn_800419FC(f32, f32);
extern void fn_80049A04(Actor5221C *, Guard5221C *);
extern f32 fn_8000447C(f32, f32);
extern void fn_8004AF48(Actor5221C *, Guard5221C *);
extern void fn_8004B018(Actor5221C *, Guard5221C *);
extern void fn_8004B084(Actor5221C *, Guard5221C *);
extern void fn_80186980(Mtx5221C *);
extern void fn_80041B04(Mtx5221C *, Vec5221C *, f32 *, f32 *, f32);
extern void fn_80049E20(Actor5221C *, Mtx5221C *, Guard5221C *);
extern void fn_8016FB30(void *, Mtx5221C *, int);
extern void fn_8004A0EC(Actor5221C *, Guard5221C *);

static inline void copy3_5221C(Vec5221C *dst, Vec5221C *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_8005221C(Actor5221C *self, Guard5221C *st)
{
    Vec5221C d;
    Mtx5221C m;
    int flags;

    flags = fn_80041FB8(self, st->range, 0, 0.0f, st->unk84, 0);
    switch (st->state) {
    case 0x6f: {
        Clip5221C *clip;

        st->path->travelled = 0.0f;
        clip = st->idleClip;
        if (clip) {
            st->state = 0x70;
            fn_800B39CC(self->anim, 2, clip->unk0, clip->unk4, clip->speed, 0.2f);
            st->idleTime = 0.0f;
            st->idleLimit = fn_80185B2C() * st->idleScale + st->idleBase;
        } else {
            st->state = 0x74;
        }
        break;
    }
    case 0x70:
        if (flags & 3) {
            st->alerted = 0;
            fn_8004AED8(&d);
            fn_8003F294(st->path, st->position);
            fn_8003F24C(st->path, st->position);
            fn_8003F184(st->path, 1, 0);
            if (!fn_8004A498(self, st, st->position, &d)) {
                st->state = 0x73;
                fn_80040B00(st->path, 0, *st->runSpeed, lbl_8026A710, st->turnRate, 0.5f);
                fn_800B39CC(self->anim, 2, st->runClip->unk0, st->runClip->unk4, st->runClip->speed, 0.2f);
                break;
            }
        }
        st->path->travelled = 0.0f;
        if (!(self->flags & 0x20)) {
            st->idleTime += lbl_8026A710;
        }
        if (st->idleTime > st->idleLimit) {
            if (!(fn_80185B68() & 1) && fn_8004A8A4(self, st, flags)) {
                st->state = 0x71;
            } else if (!st->alerted) {
                st->state = 0x74;
            }
        }
        break;
    case 0x71:
        if (flags & 3) {
            st->alerted = 0;
            fn_8004AED8(&d);
            fn_8003F294(st->path, st->position);
            fn_8003F24C(st->path, st->position);
            fn_8003F184(st->path, 1, 0);
            if (!fn_8004A498(self, st, st->position, &d)) {
                st->state = 0x73;
                fn_80040B00(st->path, 0, *st->runSpeed, lbl_8026A710, st->turnRate, 0.5f);
                fn_800B39CC(self->anim, 2, st->runClip->unk0, st->runClip->unk4, st->runClip->speed, 0.2f);
                break;
            }
        }
        if (!fn_800B3AC8(self->anim)) {
            fn_80185B68();
            if (st->alerted) {
                st->state = 0x6f;
            } else {
                st->state = 0x74;
            }
        }
        break;
    case 0x74:
        st->path->travelled = 0.0f;
        fn_8003F24C(st->path, st->position);
        fn_8003F294(st->path, st->position);
        fn_8003F184(st->path, 1, 0);
        if (fn_800400D0(st->path, st->position)) {
            break;
        }
        st->idleTime = 0.0f;
        st->state = 0x75;
        st->idleLimit = fn_80185B2C() * st->idleScale + st->idleBase;
        fn_800B39CC(self->anim, 2, st->lookClip->unk0, st->lookClip->unk4, st->lookClip->speed, 0.2f);
        fn_80040B00(st->path, 0, *st->walkSpeed, lbl_8026A710, st->turnRate, 10.0f);
    case 0x75:
        st->idleTime += lbl_8026A710;
        if (st->idleTime > st->idleLimit) {
            if (fn_8004A8A4(self, st, flags)) {
                st->state = 0x71;
                break;
            }
            if (st->idleClip) {
                st->state = 0x6f;
            }
        }
        if (flags & 3) {
            fn_8004AED8(&d);
            fn_8003F294(st->path, st->position);
            fn_8003F24C(st->path, st->position);
            fn_8003F184(st->path, 1, 0);
            if (!fn_8004A498(self, st, st->position, &d)) {
                st->state = 0x73;
                fn_80040B00(st->path, 0, *st->runSpeed, lbl_8026A710, st->turnRate, 0.5f);
                fn_800B39CC(self->anim, 2, st->runClip->unk0, st->runClip->unk4, st->runClip->speed, 0.2f);
                break;
            }
        }
        if ((self->flags & 0x20) && st->idleClip) {
            fn_80040B94(st->path);
            st->state = 0x6f;
            break;
        }
        switch (fn_80041784(st->path, st->position, &st->angle)) {
        case 1:
        case 2:
            fn_8003F24C(st->path, st->position);
            fn_8003F294(st->path, st->position);
            fn_8003F184(st->path, 1, 0);
            if (!fn_800400D0(st->path, st->position)) {
                fn_80040B00(st->path, 0, *st->walkSpeed, lbl_8026A710, st->turnRate, 10.0f);
            } else if (st->idleClip) {
                st->state = 0x6f;
            }
            break;
        case 3:
            st->targetAngle = fn_800419FC(st->path->unk60C, st->path->unk614);
            st->chasing = 0;
            st->state = 0x80;
            break;
        }
        fn_80041784(st->path, st->position, &st->angle);
        fn_80049A04(self, st);
        break;
    case 0x73:
        switch (fn_80041784(st->path, st->position, &st->angle)) {
        case 1:
        case 2:
            fn_8003F294(st->path, st->position);
            fn_8003F24C(st->path, st->position);
            fn_8003F184(st->path, 1, 1);
            fn_8004AED8(&d);
            if (!fn_8004A498(self, st, st->position, &d)) {
                fn_80040B00(st->path, 0, *st->runSpeed, lbl_8026A710, st->turnRate, 0.5f);
            } else if (!fn_800400D0(st->path, st->position)) {
                st->state = 0x75;
                st->idleTime = 0.0f;
                st->idleLimit = fn_80185B2C() * st->idleScale + st->idleBase;
                fn_800B39CC(self->anim, 2, st->lookClip->unk0, st->lookClip->unk4, st->lookClip->speed, 0.2f);
                fn_80040B00(st->path, 0, *st->walkSpeed, lbl_8026A710, st->turnRate, 10.0f);
            }
            break;
        case 3:
            st->targetAngle = fn_800419FC(st->path->unk60C, st->path->unk614);
            st->chasing = 1;
            st->state = 0x80;
            break;
        }
        fn_80049A04(self, st);
        break;
    case 0x80: {
        f32 diff = fn_8000447C(st->angle, st->targetAngle);

        if (!st->chasing) {
            diff *= 0.5f;
        }
        if (diff > 0.16f) {
            st->angle += 0.16f;
        } else if (diff < -0.16f) {
            st->angle -= 0.16f;
        } else {
            st->path->travelled = 0.0f;
            st->angle = st->targetAngle;
            if (st->chasing) {
                st->state = 0x72;
            } else {
                st->state = 0x74;
            }
        }
        break;
    }
    case 0x81:
        fn_8004AF48(self, st);
        break;
    case 0x82:
        fn_8004B018(self, st);
        break;
    case 0x83:
        fn_8004B084(self, st);
        break;
    case 0x76:
        if (!fn_800B3AC8(self->anim)) {
            st->state = 0x72;
        }
        break;
    case 0x72:
        st->path->travelled = 0.0f;
        fn_8003F294(st->path, st->position);
        fn_8003F24C(st->path, st->position);
        fn_8003F184(st->path, 1, 1);
        fn_8004AED8(&d);
        if (!fn_8004A498(self, st, st->position, &d)) {
            fn_80040B00(st->path, 0, *st->runSpeed, lbl_8026A710, st->turnRate, 0.5f);
            st->state = 0x73;
            fn_800B39CC(self->anim, 2, st->runClip->unk0, st->runClip->unk4, st->runClip->speed, 0.2f);
        } else {
            st->state = 0x74;
        }
        break;
    }

    fn_80186980(&m);
    copy3_5221C(&d, &self->pos);
    d.y = 0.0f;
    fn_80041B04(&m, &d, st->position, st->unk14C, st->angle);
    fn_80049E20(self, &m, st);
    fn_8016FB30(self->model, &m, 1);
    if (self->unk164) {
        fn_8004A0EC(self, st);
    }
}
