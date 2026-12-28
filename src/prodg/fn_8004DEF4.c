#include "common.h"

typedef struct Vec8004DEF4 {
    float x, y, z;
} __attribute__((aligned(16))) Vec8004DEF4;
typedef struct Mtx8004DEF4 {
    Vec8004DEF4 right, up, at, pos;
} Mtx8004DEF4;
typedef struct Anim8004DEF4 {
    int a;
    int b;
    float c;
} Anim8004DEF4;
typedef struct Model8004DEF4 {
    char pad0[0x600];
    float unk600;
    float unk604;
} Model8004DEF4;
typedef struct Actor8004DEF4 {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0x34];
    char anim[0x80];
    Vec8004DEF4 posE4_;
} Actor8004DEF4;
typedef struct Patrol8004DEF4 {
    int unk0;
    Anim8004DEF4 *unk4;
    char pad8[0x40];
    void *unk48;
    float *unk4C;
    Anim8004DEF4 *unk50;
    float *unk54;
    char pad58[0x10];
    Model8004DEF4 *model;
    char unk6C[0xC];
    float unk78;
    float unk7C;
    char pad80[4];
    float unk84;
    float unk88;
    char pad8C[4];
    float unk90;
    char pad94[0xC];
    int state;
    char padA4[0x9C];
    char unk140[0xC];
    char unk14C[0xC];
    float unk158;
    float unk15C;
    float unk160;
    char pad164[0x20];
    char unk184[0xC];
    char unk190[0xC];
} Patrol8004DEF4;
typedef struct Player8004DEF4 {
    char pad0[0x2C];
    void *unk2C;
} Player8004DEF4;
extern Player8004DEF4 *lbl_8026BE9C;
extern float lbl_8026A710;

extern int fn_80041FB8(Actor8004DEF4 *, void *, int, int, float, float);
extern float fn_80185B2C(void);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern int fn_800B3AC8(void *);
extern void fn_8016FFF0(void *, Mtx8004DEF4 *);
extern void fn_8003F294(Model8004DEF4 *, void *);
extern void fn_8003F184(Model8004DEF4 *, int, int);
extern int fn_8004A498(Actor8004DEF4 *, Patrol8004DEF4 *, void *, Vec8004DEF4 *);
extern void fn_80040B00(Model8004DEF4 *, void *, float, float, float, float);
extern int fn_8004A8A4(Actor8004DEF4 *, Patrol8004DEF4 *, int);
extern int fn_8004A7D4(Actor8004DEF4 *, Patrol8004DEF4 *, Model8004DEF4 *);
extern int fn_8003FBA0(Model8004DEF4 *, void *);
extern void fn_8003EDEC(Actor8004DEF4 *, void *, int);
extern void fn_80049A04(Actor8004DEF4 *, Patrol8004DEF4 *);
extern void fn_8004AF48(Actor8004DEF4 *, Patrol8004DEF4 *);
extern void fn_8004B018(Actor8004DEF4 *, Patrol8004DEF4 *);
extern void fn_8004B084(Actor8004DEF4 *, Patrol8004DEF4 *);
extern void fn_80186980(Mtx8004DEF4 *);
extern void fn_80041B04(Mtx8004DEF4 *, Vec8004DEF4 *, void *, void *, float);
extern void fn_80049E20(Actor8004DEF4 *, Mtx8004DEF4 *, Patrol8004DEF4 *);
extern void fn_8016FB30(void *, Mtx8004DEF4 *, int);
extern void fn_8004A0EC(Actor8004DEF4 *, Patrol8004DEF4 *);

static inline void copyVec8004DEF4(Vec8004DEF4 *dst, Vec8004DEF4 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_8004DEF4(Actor8004DEF4 *actor, Patrol8004DEF4 *p)
{
    Mtx8004DEF4 mtx;
    Vec8004DEF4 pos;
    int flags;

    flags = fn_80041FB8(actor, p->unk6C, 0, 0, p->unk90, p->unk84);
    switch (p->state) {
    case 0x23:
        p->unk158 = 0.0f;
        p->unk15C = fn_80185B2C() * p->unk78 + p->unk7C;
        p->state = 0x24;
        fn_800B39CC(actor->anim, 2, p->unk4->a, p->unk4->b, p->unk4->c, 0.2f);
        p->model->unk604 = 0.0f;
        break;
    case 0x24:
        if (flags & 3) {
            fn_8016FFF0(lbl_8026BE9C->unk2C, &mtx);
            fn_8003F294(p->model, p->unk140);
            fn_8003F184(p->model, 1, 0);
            if (!fn_8004A498(actor, p, p->unk140, &mtx.pos)) {
                fn_800B39CC(actor->anim, 2, p->unk50->a, p->unk50->b, p->unk50->c, 0.2f);
                fn_80040B00(p->model, 0, *p->unk54, lbl_8026A710, p->unk88, 0.0f);
                p->state = 0x27;
            }
        }
        p->unk158 += lbl_8026A710;
        if (p->unk158 > p->unk15C) {
            if (fn_8004A8A4(actor, p, flags)) {
                p->state = 0x25;
            }
        }
        break;
    case 0x25:
        if (!fn_800B3AC8(actor->anim)) {
            p->state = 0x23;
        }
        if (flags & 3) {
            fn_8016FFF0(lbl_8026BE9C->unk2C, &mtx);
            fn_8003F294(p->model, p->unk140);
            fn_8003F184(p->model, 1, 0);
            if (!fn_8004A498(actor, p, p->unk140, &mtx.pos)) {
                fn_800B39CC(actor->anim, 2, p->unk50->a, p->unk50->b, p->unk50->c, 0.2f);
                fn_80040B00(p->model, 0, *p->unk54, lbl_8026A710, p->unk88, 0.0f);
                p->state = 0x27;
            }
        }
        break;
    case 0x26:
        fn_8016FFF0(lbl_8026BE9C->unk2C, &mtx);
        fn_8003F294(p->model, p->unk140);
        fn_8003F184(p->model, 1, 0);
        if (!fn_8004A498(actor, p, p->unk140, &mtx.pos)) {
            fn_800B39CC(actor->anim, 2, p->unk50->a, p->unk50->b, p->unk50->c, 0.2f);
            fn_80040B00(p->model, 0, *p->unk54, lbl_8026A710, p->unk88, 0.0f);
            p->state = 0x27;
        } else {
            p->state = 0x24;
        }
        break;
    case 0x27:
        if (fn_8004A7D4(actor, p, p->model)) {
            fn_8016FFF0(lbl_8026BE9C->unk2C, &mtx);
            fn_8003F294(p->model, p->unk140);
            fn_8003F184(p->model, 1, 0);
            if (!fn_8004A498(actor, p, p->unk140, &mtx.pos)) {
                fn_80040B00(p->model, 0, *p->unk54, lbl_8026A710, p->unk88, 0.0f);
            } else {
                p->state = 0x28;
            }
        }
        break;
    case 0x28:
        fn_8003F294(p->model, p->unk140);
        fn_8003F184(p->model, 1, 0);
        if (!fn_8003FBA0(p->model, p->unk184)) {
            fn_80040B00(p->model, p->unk190, *p->unk4C, lbl_8026A710, p->unk88, 3.4028235e+38f);
            fn_8003EDEC(actor, p->unk48, 1);
            p->state = 0x29;
        } else {
            p->state = 0x81;
        }
        break;
    case 0x29:
        if (fn_8004A7D4(actor, p, p->model) == 2) {
            p->state = 0x23;
        } else {
            p->model->unk600 = 0.0f;
            fn_80049A04(actor, p);
        }
        break;
    case 0x2A:
        if (!fn_800B3AC8(actor->anim)) {
            ((unsigned char *)actor)[0x165] = 0;
            fn_8016FFF0(lbl_8026BE9C->unk2C, &mtx);
            fn_8003F294(p->model, p->unk140);
            fn_8003F184(p->model, 1, 0);
            if (!fn_8004A498(actor, p, p->unk140, &mtx.pos)) {
                fn_8003EDEC(actor, p->unk50, 1);
                fn_80040B00(p->model, 0, *p->unk54, lbl_8026A710, p->unk88, 0.0f);
                p->state = 0x27;
            } else {
                p->state = 0x28;
            }
            break;
        }
    case 0x2B:
        if (!fn_800B3AC8(actor->anim)) {
            ((unsigned char *)actor)[0x165] = 0;
            p->state = 0x26;
            fn_800B39CC(actor->anim, 1, p->unk4->a, p->unk4->b, p->unk4->c, 0.2f);
        }
        break;
    case 0x81:
        fn_8004AF48(actor, p);
        break;
    case 0x82:
        fn_8004B018(actor, p);
        break;
    case 0x83:
        fn_8004B084(actor, p);
        break;
    }
    fn_80186980(&mtx);
    copyVec8004DEF4(&pos, (Vec8004DEF4 *)((char *)actor + 0xE4));
    pos.y = 0.0f;
    fn_80041B04(&mtx, &pos, p->unk140, p->unk14C, p->unk160);
    fn_80049E20(actor, &mtx, p);
    fn_8016FB30(actor->unk2C, &mtx, 1);
    if (((unsigned char *)actor)[0x164]) {
        fn_8004A0EC(actor, p);
    }
}
