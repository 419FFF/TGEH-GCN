#include "common.h"

typedef struct { float x, y, z; } V8004C;
typedef struct { float m[4][4]; } M8004C;
typedef struct { int a; int b; float t; } Anim8004C;
typedef struct {
    char pad0[4]; Anim8004C *anim4; char pad8[0xC]; Anim8004C *anim14; Anim8004C *anim18; Anim8004C *anim1C;
    char pad20[8]; char **unk28; int *unk2C; char pad30[0x3C]; char anim6C[8]; float unk74; float unk78; float unk7C;
    char pad80[4]; float unk84; char pad88[8]; float unk90; char pad94[0xC]; int state;
    char padA4[0xB4]; float unk158; float unk15C; char pad160[0x19]; char unk179; char pad17A[0xA]; int unk184;
    float unk188; float unk18C; float unk190; float unk194;
} St8004C;
typedef struct {
    char pad0[0xC]; int unkC; char pad10[0x1C]; int unk2C; char pad30[0x34]; char anim[0x34]; int unk98;
    char pad9C[0x48]; V8004C pos; char padF0[0x50]; V8004C unk140; char pad14C[4]; int unk150;
    char pad154[0x10]; unsigned char unk164; unsigned char unk165;
} Obj8004C;
typedef struct { int type; Obj8004C *obj; V8004C pos; V8004C vel; } Msg8004C;

extern Obj8004C *lbl_8026BE9C;
extern int lbl_8026BEDC;
extern void (*lbl_8026B8CC)(Msg8004C *);
extern float lbl_8026A710;
extern int fn_80041FB8(Obj8004C *, void *, int, float, float, int);
extern int fn_801700B4(int, void *);
extern int fn_8016FFF0(int, void *);
extern void fn_80187210(void *, void *);
extern int fn_80185E34(void *, void *, void *);
extern void fn_8018710C(void *, void *);
extern float fn_80186070(void *);
extern void fn_801863D0(void *, float);
extern void fn_80186174(void *);
extern float fn_80185B2C(void);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern int fn_800B3AC8(void *);
extern int fn_80049F28(Obj8004C *);
extern int fn_8004A8A4(Obj8004C *, St8004C *, int);
extern void fn_8004A050(Obj8004C *);
extern void fn_8004AF48(Obj8004C *, St8004C *);
extern void fn_8004B018(Obj8004C *, St8004C *);
extern void fn_8004B084(Obj8004C *, St8004C *);
extern int fn_80003E3C(Obj8004C *);
extern float fn_80003E54(Obj8004C *);
extern float fn_800419FC(float, float);
extern float fn_8000447C(float, float);
extern int fn_80158AF4(int, char *);
extern int fn_80186980(void *);
extern int fn_80133F68();
extern void fn_80069614(void *, void *, void *);
extern void fn_801693D0(int);
extern void fn_801592D4(int, int, void *);
extern void fn_80169414(void);
extern void fn_80159464(int);
extern void fn_800049A8(Obj8004C *, void *, int, float);
extern float *fn_800AE1D0(Obj8004C *, char *, int);
extern void fn_801BBBA0(char *, ...);
extern void fn_8001D9C0(Obj8004C *);
extern void fn_800044D4(void *, int, int, float);

static inline void copy8004C(V8004C *d, V8004C *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void flatten8004C(V8004C *v) {
    v->y = 0.0f;
}

static inline void turn8004C(St8004C *st, float angle) {
    float d = fn_8000447C(st->unk188, angle);

    if (d > st->unk194) {
        st->unk188 += st->unk194;
    } else if (d < -st->unk194) {
        st->unk188 -= st->unk194;
    } else {
        st->unk188 = angle;
    }
}

static inline void clamp8004C(St8004C *st) {
    float x = st->unk188;

    if (x > 3.1415927f) {
        x -= 6.2831855f;
    }
    if (x < -3.1415927f) {
        x += 6.2831855f;
    }
    if (x > st->unk190) {
        x = st->unk190;
    } else if (x < -st->unk190) {
        x = -st->unk190;
    }
    if (x < 0.0f) {
        x += 6.2831855f;
    }
    st->unk188 = x;
}

#define APPLY8004C(self, st)                                 \
    {                                                        \
        int node;                                            \
        M8004C m2;                                           \
        float rot[4];                                        \
        float ofs[3];                                        \
                                                             \
        node = fn_80158AF4(self->unk98, *st->unk28);         \
        fn_80186980(&m2);                                    \
        fn_80133F68(rot, 0, 0x10);                           \
        rot[1] = 1.0f;                                       \
        fn_80133F68(ofs, 0, 0xC);                            \
        rot[3] = st->unk188;                                 \
        fn_80069614(&m2, rot, ofs);                          \
        fn_801693D0(lbl_8026BEDC);                           \
        fn_801592D4(self->unk98, node, &m2);                 \
        fn_80169414();                                       \
    }

void fn_8004C56C(Obj8004C *self, St8004C *st) {
    int flags;
    int turn;
    int m108;
    int m10C;
    V8004C a;
    V8004C b;
    V8004C c;
    float len;

    flags = fn_80041FB8(self, st->anim6C, 0, st->unk90, st->unk84, 0) & ~4;
    fn_801700B4(self->unk2C, &m108);
    fn_801700B4(lbl_8026BE9C->unk2C, &m10C);
    copy8004C(&a, &self->pos);
    copy8004C(&b, &lbl_8026BE9C->pos);
    fn_80187210(&a, (void *)m108);
    fn_80187210(&b, (void *)m10C);
    fn_80185E34(&c, &b, &a);
    fn_8018710C(&c, (void *)m108);
    c.y = 0.0f;
    len = fn_80186070(&c);
    if (len < st->unk74) {
        fn_801863D0(&c, 1.0f / len);
        if (c.z > st->unk18C) {
            flags |= 4;
        }
    }
    {
        M8004C mtx;

        turn = 1;
        switch (st->state) {
        case 3: {
            Anim8004C *an = st->anim4;

            st->unk158 = 0.0f;
            st->unk15C = fn_80185B2C() * st->unk78 + st->unk7C;
            fn_800B39CC(self->anim, 2, an->a, an->b, an->t, 0.2f);
            st->state = 4;
        }
        case 4:
            st->unk158 += lbl_8026A710;
            if ((flags & 4) && fn_80049F28(self)) {
                st->state = 8;
            } else {
                if (st->unk158 > st->unk15C && fn_8004A8A4(self, st, flags)) {
                    st->state = 5;
                    st->unk184 = 0;
                }
                if (st->unk184 == 0 && (flags & 3) && fn_80049F28(self)) {
                    st->state = 6;
                }
            }
            break;
        case 5:
            if ((flags & 4) && fn_80049F28(self)) {
                st->state = 8;
            } else if (fn_800B3AC8(self->anim) == 0) {
                st->state = 3;
            }
            break;
        case 6:
            fn_800B39CC(self->anim, 1, st->anim14->a, st->anim14->b, st->anim14->t, 0.2f);
            st->unk184 = 1;
            st->state = 7;
            break;
        case 7:
            if (flags & 4) {
                st->state = 8;
            } else {
                goto check;
            }
            break;
        case 8:
            fn_800B39CC(self->anim, 1, st->anim18->a, st->anim18->b, st->anim18->t, 0.2f);
            st->state = 9;
            break;
        case 10: {
            int r = fn_800B3AC8(self->anim);

            if (r == 0) {
                self->unk164 = r;
                self->unk150 = r;
                self->unk165 = r;
                st->state = 3;
            }
            break;
        }
        case 9:
            fn_8016FFF0(self->unk2C, &mtx);
            if (fn_80003E3C(lbl_8026BE9C) == 0 && st->unk28 != 0) {
                turn = 0;
                st->unk179 = 0;
                {
                    V8004C p;
                    V8004C q;
                    V8004C dir;
                    int m110;
                    float angle;

                    fn_801700B4(lbl_8026BE9C->unk2C, &m110);
                    copy8004C(&p, &lbl_8026BE9C->pos);
                    fn_80187210(&p, (void *)m110);
                    copy8004C(&q, &self->pos);
                    fn_80187210(&q, &mtx);
                    fn_80185E34(&dir, &p, &q);
                    flatten8004C(&dir);
                    fn_80186174(&dir);
                    fn_8018710C(&dir, &mtx);
                    angle = fn_800419FC(dir.x, dir.z);
                    if (angle > 3.1415927f) {
                        angle -= 6.2831855f;
                    }
                    turn8004C(st, angle);
                    clamp8004C(st);
                    APPLY8004C(self, st);
                }
            }
            fn_800049A8(self, &mtx, *st->unk2C, 15.0f);
        check:
            if (fn_800B3AC8(self->anim) == 0) {
                st->state = 3;
                fn_8004A050(self);
            }
            break;
        case 0x81:
            fn_8004AF48(self, st);
            break;
        case 0x82:
            fn_8004B018(self, st);
            break;
        case 0x83:
            fn_8004B084(self, st);
            break;
        }
        if (turn && st->unk28 != 0 && st->unk179 == 0) {
            if (st->unk188 == 0.0f) {
                st->unk179 = 1;
                fn_80159464(self->unk98);
            } else {
                fn_8016FFF0(self->unk2C, &mtx);
                turn8004C(st, 0.0f);
                APPLY8004C(self, st);
            }
        }
    }
    if (self->unk164) {
        float *health;

        self->unk164 = 0;
        self->unk150 = 0;
        fn_8004A050(self);
        if (lbl_8026B8CC) {
            Msg8004C msg;

            msg.vel.x = msg.vel.y = msg.vel.z = 0.0f;
            copy8004C(&msg.pos, &self->unk140);
            msg.obj = self;
            msg.type = self->unk150;
            lbl_8026B8CC(&msg);
        }
        health = fn_800AE1D0(self, "CurrentHealth", 2);
        if (health) {
            float max = fn_80003E54(self);

            if (*health > -0.5f && max > 0.000001f) {
                *health -= max;
                fn_801BBBA0("%s health: %.1f", self->unkC, *health);
                if (*health < 0.01f) {
                    fn_8001D9C0(self);
                    st->state = 0x81;
                    fn_800044D4(&self->unk140, 0, 0, -1.0f);
                    *health = 0.0f;
                }
            }
        }
        if (st->state != 0x81) {
            if (st->anim1C) {
                fn_800B39CC(self->anim, 1, st->anim1C->a, st->anim1C->b, st->anim1C->t, 0.2f);
                st->state = 10;
                fn_800044D4(&self->unk140, 0, 0, -1.0f);
            } else {
                st->state = 3;
                fn_800044D4(&self->unk140, 1, 1, 0.5f);
            }
        }
    }
}
