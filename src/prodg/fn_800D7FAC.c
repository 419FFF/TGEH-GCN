#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4D7FAC;

typedef struct {
    f32 x, y, z;
} Vec3D7FAC;

typedef struct {
    Vec4D7FAC m[4];
} MtxD7FAC;

typedef struct {
    u8 pad0[0x330];
    s32 unk330;
} InfoD7FAC;

typedef struct {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[0xB4];
    Vec4D7FAC pos;
    u8 padF4[0xC];
    InfoD7FAC *info;
} ActorD7FAC;

typedef struct {
    s32 state;
    f32 timer;
    Vec3D7FAC velocity;
    f32 speed;
    s32 ready;
    f32 bobHeight;
    f32 bobPhase;
    Vec4D7FAC drift;
} DataD7FAC;

typedef struct {
    u8 pad0[0x24];
    u8 done;
    u8 pad25[7];
} AnimD7FAC;

typedef struct {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[0xB4];
    Vec4D7FAC pos;
    u8 padF4[0xC];
    s32 state;
    u8 pad104[4];
    Vec3D7FAC velocity;
    u8 pad114[0x2C];
    AnimD7FAC anim;
} GhostD7FAC;

extern ActorD7FAC *lbl_8026BE9C;
extern ActorD7FAC *lbl_8026C324;
extern f32 lbl_8026BE94;
extern f32 lbl_8026A710;

extern void fn_8016FFF0(void *, MtxD7FAC *);
extern void fn_80185D18(void *, void *);
extern f32 fn_80185710(f32);
extern void fn_8016FB30(void *, MtxD7FAC *, s32);
extern void fn_800AED80(GhostD7FAC *);
extern void fn_800AEEA8(GhostD7FAC *);
extern void fn_80186174(void *);
extern void *fn_80133F68(void *, s32, u32);
extern void fn_80186448(void *, void *, f32);
extern void fn_80069614(MtxD7FAC *, Vec4D7FAC *, s32);
extern void fn_801863D0(void *, f32);
extern void fn_800044D4(AnimD7FAC *, s32, s32, f32);
extern void fn_80187210(Vec4D7FAC *, MtxD7FAC *);
extern void fn_80185E34(Vec4D7FAC *, Vec4D7FAC *, Vec4D7FAC *);
extern f32 fn_80186070(void *);
extern f32 fn_80185B2C(void);
extern void fn_8018628C(Vec4D7FAC *, void *);
extern void fn_8006B250(Vec4D7FAC *, void *, GhostD7FAC *, f32);
extern void fn_8006C1EC(GhostD7FAC *, MtxD7FAC *, void *, void *, Vec4D7FAC *, s32, void (*)(void), f32);
extern void fn_800D7E68(void);

void fn_800D7FAC(GhostD7FAC *ghost)
{
    inline void setX(f32 *p, f32 x) {
        *p = x;
    }
    inline void setYZ(Vec3D7FAC *v, f32 y, f32 z) {
        v->y = y;
        v->z = z;
    }
    inline void copy3(void *d, void *s) {
        Vec3D7FAC *dst = d;
        Vec3D7FAC *src = s;
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    InfoD7FAC *info = lbl_8026BE9C->info;
    DataD7FAC *data = (DataD7FAC *)&ghost->state;
    MtxD7FAC m;
    MtxD7FAC playerMtx;
    MtxD7FAC targetMtx;
    Vec4D7FAC step;
    Vec4D7FAC push;

    fn_8016FFF0(ghost->model, &m);
    fn_8016FFF0(lbl_8026BE9C->model, &playerMtx);
    fn_8016FFF0(lbl_8026C324->model, &targetMtx);
    switch (ghost->state) {
    case 0:
        break;
    case 13:
        fn_80185D18(&m.m[3], &data->drift);
        m.m[3].y = data->bobHeight + 50.0f + fn_80185710(lbl_8026BE94 * 12.5f + data->bobPhase) * 70.0f;
        fn_8016FB30(ghost->model, &m, 0);
        break;
    case 1:
        fn_800AED80(ghost);
        ghost->state = 2;
        data->timer = lbl_8026BE94 + 1.0f;
        copy3(&ghost->velocity, &m.m[2]);
        fn_80186174(&ghost->velocity);
        fn_80133F68(&ghost->anim, 0, sizeof(AnimD7FAC));
        break;
    case 2: {
        {
            Vec4D7FAC dir;

            fn_80186448(&dir, &ghost->velocity, (data->timer - lbl_8026BE94) * 1000.0f + 50.0f);
            fn_80186448(&step, &dir, lbl_8026A710);
            fn_80185D18(&m.m[3], &step);
            if (data->timer < lbl_8026BE94) {
                ghost->state = 3;
            }
            {
                Vec4D7FAC color = { 0.0f, 1.0f, 0.0f, 0.1f };

                fn_80069614(&m, &color, 0);
            }
        }
        break;
    }
    case 3:
        data->state = 4;
        data->timer = lbl_8026BE94 + 5.0f;
        fn_80186174(&data->velocity);
        fn_801863D0(&data->velocity, 50.0f);
        break;
    case 4: {
        AnimD7FAC *anim = &ghost->anim;

        if (anim->done && data->ready) {
            fn_800044D4(anim, 1, 1, -1.0f);
            ghost->state = 5;
            return;
        }
        {
            Vec4D7FAC color = { 0.0f, 1.0f, 0.0f, 0.1f };
            Vec4D7FAC dir;
            MtxD7FAC root;
            Vec4D7FAC center;
            Vec4D7FAC accel;
            f32 speed;

            fn_80069614(&m, &color, 0);
            fn_8016FFF0(lbl_8026BE9C->model, &root);
            copy3(&center, &lbl_8026BE9C->pos);
            fn_80187210(&center, &root);
            fn_80185E34(&dir, &center, &m.m[3]);
            fn_80186174(&dir);
            fn_80186448(&accel, &dir, 20.0f);
            fn_80185D18(&data->velocity, &accel);
            speed = fn_80186070(&data->velocity);
            if (speed > 200.0f) {
                fn_801863D0(&data->velocity, 200.0f / speed);
            }
            fn_80186448(&step, &data->velocity, lbl_8026A710);
            fn_80185D18(&m.m[3], &step);
            if (data->timer < lbl_8026BE94) {
                data->state = 7;
            }
        }
        break;
    }
    case 5:
        ghost->state = 6;
        fn_801863D0(&ghost->velocity, -1.0f);
        break;
    case 6: {
        {
            Vec4D7FAC color = { 0.0f, 1.0f, 0.0f, 0.3f };
            MtxD7FAC root;
            Vec4D7FAC center;
            Vec4D7FAC dir;
            Vec4D7FAC unused;
            Vec4D7FAC accel;
            f32 speed;

            fn_80069614(&m, &color, 0);
            fn_8016FFF0(lbl_8026C324->model, &root);
            copy3(&center, &lbl_8026C324->pos);
            fn_80187210(&center, &root);
            fn_80185E34(&dir, &center, &m.m[3]);
            fn_80186174(&dir);
            fn_80186448(&accel, &dir, 30.0f);
            fn_80185D18(&ghost->velocity, &accel);
            speed = fn_80186070(&ghost->velocity);
            if (speed > 400.0f) {
                fn_801863D0(&ghost->velocity, 400.0f / speed);
            }
            fn_80186448(&step, &ghost->velocity, lbl_8026A710);
            fn_80185D18(&m.m[3], &step);
            if (data->timer < lbl_8026BE94) {
                ghost->state = 7;
            }
        }
        break;
    }
    case 7:
        data->state = 8;
        data->timer = lbl_8026BE94 + 5.0f;
        data->speed = fn_80186070(&data->velocity);
        fn_80186174(&data->velocity);
        break;
    case 8:
        fn_80186448(&step, &ghost->velocity,
                    data->speed * (data->timer - lbl_8026BE94) / 5.0f * lbl_8026A710);
        fn_80185D18(&m.m[3], &step);
        if (data->timer < lbl_8026BE94) {
    case 9:
            ghost->state = 10;
        }
        break;
    case 11: {
        f32 x;
        f32 z;

        fn_800AED80(ghost);
        x = fn_80185B2C() - 0.5f;
        z = fn_80185B2C() - 0.5f;
        setX(&ghost->velocity.x, x);
        setYZ(&ghost->velocity, 1.0f, z);
        data->timer = lbl_8026BE94 + 1.0f;
        ghost->state = 12;
        break;
    }
    case 12:
        if (data->timer < lbl_8026BE94) {
    case 10:
            fn_800AEEA8(ghost);
            ghost->state = 0;
        } else {
            fn_8016FFF0(ghost->model, &m);
            fn_80185D18(&m.m[3], &ghost->velocity);
            fn_8018628C(&push, &ghost->velocity);
            fn_801863D0(&push, info->unk330);
            fn_80185D18(&m.m[3], &push);
            fn_8016FB30(ghost->model, &m, 0);
        }
        break;
    }
    fn_8016FB30(ghost->model, &m, 0);

    if (data->state != 0 && data->state != 9 && data->state != 10 && data->state != 11 && data->state != 12) {
        MtxD7FAC root;
        Vec4D7FAC center;
        Vec4D7FAC out;
        Vec4D7FAC unused[3];
        u8 buf[0x970];

        fn_8016FFF0(ghost->model, &root);
        copy3(&center, &ghost->pos);
        fn_80187210(&center, &root);
        copy3(&root.m[3], &center);
        fn_8006B250(&center, buf, ghost, 50.0f);
        fn_8006C1EC(ghost, &root, (u8 *)ghost + 0xF0, buf, &out, 1, fn_800D7E68, 0.0f);
    }
}
