#include "common.h"

typedef struct { float x, y, z; } Vec3;
typedef struct { float x, y; } Vec2;
typedef struct { int a; int b; float c; int d; } Anim;
typedef struct { Vec3 pos; int pad0[1]; int id; int pad1[4]; unsigned char flag; } Msg;
typedef struct { int count; Vec3 *pts; } Path;
typedef struct { int id; void *obj; Vec3 pos; Vec3 dir; } Event;
typedef struct {
    int unk0;
    int state;
    int unk8;
    char pad0C[0x18];
    Anim *unk24;
    char pad28[0x2C];
    float *unk54;
    Anim *unk58;
    Anim *unk5C;
    char pad60[0x10];
    void *unk70;
    Vec3 unk74;
    char pad80[0xC8];
    Vec3 unk148;
    Vec3 unk154;
    char pad160[8];
    float unk168;
    char pad16C[0x100];
    Path *unk26C;
    float unk270;
    char pad274[0xC];
    float unk280;
    Anim unk284;
    Anim unk294;
    Anim unk2A4;
    Anim unk2B4;
    char unk2C4[0x6C];
    unsigned char unk330;
    unsigned char unk331;
    char pad332[2];
    int unk334[3];
} Brain;
typedef struct {
    char pad00[0x2C];
    int unk2C;
    char pad30[0x34];
    char unk64[0x80];
    Vec3 unkE4;
    char padF0[0x10];
    Brain *unk100;
    char pad104[0x3C];
    Msg msg;
} Actor;

extern int fn_8008405C(void);
extern unsigned int fn_80185B68(void);
extern void fn_80128CEC(int, int);
extern int fn_80040E00(void *, void *, int);
extern void fn_800044D4(void *, int, int, float);
extern void (*lbl_8026B8CC)(Event *);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern int fn_800B3AC8(void *);
extern char *fn_800AE6A4(void *, const char *);
extern void fn_80050318(void *, void *);
extern int fn_80050114(void *, void *);
extern int lbl_8026C228;
extern float lbl_8026A710;
extern int lbl_8026BEB0;
extern float fn_80185F84(Vec2 *, Vec2 *);
extern void fn_80042414(void *, void *, int, void *, float, float);
extern int fn_8004A6A0(void *, void *, void *);
extern void fn_80186980(void *);
extern void fn_80041B04(void *, Vec3 *, float, Vec3 *, Vec3 *);
extern void fn_80049E20(void *, void *, void *);
extern void fn_8016FB30(int, void *, int);

void fn_80013CDC(Actor *self)
{
    Brain *brain = self->unk100;
    int hit = fn_8008405C();
    int started = hit && !brain->unk331;
    int ok;
    Msg *msg;

    brain->unk331 = hit;
    if (started)
        fn_80128CEC(brain->unk334[fn_80185B68() % 3], 0);

    msg = &self->msg;
    if (msg->flag) {
        ok = 1;
        if (*(int *)((char *)brain->unk70 + 0x608) == 0 && !fn_80040E00(brain->unk70, &brain->unk148, 1))
            ok = 0;
        if (ok) {
            Msg *m = &self->msg;
            fn_800044D4(m, 0, 0, 1.0f);
            if (lbl_8026B8CC) {
                Event ev;
                ev.obj = self;
                ev.pos.x = m->pos.x;
                ev.dir.x = ev.dir.y = ev.dir.z = 0.0f;
                ev.pos.y = m->pos.y;
                ev.pos.z = m->pos.z;
                ev.id = self->msg.id;
                lbl_8026B8CC(&ev);
            }
            if (brain->unk24) {
                brain->state = 2;
                fn_800B39CC(self->unk64, 1, brain->unk24->a, brain->unk24->b, brain->unk24->c, 0.2f);
            }
        }
    }
    msg->flag = 0;

    switch (brain->state) {
    case 2:
        if (!fn_800B3AC8(self->unk64)) {
            Vec3 *p = (Vec3 *)(fn_800AE6A4(self, "SeenHeardAttack") + 0x54);
            Vec3 *d = &brain->unk74;
            d->x = p->x;
            d->y = p->y;
            d->z = p->z;
            brain->unk8 = 8;
            brain->unk270 = 0.0f;
            brain->unk280 = 0.0f;
            fn_80050318(self, &brain->unk8);
            brain->unk58 = &brain->unk284;
            brain->unk5C = &brain->unk294;
            brain->state = 1;
        }
        break;
    case 0:
        brain->unk8 = 8;
        fn_80050318(self, &brain->unk8);
        if (lbl_8026C228 == 8) {
            brain->unk58 = &brain->unk284;
            brain->unk5C = &brain->unk294;
        } else {
            brain->unk58 = &brain->unk2A4;
            brain->unk5C = &brain->unk2B4;
        }
        brain->state = 1;
    case 1: {
        int saved;
        Vec2 a, b;
        if (brain->unk280 != -1.0f) {
            brain->unk280 += lbl_8026A710;
            if (brain->unk280 > 3.0f) {
                brain->unk280 = -1.0f;
                brain->unk270 = 1.0f;
                if (lbl_8026C228 != 8) {
                    brain->unk58 = &brain->unk2A4;
                    brain->unk5C = &brain->unk2B4;
                }
            }
        }
        saved = lbl_8026BEB0;
        lbl_8026BEB0 = 1;
        fn_80050114(self, &brain->unk8);
        lbl_8026BEB0 = saved;
        {
            Vec2 *pa = &a;
            Vec2 *pb;
            pa->x = brain->unk148.x;
            pa->y = brain->unk148.z;
            pb = &b;
            pb->x = brain->unk26C->pts->x;
            pb->y = brain->unk26C->pts->z;
            if (fn_80185F84(pa, pb) < 40000.0f)
                brain->state = 3;
        }
        break;
    }
    case 3:
        brain->state = 4;
        fn_80042414(brain->unk2C4, brain->unk26C, brain->unk26C->count - 1, &brain->unk148, 50.0f, *brain->unk54);
        fn_800B39CC(self->unk64, 2, brain->unk2A4.a, brain->unk2A4.b, brain->unk2A4.c, 0.2f);
    case 4: {
        float mtx[4][4];
        Vec3 v;
        if (fn_8004A6A0(self, &brain->unk8, brain->unk2C4)) {
            brain->state = 5;
            brain->unk8 = 0;
            fn_80050318(self, &brain->unk8);
            brain->unk330 = 1;
        }
        fn_80186980(mtx);
        {
            inline void vecCopy(Vec3 *d, const Vec3 *s) {
                d->x = s->x;
                d->y = s->y;
                d->z = s->z;
            }
            vecCopy(&v, &self->unkE4);
        }
        v.y = 0.0f;
        fn_80041B04(mtx, &v, brain->unk168, &brain->unk148, &brain->unk154);
        fn_80049E20(self, mtx, &brain->unk8);
        fn_8016FB30(self->unk2C, mtx, 1);
        break;
    }
    case 5:
        fn_80050114(self, &brain->unk8);
        break;
    }
}
