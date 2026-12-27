#include "common.h"

typedef struct { float x, y, z; } V80006;
typedef struct { float m[4][4]; } M80006;
typedef struct { float x, y, z, w; } Q80006;
typedef struct { int start; int end; float rate; } Anim80006;
typedef struct { char unk0[8]; int unk8; char unkC[0x5f8]; float unk604; char unk608[4]; float unk60C; char unk610[4]; float unk614; } Path80006;
typedef struct { char unk0[0x2c]; int *unk2C; } Model80006;
typedef struct {
    char unk0[0x14];
    Anim80006 *anim18;
    Anim80006 *anim1C;
    char unk1C[0x10];
    int *unk30;
    char unk34[0x20];
    Anim80006 *runAnim;
    float *runSpeed;
    char unk58[0x10];
    Path80006 *path;
    char unk6C[0x18];
    float unk84;
    float turnRate;
    char unk8C[4];
    float unk90;
    int hasUp;
    char unk98[8];
    int state;
    char unkA4[0x91];
    unsigned char unk135;
    char unk136[2];
    float unk138;
    char unk13C[4];
    V80006 goal;
    V80006 unk14C;
    float unk158;
    float unk15C;
    float heading;
    float unk164;
} Sub80006;
typedef struct Obj80006 Obj80006;
typedef struct {
    int mode;
    Sub80006 sub;
    char unk16C[0xfc];
    Anim80006 *anim268;
    Anim80006 *anim26C;
    Anim80006 *anim270;
    void *clip274;
    void *clip278;
    float timer;
    int unk280;
    int count;
    int node;
    int done;
} St80006;
typedef struct {
    V80006 pos;
    char unkC[0x18];
    unsigned char pending;
    unsigned char unk25;
    char unk26[2];
    int type;
} Msg80006;
struct Obj80006 {
    char unk0[0x2c];
    Model80006 *model;
    char unk30[0x34];
    char anim[0x20];
    void *clip;
    char unk88[0x10];
    int unk98;
    char unk9C[0x48];
    V80006 pos;
    char unkF0[0x10];
    St80006 *state;
    char unk104[0x3c];
    Msg80006 msg;
};

extern Obj80006 *lbl_8026BE9C;
extern float lbl_8026A710;

extern int fn_80158AF4(int, char *);
extern int fn_80041FB8(Obj80006 *, char *, int, int, float, float);
extern int fn_80185B68(void);
extern void fn_800B31A8(void *, int, int, int, float, float);
extern int fn_800B3568(void *);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern int fn_800B3AC8(char *);
extern void fn_8004A050(Obj80006 *);
extern float fn_80003E54(Obj80006 *);
extern int fn_80049F28(Obj80006 *);
extern void fn_80050114(Obj80006 *, Sub80006 *);
extern void fn_801700B4(Model80006 *, int *);
extern void fn_800049A8(Obj80006 *, int, int, float);
extern float fn_80049CB4(Obj80006 *);
extern float fn_8000447C(float, float);
extern void fn_80040B94(Path80006 *);
extern void fn_80186448(Q80006 *, int, float);
extern void fn_80185D60(V80006 *, V80006 *, Q80006 *);
extern int fn_80040ECC(Obj80006 *, int, V80006 *, Q80006 *);
extern int fn_80040E00(Path80006 *, V80006 *, int);
extern void fn_800064DC(Obj80006 *);
extern int fn_800821A0(unsigned int, Obj80006 *, float, int);
extern void fn_8000649C(Obj80006 *);
extern void fn_8003EDEC(Obj80006 *, Anim80006 *, int);
extern void fn_8003F24C(Path80006 *, V80006 *);
extern void fn_8003F294(Path80006 *, V80006 *);
extern void fn_8003F184(Path80006 *, int, int);
extern void fn_8016FFF0(Model80006 *, M80006 *);
extern int fn_8003F728(Path80006 *, float *);
extern void fn_800499C8(Obj80006 *, Sub80006 *);
extern void fn_80040B00(Path80006 *, int, float, float, float, float);
extern int fn_8004A7D4(Obj80006 *, Sub80006 *, Path80006 *);
extern float fn_800419FC(float, float);
extern void fn_80049A04(Obj80006 *, Sub80006 *);
extern void fn_80186980(M80006 *);
extern void fn_80041B04(M80006 *, V80006 *, V80006 *, float, V80006 *);
extern void fn_80049E20(Obj80006 *, M80006 *, Sub80006 *);
extern void fn_8016FB30(Model80006 *, M80006 *, int);
extern void fn_8004A0EC(Obj80006 *, Sub80006 *);
extern void fn_80082298(Obj80006 *);

static inline void vecCopy80006(V80006 *d, V80006 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline V80006 *vecPtr80006(V80006 *v)
{
    return v;
}

static inline void playAnim80006(Obj80006 *obj, Anim80006 *a)
{
    fn_800B39CC(obj->anim, 2, a->start, a->end, a->rate, 0.2f);
}

static inline void turn80006(St80006 *st, float want)
{
    float d = fn_8000447C(st->sub.heading, want);

    if (d > 0.1f) {
        st->sub.heading += 0.1f;
    } else if (d < -0.1f) {
        st->sub.heading -= 0.1f;
    } else {
        st->sub.heading = want;
    }
}

static inline void steer80006(Obj80006 *self, St80006 *st)
{
    Q80006 rot;
    V80006 to;
    Q80006 hit;
    V80006 *next = vecPtr80006(&to);
    V80006 *goal = &st->sub.goal;
    int node;
    int node2;

    fn_801700B4(self->model, &node);
    fn_800049A8(self, node, *st->sub.unk30, 15.0f);
    fn_801700B4(self->model, &node2);
    fn_80186448(&rot, node2 + 0x20, lbl_8026A710 * st->sub.unk164);
    fn_80185D60(next, goal, &rot);
    if (!fn_80040ECC(self, st->sub.path->unk8, next, &hit) && fn_80040E00(st->sub.path, next, 0)) {
        vecCopy80006(goal, &to);
    }
}

static inline int reached80006(St80006 *st)
{
    M80006 mtx;

    fn_8016FFF0(lbl_8026BE9C->model, &mtx);
    return fn_8003F728(st->sub.path, &mtx.m[3][0]);
}

void fn_80006684(Obj80006 *self)
{
    St80006 *st = self->state;
    Msg80006 *msg;

    if (st->node == -1) {
        st->node = fn_80158AF4(self->unk98, "head");
    }
    if (st->mode == 0) {
        switch (st->sub.state) {
        case 0x32:
            if (st->done) {
                break;
            }
            if (!(fn_80041FB8(self, st->sub.unk6C, 1, 0, st->sub.unk90, st->sub.unk84) & 0x10)) {
                break;
            }
            if (!(fn_80185B68() & 1)) {
                fn_800B31A8(st->clip274, 1, 0, 0xffff, 24.0f, 0.2f);
                st->mode = 1;
            }
        case 0x2f:
            st->done = 1;
            break;
        case 0x3c:
            st->mode = 4;
            break;
        case 0x35:
            st->mode = 2;
            break;
        case 0x39:
            st->mode = 0xb;
            break;
        }
    }
    msg = &self->msg;
    if (msg->pending) {
        int mode = st->mode;

        if (mode == 4 || mode == 5) {
            msg->pending = 0;
        } else if (msg->type == 5) {
            if (mode == 6 || mode == 7 || mode == 2 || mode == 3 ||
                (mode == 0 && (unsigned int)(st->sub.state - 0x2f) > 1)) {
                fn_800B39CC(self->anim, 1, st->sub.anim18->start, st->sub.anim18->end, st->sub.anim18->rate, 0.2f);
                st->mode = 0xc;
                msg->pending = 0;
            } else if (mode != 0) {
                if (mode != 8) {
                    if (mode != 9) {
                        fn_8004A050(self);
                        st->mode = 8;
                        st->timer = 1.5f;
                        msg->pending = 0;
                    }
                }
            }
        } else if (fn_80003E54(self) < 0.000001f) {
            fn_800B31A8(st->clip278, 1, 0, 0xffff, 24.0f, 0.05f);
            st->mode = 0xd;
            msg->pending = 0;
        }
    }
    switch (st->mode) {
    case 12:
    case 13:
        if (!fn_800B3568(self->clip)) {
            if (fn_80049F28(self)) {
                st->mode = 0;
                st->sub.state = 0x31;
            } else {
                st->mode = 0;
                st->sub.state = 0x33;
            }
        }
        break;
    case 1:
        if (!fn_800B3568(st->clip274)) {
            playAnim80006(self, st->sub.runAnim);
            st->mode = 0;
            fn_80050114(self, &st->sub);
        }
        break;
    case 2:
        fn_800B39CC(self->anim, 1, st->sub.anim1C->start, st->sub.anim1C->end, st->sub.anim1C->rate, 0.2f);
        st->mode = 3;
    case 3: {
        int node;

        fn_801700B4(self->model, &node);
        fn_800049A8(self, node, *st->sub.unk30, 15.0f);
        turn80006(st, fn_80049CB4(self));
        if (!fn_800B3AC8(self->anim)) {
            fn_8004A050(self);
            st->mode = 6;
        }
        break;
    }
    case 4:
        fn_800B39CC(self->anim, 1, st->anim268->start, st->anim268->end, st->anim268->rate, 0.0f);
        st->mode = 5;
        st->count = 0;
        st->sub.unk164 = st->sub.path->unk604 * *st->sub.runSpeed * 0.8f;
        st->sub.path->unk604 = 0.0f;
        st->sub.state = 0x3d;
        fn_80040B94(st->sub.path);
    case 5:
        steer80006(self, st);
        if (!fn_800B3AC8(self->anim)) {
            if (++st->count == 4) {
                fn_8004A050(self);
                st->mode = 8;
            } else {
                fn_800B39CC(self->anim, 1, st->anim268->start, st->anim268->end, st->anim268->rate, 0.0f);
            }
        }
        break;
    case 8:
        fn_800B39CC(self->anim, 2, st->anim26C->start, st->anim26C->end, st->anim26C->rate, 0.2f);
        fn_800064DC(self);
        st->timer = 1.5f;
        fn_800821A0(0xff00ff00, self, st->timer, st->node);
        st->mode = 9;
    case 9:
        st->timer -= lbl_8026A710;
        if (st->timer <= 0.0f) {
            fn_800B39CC(self->anim, 1, st->anim270->start, st->anim270->end, st->anim270->rate, 0.2f);
            fn_8000649C(self);
            st->mode = 0xa;
        } else {
            break;
        }
    case 10:
        if (fn_800B3AC8(self->anim)) {
            break;
        }
        st->mode = 6;
    case 11:
        if (!fn_800B3AC8(self->anim)) {
            self->msg.unk25 = 0;
            fn_8003EDEC(self, st->sub.runAnim, 1);
            st->mode = 6;
        }
        break;
    case 6:
        st->sub.path->unk604 = 0.0f;
        st->sub.unk158 = 0.0f;
        st->sub.unk15C = 3.0f;
        fn_8003F24C(st->sub.path, &st->sub.goal);
        fn_8003F294(st->sub.path, &st->sub.goal);
        fn_8003F184(st->sub.path, 1, 0);
        if (reached80006(st)) {
            fn_800499C8(self, &st->sub);
            st->sub.state = 0x33;
            st->mode = 0;
            fn_80050114(self, &st->sub);
            break;
        }
        fn_80040B00(st->sub.path, 0, *st->sub.runSpeed, lbl_8026A710, st->sub.turnRate, 10.0f);
        st->mode = 7;
    case 7:
        st->sub.unk158 += lbl_8026A710;
        if (st->sub.unk158 >= st->sub.unk15C) {
            fn_800499C8(self, &st->sub);
            if (fn_80049F28(self)) {
                st->sub.state = 0x31;
            } else {
                st->sub.state = 0x33;
            }
            st->mode = 0;
            fn_80050114(self, &st->sub);
            break;
        }
        if (!fn_800B3AC8(self->anim)) {
            playAnim80006(self, st->sub.runAnim);
        }
        switch (fn_8004A7D4(self, &st->sub, st->sub.path)) {
        case 2:
            fn_8003F24C(st->sub.path, &st->sub.goal);
            fn_8003F294(st->sub.path, &st->sub.goal);
            fn_8003F184(st->sub.path, 1, 0);
            if (!reached80006(st)) {
                fn_80040B00(st->sub.path, 0, *st->sub.runSpeed, lbl_8026A710, st->sub.turnRate, 10.0f);
            } else {
                fn_8004A050(self);
                fn_800499C8(self, &st->sub);
                st->sub.state = 0x33;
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
        M80006 mtx;
        V80006 pos;

        fn_80186980(&mtx);
        vecCopy80006(&pos, &self->pos);
        pos.y = 0.0f;
        fn_80041B04(&mtx, &pos, &st->sub.goal, st->sub.heading, st->sub.hasUp ? &st->sub.unk14C : 0);
        fn_80049E20(self, &mtx, &st->sub);
        fn_8016FB30(self->model, &mtx, 1);
        if (msg->pending) {
            fn_8004A0EC(self, &st->sub);
            fn_8000649C(self);
            fn_80082298(self);
            st->mode = 0;
        }
    }
}
