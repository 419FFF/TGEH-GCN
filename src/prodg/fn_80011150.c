#include "common.h"

typedef struct { float x, y, z; } V80011;
typedef struct { int start; int end; float rate; } Anim80011;
typedef struct { char unk0[8]; int unk8; char unkC[0x5F8]; float unk604; char unk608[4]; float unk60C; char unk610[4]; float unk614; } Path80011;
typedef struct { char unk0[0x1A]; unsigned short frames; } ClipData80011;
typedef struct { char unk0[0x10]; ClipData80011 **data; } Clip80011;
typedef struct {
    char unk0[0x18];
    Anim80011 *idleAnim;
    char unk1C[0x10];
    int *turnSpeed;
    char unk30[0x20];
    Anim80011 *runAnim;
    float *runSpeed;
    char unk58[0x10];
    Path80011 *path;
    char unk6C[0x1C];
    float turnRate;
    char unk8C[8];
    int unk94;
    char unk98[8];
    int state;
    char unkA4[0x91];
    unsigned char unk135;
    char unk136[2];
    float unk138;
    char unk13C[4];
    float goal[3];
    float unk14C[3];
    float unk158;
    float unk15C;
    float heading;
} Sub80011;
typedef struct {
    int mode;
    Sub80011 sub;
    float speed;
    char unk16C[0x100];
    int loops;
    int node;
    float timer;
    Clip80011 *clip278;
    Clip80011 *clip27C;
    Clip80011 *clip280;
} St80011;
typedef struct {
    char unk0[0x10];
    unsigned short flags;
    char unk12[0x1A];
    int model;
    char unk30[0x34];
    char anim[0x34];
    int unk98;
    char unk9C[0x48];
    float pos[3];
    char unkF0[0x10];
    St80011 *state;
    char unk104[0x3C];
    char msg[0x24];
    unsigned char pending;
} Obj80011;

/* scratch vectors and matrices of the different modes share the same stack space */
typedef union {
    struct {
        float step[4];
        float pos[4];
        float hit[4];
        float target[16];
    } move;
    struct {
        float mtx[16];
        float pos[4];
    } draw;
} Work80011;

extern Obj80011 *lbl_8026BE9C;
extern float lbl_8026A710;

extern float fn_8000447C(float, float);
extern void fn_800044D4(char *, int, int, float);
extern void fn_800049A8(Obj80011 *, float *, int, float);
extern void fn_80010FA8(Obj80011 *);
extern void fn_80010FE8(Obj80011 *);
extern void fn_8003F184(Path80011 *, int, int);
extern void fn_8003F24C(Path80011 *, float *);
extern void fn_8003F294(Path80011 *, float *);
extern int fn_8003F728(Path80011 *, float *);
extern void fn_80040B00(Path80011 *, int, float, float, float, float);
extern void fn_80040B94(Path80011 *);
extern int fn_80040E00(Path80011 *, float *, int);
extern int fn_80040ECC(Obj80011 *, int, float *, float *);
extern float fn_800419FC(float, float);
extern void fn_80041B04(float *, float *, float, float *, float *);
extern void fn_800499C8(Obj80011 *, Sub80011 *);
extern void fn_80049A04(Obj80011 *, Sub80011 *);
extern float fn_80049CB4(Obj80011 *);
extern void fn_80049E20(Obj80011 *, float *, Sub80011 *);
extern int fn_80049F28(Obj80011 *);
extern void fn_8004A050(Obj80011 *);
extern void fn_8004A0EC(Obj80011 *, Sub80011 *);
extern int fn_8004A7D4(Obj80011 *, Sub80011 *, Path80011 *);
extern void fn_80050114(Obj80011 *, Sub80011 *);
extern int fn_800821A0(unsigned int, Obj80011 *, float, int);
extern void fn_80082298(Obj80011 *);
extern void fn_800B31A8(Clip80011 *, int, int, int, float, float);
extern int fn_800B3568(Clip80011 *);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern int fn_800B3AC8(char *);
extern int fn_80158AF4(int, char *);
extern void fn_8016FB30(int, float *, int);
extern void fn_8016FFF0(int, float *);
extern void fn_801700B4(int, float **);
extern void fn_80185D60(float *, float *, float *);
extern void fn_80186448(float *, float *, float);
extern void fn_80186980(float *);

static inline void vecCopy80011(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline int clipFrames80011(Clip80011 *clip)
{
    return (*clip->data)->frames;
}

void fn_80011150(Obj80011 *self)
{
    St80011 *st = self->state;
    Work80011 work;

    if (st->node == -1) {
        st->node = fn_80158AF4(self->unk98, "head1");
    }
    if (st->mode == 0) {
        switch (st->sub.state) {
        case 0x69:
            st->mode = 3;
            break;
        case 0x67:
            st->mode = 1;
            break;
        }
    }
    switch (st->mode) {
    case 1:
        fn_800B39CC(self->anim, 1, st->sub.idleAnim->start, st->sub.idleAnim->end, st->sub.idleAnim->rate, 0.2f);
        st->mode = 2;
    case 2: {
        float *mtx;
        float angle;
        float diff;

        fn_801700B4(self->model, &mtx);
        fn_800049A8(self, mtx, *st->sub.turnSpeed, 15.0f);
        angle = fn_80049CB4(self);
        diff = fn_8000447C(st->sub.heading, angle);
        if (diff > 0.1f) {
            st->sub.heading += 0.1f;
        } else if (diff < -0.1f) {
            st->sub.heading -= 0.1f;
        } else {
            st->sub.heading = angle;
        }
        if (!fn_800B3AC8(self->anim)) {
            fn_8004A050(self);
            st->mode = 5;
        }
        break;
    }
    case 3:
        fn_800B31A8(st->clip27C, 1, 0, 0xffff, 24.0f, 0.1f);
        st->mode = 4;
        st->loops = 0;
        st->speed = st->sub.path->unk604 * *st->sub.runSpeed * 0.8f;
        st->sub.path->unk604 = 0.0f;
        st->sub.state = 0x6a;
        fn_80040B94(st->sub.path);
    case 4: {
        float *mtx;
        float *mtx2;

        fn_801700B4(self->model, &mtx);
        fn_800049A8(self, mtx, *st->sub.turnSpeed, 15.0f);
        fn_801700B4(self->model, &mtx2);
        fn_80186448(work.move.step, mtx2 + 8, lbl_8026A710 * st->speed);
        fn_80185D60(work.move.pos, st->sub.goal, work.move.step);
        if (!fn_80040ECC(self, st->sub.path->unk8, work.move.pos, work.move.hit) && fn_80040E00(st->sub.path, work.move.pos, 0)) {
            vecCopy80011(st->sub.goal, work.move.pos);
        }
        if (!fn_800B3568(st->clip27C)) {
            if (++st->loops == 3) {
                fn_8004A050(self);
                st->mode = 7;
            } else {
                fn_800B31A8(st->clip27C, 1, 0, 0xffff, 24.0f, 0.0f);
            }
        }
        break;
    }
    case 7:
        fn_800B31A8(st->clip280, 2, 0, 0xffff, 24.0f, 0.2f);
        fn_80010FE8(self);
        st->timer = 2.0f;
        fn_800821A0(0xff00ff00, self, st->timer, st->node);
        st->mode = 8;
    case 8:
        st->timer -= lbl_8026A710;
        if (st->timer <= 0.0f) {
            fn_80010FA8(self);
            st->mode = 5;
        }
        break;
    case 5:
        st->sub.path->unk604 = 0.0f;
        st->sub.unk158 = 0.0f;
        st->sub.unk15C = 3.0f;
        fn_8003F24C(st->sub.path, st->sub.goal);
        fn_8003F294(st->sub.path, st->sub.goal);
        fn_8003F184(st->sub.path, 1, 0);
        fn_8016FFF0(lbl_8026BE9C->model, work.move.target);
        if (fn_8003F728(st->sub.path, &work.move.target[12])) {
            fn_800499C8(self, &st->sub);
            st->sub.state = 0x63;
            st->mode = 0;
            fn_80050114(self, &st->sub);
            break;
        }
        fn_800B39CC(self->anim, 2, st->sub.runAnim->start, st->sub.runAnim->end, st->sub.runAnim->rate, 0.2f);
        fn_80040B00(st->sub.path, 0, *st->sub.runSpeed, lbl_8026A710, st->sub.turnRate, 10.0f);
        st->mode = 6;
    case 6:
        st->sub.unk158 += lbl_8026A710;
        if (st->sub.unk158 >= st->sub.unk15C) {
            fn_800499C8(self, &st->sub);
            if (fn_80049F28(self)) {
                st->sub.state = 0x65;
            } else {
                st->sub.state = 0x63;
            }
            st->mode = 0;
            fn_80050114(self, &st->sub);
            break;
        }
        switch (fn_8004A7D4(self, &st->sub, st->sub.path)) {
        case 2:
            fn_8003F24C(st->sub.path, st->sub.goal);
            fn_8003F294(st->sub.path, st->sub.goal);
            fn_8003F184(st->sub.path, 1, 0);
            fn_8016FFF0(lbl_8026BE9C->model, work.draw.mtx);
            if (!fn_8003F728(st->sub.path, &work.draw.mtx[12])) {
                fn_80040B00(st->sub.path, 0, *st->sub.runSpeed, lbl_8026A710, st->sub.turnRate, 10.0f);
            } else {
                fn_8004A050(self);
                fn_800499C8(self, &st->sub);
                st->sub.state = 0x63;
                st->mode = 0;
            }
            break;
        case 3:
            st->sub.state = 0x80;
            st->mode = 0;
            st->sub.unk138 = fn_800419FC(st->sub.path->unk60C, st->sub.path->unk614);
            st->sub.unk135 = 1;
            break;
        }
        fn_80049A04(self, &st->sub);
        break;
    case 0:
        fn_80050114(self, &st->sub);
        break;
    }
    if (st->mode != 0) {
        fn_80186980(work.draw.mtx);
        vecCopy80011(work.draw.pos, self->pos);
        work.draw.pos[1] = 0.0f;
        fn_80041B04(work.draw.mtx, work.draw.pos, st->sub.heading, st->sub.goal, st->sub.unk94 ? st->sub.unk14C : 0);
        fn_80049E20(self, work.draw.mtx, &st->sub);
        fn_8016FB30(self->model, work.draw.mtx, 1);
        if (self->pending) {
            fn_8004A0EC(self, &st->sub);
            fn_80010FA8(self);
            fn_80082298(self);
            st->mode = 0;
            if (st->sub.state == 0x81) {
                fn_800B31A8(st->clip278, 1, 0, 0xffff, 24.0f, 0.2f);
                fn_800044D4(self->msg, 0, 0, clipFrames80011(st->clip278) / 24.0f);
                self->flags |= 0x80;
                st->sub.state = 0x82;
            }
        }
    }
}
