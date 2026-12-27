#include "common.h"

typedef struct { f32 x, y, z, w; } Vec5AB8;
typedef struct { Vec5AB8 row[4]; } Mtx5AB8;
typedef struct { f32 x, y, z; } Size5AB8;
typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[0x68];
    void *skel;
} Obj5AB8;
typedef struct {
    Vec5AB8 pos;
    Obj5AB8 *obj;
    u8 pad14[4];
    f32 damage;
    u8 pad1C[8];
    u8 pending;
    u8 pad25[3];
    s32 type;
} Hit5AB8;
typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[0xC0];
    Vec5AB8 box;
    u8 pad100[0x40];
    Hit5AB8 hit;
} Player5AB8;
typedef struct {
    Obj5AB8 *obj;
    s32 state;
    f32 timer;
    Mtx5AB8 mtx;
    f32 speed;
    f32 offset;
    f32 height;
} Target5AB8;
typedef struct {
    s32 harmless;
    s32 state;
    Obj5AB8 *obj;
    f32 time;
    s32 tex;
    f32 arc;
} Bolt5AB8;
typedef struct {
    s32 state;
    Obj5AB8 *boss;
    f32 timer;
    s32 anim;
    s32 frames;
    Target5AB8 targets[15];
    u8 pad53C[0xB4];
    Bolt5AB8 bolts[30];
    u8 pad8C0[0x20];
    Vec5AB8 playerPos;
} Game5AB8;

extern Game5AB8 lbl_80224D50;
extern Player5AB8 *lbl_8026BE9C;
extern f32 lbl_8026A710;

extern s32 fn_80158AF4(void *, const char *);
extern f32 fn_80185B2C(void);
extern void *fn_80133F68();
extern void fn_80158B90(void *, s32, Mtx5AB8 *);
extern void fn_80186B1C(Mtx5AB8 *, Mtx5AB8 *);
extern void fn_8018702C(Vec5AB8 *, Mtx5AB8 *);
extern void fn_80069614(Mtx5AB8 *, Vec5AB8 *, s32);
extern Obj5AB8 *fn_800ADFD8(const char *);
extern void fn_8016FFF0(void *, Mtx5AB8 *);
extern void fn_80186980(Mtx5AB8 *);
extern void fn_80185E34(Vec5AB8 *, Vec5AB8 *, Vec5AB8 *);
extern void fn_80186174(Vec5AB8 *);
extern void fn_80186508(Vec5AB8 *, Vec5AB8 *, Vec5AB8 *);
extern void fn_8016FB30(void *, Mtx5AB8 *, s32);
extern void fn_8016FEC0(void *);
extern void fn_80170440(void *, s32);
extern void fn_80186448(Vec5AB8 *, Vec5AB8 *, f32);
extern void fn_80185D18(Vec5AB8 *, Vec5AB8 *);
extern void fn_80186D08(Mtx5AB8 *);
extern void fn_80186A68(Mtx5AB8 *, Mtx5AB8 *, Mtx5AB8 *);
extern s32 fn_801616D0(Size5AB8 *, Mtx5AB8 *, Vec5AB8 *);
extern void fn_8000EA38(Obj5AB8 *, s32, s32);
extern s32 fn_80003E3C(Player5AB8 *);
extern f32 *fn_800AE1D0(Obj5AB8 *, const char *, s32);

static inline void set3_5AB8(Vec5AB8 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void set4_5AB8(Vec5AB8 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static inline void copy3_5AB8(Vec5AB8 *d, Vec5AB8 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void copy4_5AB8(Vec5AB8 *d, Vec5AB8 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

void fn_80105AB8(Obj5AB8 *self, Mtx5AB8 *mtx, s32 index) {
    Mtx5AB8 m;
    Vec5AB8 rot;
    Bolt5AB8 *bolt = &lbl_80224D50.bolts[index];

    switch (bolt->state) {
    case 0:
        break;
    case 1: {
        {
            Vec5AB8 eye;
            Vec5AB8 target;
            Mtx5AB8 look;
            Mtx5AB8 *out;
            f32 angle;
            s32 head = fn_80158AF4(self->skel, "head");

            out = &look;
            angle = fn_80185B2C() - 0.5f;
            fn_80133F68(&rot, 0, sizeof(rot));
            rot.w = angle * 0.34906585f;
            rot.x = 1.0f;
            fn_80158B90(self->skel, head, &m);
            fn_80186B1C(&m, mtx);
            fn_8018702C(&rot, &m);
            fn_80069614(&m, &rot, 0);
            set3_5AB8(&rot, 0.0f, 1.0f, 0.0f);
            fn_8018702C(&rot, &m);
            angle = fn_80185B2C() - 0.5f;
            rot.w = angle * 0.34906585f;
            fn_80069614(&m, &rot, 0);
            copy4_5AB8(&eye, &m.row[3]);
            {
                if (lbl_80224D50.state == 6) {
                    copy4_5AB8(&target, &lbl_80224D50.playerPos);
                } else {
                    Mtx5AB8 from;
                    Mtx5AB8 to;

                    fn_8016FFF0(fn_800ADFD8("arcdummy1")->node, &from);
                    fn_8016FFF0(fn_800ADFD8("arcdummy2")->node, &to);
                    target.x = (to.row[3].x - from.row[3].x) * bolt->arc + from.row[3].x;
                    target.y = (to.row[3].y - from.row[3].y) * bolt->arc + from.row[3].y;
                    target.z = (to.row[3].z - from.row[3].z) * bolt->arc + from.row[3].z;
                }
            }
            {
                Vec5AB8 up;

                set4_5AB8(&up, 0.0f, 1.0f, 0.0f, 0.0f);
                fn_80186980(out);
                fn_80185E34(&out->row[2], &target, &eye);
                fn_80186174(&out->row[2]);
                fn_80186508(&out->row[0], &up, &out->row[2]);
                fn_80186174(&out->row[0]);
                fn_80186508(&out->row[1], &out->row[2], &out->row[0]);
                fn_80186174(&out->row[1]);
                copy3_5AB8(&out->row[3], &eye);
            }
            m = *out;
            fn_8016FB30(bolt->obj->node, &m, 0);
            fn_8016FEC0(bolt->obj->node);
            fn_80170440(bolt->obj->node, 1);
            bolt->time = 0.0f;
            bolt->state = 2;
        }
    }
    case 2:
        bolt->time += lbl_8026A710;
        fn_8016FFF0(bolt->obj->node, &m);
        fn_80186448(&rot, &m.row[2], lbl_8026A710 * 600.0f);
        fn_80185D18(&m.row[3], &rot);
        fn_8016FB30(bolt->obj->node, &m, 0);
        if (bolt->harmless == 0) {
            Size5AB8 size = { 15.0f, 15.0f, 15.0f };
            Mtx5AB8 local;
            Mtx5AB8 inv;
            s32 i;

            fn_8016FFF0(lbl_8026BE9C->node, &inv);
            fn_80186D08(&inv);
            fn_80186A68(&local, &m, &inv);
            if (fn_801616D0(&size, &local, &lbl_8026BE9C->box)) {
                bolt->state = 3;
            }
            for (i = 0; i < 15; i++) {
                Mtx5AB8 pos;
                f32 dx;
                f32 dz;

                fn_8016FFF0(lbl_80224D50.targets[i].obj->node, &pos);
                dx = m.row[3].x - pos.row[3].x;
                dz = m.row[3].z - pos.row[3].z;
                if (__builtin_fabsf(dx) < 100.0f && __builtin_fabsf(dz) < 100.0f && lbl_80224D50.targets[i].state == 3) {
                    lbl_80224D50.targets[i].state = 8;
                    fn_8000EA38(lbl_80224D50.targets[i].obj, 0xFF, 1);
                    lbl_80224D50.targets[i].timer = 0.0f;
                }
            }
        }
        if (bolt->time > 5.0f) {
            bolt->state = 4;
        }
        break;
    case 3: {
        Player5AB8 *player;
        Hit5AB8 *hit;

        fn_8016FFF0(bolt->obj->node, &m);
        player = lbl_8026BE9C;
        hit = &player->hit;
        if (!fn_80003E3C(player)) {
            hit->pending = 1;
            hit->obj = self;
            hit->damage = *fn_800AE1D0(self, "FireDamage", 0);
            hit->type = 1;
            copy3_5AB8(&hit->pos, &m.row[3]);
        }
    }
    case 4:
        fn_80170440(bolt->obj->node, 0);
        bolt->state = 0;
        break;
    }
}
