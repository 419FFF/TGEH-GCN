#include "common.h"

typedef struct { float x, y, z; } V8001A;
typedef struct { float m[4][4]; } M8001A;
typedef struct { int start; int end; float rate; } Anim8001A;
typedef struct { char unk0[0x604]; float unk604; char unk608[4]; float unk60C; char unk610[4]; float unk614; } Path8001A;
typedef struct { char unk0[0x2c]; int *unk2C; } Model8001A;
typedef struct { char unk0[8]; int unk8; } Info8001A;
typedef struct { char unk0[0xd8]; int unkD8; } Res8001A;
typedef struct {
    char unk0[0x50];
    Anim8001A *runAnim;
    float *runSpeed;
    char unk58[0x10];
    Path8001A *path;
    char unk6C[8];
    float radius;
    char unk78[0xc];
    float unk84;
    float turnRate;
    char unk8C[0x14];
    int state;
    char unkA4[0x91];
    unsigned char unk135;
    char unk136[2];
    float unk138;
    char unk13C[4];
    V8001A goal;
    V8001A unk14C;
    float unk158;
    float unk15C;
    float heading;
} Sub8001A;
typedef struct Obj8001A Obj8001A;
typedef struct {
    int mode;
    Sub8001A sub;
    char unk168[0x100];
    void *clip268;
    void *clip26C;
    void *clip270;
    void *clip274;
    void *clip278;
    Obj8001A *target;
    int sound;
    float timer;
    int node;
} St8001A;
typedef struct {
    V8001A pos;
    char unkC[4];
    Obj8001A *sender;
    char unk14[8];
    float damage;
    char unk20[4];
    unsigned char pending;
    char unk25[3];
    int type;
} Msg8001A;
struct Obj8001A {
    char unk0[0x10];
    unsigned short flags;
    char unk12[0xe];
    Info8001A *info;
    char unk24[8];
    Model8001A *model;
    char unk30[0x34];
    char anim[0x34];
    int unk98;
    char unk9C[0x48];
    V8001A pos;
    char unkF0[0x10];
    St8001A *state;
    char unk104[0x3c];
    Msg8001A msg;
};

extern Obj8001A *lbl_8026BE9C;
extern float lbl_8026A710;

extern int fn_80158AF4(int, char *);
extern int fn_80041FB8(Obj8001A *, char *, int, int, float, float);
extern void fn_8015D95C(int);
extern void fn_8015D940(int);
extern void fn_800B31A8(void *, int, int, int, float, float);
extern int fn_800B33BC(void *);
extern int fn_800B3568(void *);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern int fn_800B3AC8(char *);
extern void fn_8004A050(Obj8001A *);
extern int fn_8001A200(Obj8001A *);
extern void fn_8001A1C0(Obj8001A *);
extern int fn_800821A0(unsigned int, Obj8001A *, float, int);
extern void fn_800499C8(Obj8001A *, Sub8001A *);
extern int fn_80003E3C(Obj8001A *);
extern void fn_8016FFF0(Model8001A *, M8001A *);
extern int fn_8002485C(float *, Obj8001A *, int, float, float);
extern void fn_80133F68(void *, int, int);
extern void fn_80187170(Msg8001A *, V8001A *, M8001A *);
extern float *fn_800AE1D0(Obj8001A *, char *, int);
extern void fn_8003F24C(Path8001A *, V8001A *);
extern void fn_8003F294(Path8001A *, V8001A *);
extern void fn_8003F184(Path8001A *, int, int);
extern int fn_8003F728(Path8001A *, float *);
extern void fn_80040B00(Path8001A *, int, float, float, float, float);
extern int fn_80049F28(Obj8001A *);
extern void fn_80050114(Obj8001A *, Sub8001A *);
extern int fn_8004A7D4(Obj8001A *, Sub8001A *, Path8001A *);
extern float fn_800419FC(float, float);
extern void fn_80049A04(Obj8001A *, Sub8001A *);
extern void fn_800044D4(Msg8001A *, int, int, float);
extern int fn_8007F87C(Obj8001A *, Obj8001A *);
extern void fn_80170440(Model8001A *, int);
extern void fn_8007F978(Model8001A *, Obj8001A *);
extern Res8001A *fn_8011B664(int);
extern void fn_8016EFA4(Model8001A *, int);
extern void fn_8016F350(int, Model8001A *, int);
extern void fn_800AEEA8(Obj8001A *);
extern void fn_80186980(M8001A *);
extern void fn_80041B04(M8001A *, V8001A *, V8001A *, V8001A *, float);
extern void fn_80049E20(Obj8001A *, M8001A *, Sub8001A *);
extern void fn_8016FB30(Model8001A *, M8001A *, int);
extern void fn_8004A0EC(Obj8001A *, Sub8001A *);
extern void fn_80082298(Obj8001A *);

static inline void vecCopy8001A(V8001A *d, V8001A *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void playAnim8001A(Obj8001A *obj, Anim8001A *a)
{
    fn_800B39CC(obj->anim, 2, a->start, a->end, a->rate, 0.2f);
}

void fn_8001A3D0(Obj8001A *self)
{
    M8001A mtx;
    V8001A pos;
    M8001A mtx2;
    St8001A *st = self->state;
    Msg8001A *msg;

    if (st->node == -1) {
        st->node = fn_80158AF4(self->unk98, "hat1");
    }
    if (st->mode == 0) {
        switch (st->sub.state) {
        case 0x32:
            if (st->target) {
                float radius = st->sub.radius;
                int hit;

                st->sub.radius = radius * 2.5f;
                hit = fn_80041FB8(self, st->sub.unk6C, 0x21, 0, 0.0f, st->sub.unk84);
                st->sub.radius = radius;
                if (hit & 4) {
                    st->mode = 1;
                }
            }
            break;
        case 0x39:
            if (st->sound) {
                fn_8015D95C(st->sound);
            }
            break;
        case 0x81:
            if (st->sound) {
                fn_8015D95C(st->sound);
            }
            st->mode = 9;
            break;
        }
    }
    msg = &self->msg;
    if (msg->pending && msg->type == 5) {
        if (st->mode != 3 && st->mode != 4) {
            st->mode = 3;
        } else {
            fn_800B31A8(st->clip274, 1, 0xf, 0xffff, 24.0f, 0.2f);
            st->mode = 5;
        }
        msg->pending = 0;
    }
    switch (st->mode) {
    case 3:
        if (st->sound) {
            fn_8015D95C(st->sound);
        }
        fn_8004A050(self);
        fn_800B31A8(st->clip26C, 1, 0, 0xffff, 24.0f, 0.2f);
        fn_800B33BC(st->clip270);
        st->mode = 4;
        st->timer = 4.0f;
        fn_8001A200(self);
        fn_800821A0(0xff00ff00, self, st->timer, st->node);
        break;
    case 4:
        st->timer -= lbl_8026A710;
        if (st->timer <= 0.0f) {
            fn_800B31A8(st->clip274, 1, 0, 0xffff, 24.0f, 0.2f);
            st->mode = 5;
        } else if (!fn_800B3568(st->clip26C) && !fn_800B3568(st->clip270)) {
            fn_800B31A8(st->clip270, 2, 0, 0xffff, 24.0f, 0.0f);
        }
        break;
    case 5:
        fn_8001A1C0(self);
        st->mode = 6;
        break;
    case 6:
        if (!fn_800B3568(st->clip274)) {
            st->mode = 0;
            st->sub.state = 0x33;
        }
        break;
    case 1:
        fn_800B31A8(st->clip268, 1, 0, 0xffff, 12.0f, 0.2f);
        fn_8015D940(st->sound);
        st->mode = 2;
        st->timer = 0.0f;
        break;
    case 2:
        if (!fn_800B3568(st->clip268)) {
            fn_8015D95C(st->sound);
            fn_8004A050(self);
            fn_800499C8(self, &st->sub);
            st->mode = 7;
        } else {
            st->timer += lbl_8026A710;
            if (!fn_80003E3C(lbl_8026BE9C)) {
                float t;

                fn_8016FFF0(st->target->model, &mtx);
                t = st->timer >= 1.0f ? 1.0f : st->timer;
                if (fn_8002485C(&mtx.m[3][0], lbl_8026BE9C, 0, t * 200.0f + 50.0f, 50.0f)) {
                    float *damage;

                    fn_80133F68(&lbl_8026BE9C->msg, 0, sizeof(Msg8001A));
                    lbl_8026BE9C->msg.pending = 1;
                    lbl_8026BE9C->msg.type = 0xa;
                    lbl_8026BE9C->msg.sender = self;
                    vecCopy8001A(&pos, &lbl_8026BE9C->pos);
                    fn_8016FFF0(lbl_8026BE9C->model, &mtx2);
                    fn_80187170(&lbl_8026BE9C->msg, &pos, &mtx2);
                    damage = fn_800AE1D0(self, "AttackDamage", 0);
                    if (damage) {
                        lbl_8026BE9C->msg.damage = *damage;
                    }
                }
            }
        }
        break;
    case 7:
        st->sub.path->unk604 = 0.0f;
        st->sub.unk158 = 0.0f;
        st->sub.unk15C = 3.0f;
        fn_8003F24C(st->sub.path, &st->sub.goal);
        fn_8003F294(st->sub.path, &st->sub.goal);
        fn_8003F184(st->sub.path, 1, 0);
        fn_8016FFF0(lbl_8026BE9C->model, &mtx);
        if (fn_8003F728(st->sub.path, &mtx.m[3][0])) {
            fn_800499C8(self, &st->sub);
            st->sub.state = 0x33;
            st->mode = 0;
            fn_80050114(self, &st->sub);
            break;
        }
        fn_80040B00(st->sub.path, 0, *st->sub.runSpeed, lbl_8026A710, st->sub.turnRate, 10.0f);
        st->mode = 8;
    case 8:
        st->sub.unk158 += lbl_8026A710;
        if (st->sub.unk158 >= st->sub.unk15C) {
            int hit = fn_80049F28(self);

            if (hit) {
                fn_800499C8(self, &st->sub);
                st->sub.state = 0x31;
                st->mode = 0;
                fn_80050114(self, &st->sub);
            } else {
                fn_800499C8(self, &st->sub);
                st->mode = 0;
                st->sub.state = 0x33;
                fn_80050114(self, &st->sub);
            }
            break;
        }
        if (!fn_800B3AC8(self->anim)) {
            playAnim8001A(self, st->sub.runAnim);
        }
        switch (fn_8004A7D4(self, &st->sub, st->sub.path)) {
        case 2:
            fn_8003F24C(st->sub.path, &st->sub.goal);
            fn_8003F294(st->sub.path, &st->sub.goal);
            fn_8003F184(st->sub.path, 1, 0);
            fn_8016FFF0(lbl_8026BE9C->model, &mtx);
            if (!fn_8003F728(st->sub.path, &mtx.m[3][0])) {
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
    case 9:
        self->flags |= 0x80;
        fn_800B31A8(st->clip278, 1, 0, 0xffff, 18.0f, 0.0f);
        fn_800044D4(&self->msg, 0, 0, -1.0f);
        st->mode = 0xa;
        break;
    case 10:
        if (!fn_800B3568(st->clip278)) {
            st->mode = 0xb;
            fn_8007F87C(self, self);
            fn_80170440(self->model, 0);
            st->timer = 2.0f;
        }
        break;
    case 11:
        if (st->timer != -1.0f) {
            st->timer -= lbl_8026A710;
            if (st->timer <= 0.0f) {
                Res8001A *res;

                fn_8007F978(self->model, self);
                st->timer = -1.0f;
                res = fn_8011B664(self->info->unk8);
                fn_8016EFA4(self->model, *self->model->unk2C);
                fn_8016F350(res->unkD8, self->model, 8);
                fn_800AEEA8(self);
                self->flags = (self->flags | 0x100) & ~0x80;
            }
        }
        break;
    case 0:
        fn_80050114(self, &st->sub);
        break;
    }
    if (st->mode != 0) {
        fn_80186980(&mtx);
        vecCopy8001A(&pos, &self->pos);
        pos.y = 0.0f;
        fn_80041B04(&mtx, &pos, &st->sub.goal, &st->sub.unk14C, st->sub.heading);
        fn_80049E20(self, &mtx, &st->sub);
        fn_8016FB30(self->model, &mtx, 1);
        if (msg->pending) {
            fn_8004A0EC(self, &st->sub);
            fn_8001A1C0(self);
            fn_80082298(self);
            st->mode = 0;
        }
    }
}
