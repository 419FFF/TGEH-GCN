#include "common.h"

typedef struct Vec80015EA4 {
    f32 x, y, z, w;
} Vec80015EA4;

typedef struct Pos80015EA4 {
    f32 x, y, z;
} Pos80015EA4;

typedef struct Vec2_80015EA4 {
    f32 x, z;
} Vec2_80015EA4;

typedef struct Obj80015EA4 {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x600 - 0xC];
    f32 unk600;
    f32 unk604;
} Obj80015EA4;

typedef struct State80015EA4 {
    s32 state;
    u8 pad4[8];
    Obj80015EA4 *obj;
    u8 unk10[8];
    f32 unk18[3];
    f32 unk24[3];
    f32 unk30[3];
    s32 unk3C;
    s32 unk40;
    f32 angle;
    f32 unk48;
    f32 speed;
    f32 unk50;
    f32 unk54;
    f32 ranges[3];
    f32 *unk64;
    f32 *unk68;
    s32 item;
    f32 ratio;
    Pos80015EA4 origin;
    Pos80015EA4 offset;
} State80015EA4;

typedef struct Actor80015EA4 {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x2C - 0x12];
    s32 node;
    Pos80015EA4 prevPos;
    u8 pad3C[0x60 - 0x3C];
    s32 unk60;
    u8 pad64[0xE4 - 0x64];
    Pos80015EA4 pos;
    Pos80015EA4 velocity;
    u8 padFC[4];
    State80015EA4 *state;
} Actor80015EA4;

extern Actor80015EA4 *lbl_8026BE9C;
extern f32 lbl_8026A710;
extern u32 lbl_8026A70C;
extern s32 lbl_8026C218;
extern s32 lbl_8026C6E0;
extern Actor80015EA4 *lbl_8026BF2C;
extern f32 *lbl_801F067C[];

extern f32 fn_80186040(Vec2_80015EA4 *);
extern void fn_80085964(Actor80015EA4 *);
extern void fn_80015B54(Actor80015EA4 *, Actor80015EA4 *);
extern s32 fn_80041FB8(Actor80015EA4 *, f32 *, f32, f32, s32, f32 *);
extern void fn_8016FFF0(s32, f32 (*)[4]);
extern void fn_8003F294(Obj80015EA4 *, f32 *);
extern void fn_8003F184(Obj80015EA4 *, s32, s32);
extern s32 fn_8003F728(Obj80015EA4 *, f32 *);
extern void fn_80040B00(Obj80015EA4 *, u8 *, f32, f32, f32, f32);
extern s32 fn_80041784(Obj80015EA4 *, f32 *, f32 *);
extern s32 fn_8003FBA0(Obj80015EA4 *, f32 *);
extern void fn_800AEEA8(Actor80015EA4 *);
extern void fn_800B751C(s32);
extern void fn_800B7574(s32);
extern void fn_800B75CC(s32);
extern void fn_800B708C(s32, s32);
extern void fn_800B746C(s32);
extern void fn_800B7414(s32);
extern void fn_801700B4(s32, f32 (**)[4]);
extern void fn_8016FB30(s32, f32 (*)[4], s32);
extern s32 fn_80185C1C(f32);
extern void fn_800B7120(s32);
extern void fn_8012F8AC(s32, Actor80015EA4 *, Actor80015EA4 *);
extern void fn_80094888(s32, Actor80015EA4 *);
extern void fn_800948DC(s32, Actor80015EA4 *);
extern void fn_80186980(f32 (*)[4]);
extern void fn_80041B04(f32 (*)[4], Vec80015EA4 *, f32 *, f32 *, f32);
extern void fn_80185E34(Vec80015EA4 *, f32 *, f32 *);
extern f32 fn_801860E4(Vec80015EA4 *);
extern void fn_80042924(Actor80015EA4 *, f32 (*)[4], f32 *, s32, f32);
extern void fn_80042598(Actor80015EA4 *, f32 (*)[4], f32 *, f32 *, f32, f32, f32);

static inline void set80015EA4(Vec2_80015EA4 *v, f32 x, f32 z)
{
    v->x = x;
    v->z = z;
}

static inline void copy80015EA4(Vec80015EA4 *dst, Pos80015EA4 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void place80015EA4(Actor80015EA4 *self)
{
    State80015EA4 *s = self->state;
    f32 (*cam)[4];
    f32 mtx[4][4];
    Vec80015EA4 world;
    Vec80015EA4 diff;

    fn_801700B4(lbl_8026C218, &cam);
    world.x = s->offset.x * cam[0][0] + s->offset.y * cam[1][0] + s->offset.z * cam[2][0] + cam[3][0];
    world.y = s->offset.x * cam[0][1] + s->offset.y * cam[1][1] + s->offset.z * cam[2][1] + cam[3][1];
    world.z = s->offset.x * cam[0][2] + s->offset.y * cam[1][2] + s->offset.z * cam[2][2] + cam[3][2];
    diff.x = world.x - s->origin.x;
    diff.y = world.y - s->origin.y;
    diff.z = world.z - s->origin.z;
    fn_8016FFF0(self->node, mtx);
    mtx[3][0] = diff.x * s->ratio + s->origin.x;
    mtx[3][1] = diff.y * s->ratio + s->origin.y;
    mtx[3][2] = diff.z * s->ratio + s->origin.z;
    fn_8016FB30(self->node, mtx, 0);
}

void fn_80015EA4(Actor80015EA4 *self)
{
    State80015EA4 *s = self->state;
    f32 m[4][4];

    if (s->unk40) {
        Vec2_80015EA4 v;

        set80015EA4(&v, self->velocity.x, self->velocity.z);
        s->speed = fn_80186040(&v) * 2.0f;
        if (s->speed == 0.0f) {
            set80015EA4(&v, self->prevPos.x, self->prevPos.z);
            s->speed = fn_80186040(&v) * 2.0f;
        }
        s->unk40 = 0;
    }
    if (!self->unk60)
        fn_80085964(self);

    switch (s->state) {
    case 0:
        s->state = 1;
        s->obj->unk604 = 0.0f;
        fn_80015B54(self, lbl_8026BE9C);
        break;
    case 1:
        if (fn_80041FB8(self, s->ranges, s->unk54, 0.0f, 0x18, 0) & 3)
            s->state = 2;
        fn_80015B54(self, lbl_8026BE9C);
        break;
    case 2:
        fn_8016FFF0(lbl_8026BE9C->node, m);
        fn_8003F294(s->obj, s->unk24);
        fn_8003F184(s->obj, 1, 1);
        if (!fn_8003F728(s->obj, m[3])) {
            fn_80040B00(s->obj, 0, *s->unk64, lbl_8026A710, s->speed, 0.5f);
            s->state = 3;
        } else {
            s->state = 1;
        }
        fn_80015B54(self, lbl_8026BE9C);
        break;
    case 3:
        if (fn_80041784(s->obj, s->unk24, &s->angle)) {
            fn_8016FFF0(lbl_8026BE9C->node, m);
            fn_8003F294(s->obj, s->unk24);
            fn_8003F184(s->obj, 1, 1);
            if (!fn_8003F728(s->obj, m[3]))
                fn_80040B00(s->obj, 0, *s->unk64, lbl_8026A710, s->speed, 0.5f);
            else
                s->state = 4;
        }
        fn_80015B54(self, lbl_8026BE9C);
        break;
    case 4:
        fn_8003F294(s->obj, s->unk24);
        fn_8003F184(s->obj, 1, 0);
        if (!fn_8003FBA0(s->obj, s->unk18)) {
            fn_80040B00(s->obj, s->unk10, *s->unk68, lbl_8026A710, s->speed, 3.40282346638528859812e38f);
            s->state = 5;
        }
        fn_80015B54(self, lbl_8026BE9C);
        break;
    case 5:
        if (fn_80041FB8(self, s->ranges, s->unk54, 0.0f, 0x18, 0) & 3)
            s->state = 2;
        if (fn_80041784(s->obj, s->unk24, &s->angle) == 2)
            s->state = 0;
        else
            s->obj->unk600 = 0.0f;
        break;
    case 6:
        fn_800AEEA8(self);
        break;
    case 7:
        switch (s->item) {
        case 1:
            fn_800B751C(1);
            break;
        case 2:
            fn_800B7574(1);
            break;
        case 3:
            fn_800B75CC(1);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            fn_800B708C(s->item - 4, 1);
            break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 22:
            fn_800B746C(1);
            break;
        case 14:
            fn_800B7414(1);
            break;
        }
        s->state = 8;
    case 8:
        s->ratio += 1.0f / lbl_8026A70C * 2.5f;
        if (s->ratio > 1.0f) {
            s->ratio = 1.0f;
            s->state = 9;
        }
        place80015EA4(self);
        break;
    case 9: {
        f32 *p = lbl_801F067C[s->item - 1];
        if (p) {
            *p += 1.0f;
            switch (s->item) {
            case 2:
                fn_800B7120(fn_80185C1C(*p));
                break;
            case 3:
                break;
            case 4:
            case 5:
            case 6:
            case 7:
                fn_800B708C(s->item - 4, 2);
                break;
            }
        }
        fn_8012F8AC(lbl_8026C6E0, lbl_8026BF2C, self);
        fn_8012F8AC(lbl_8026C6E0, self, self);
        fn_80094888(self->node, self);
        fn_80186980(m);
        m[2][2] = m[1][1] = m[0][0] = 0.0001f;
        m[3][0] = 0.0f;
        m[3][1] = -50000.0f;
        m[3][2] = 0.0f;
        fn_8016FB30(self->node, m, 0);
        s->ratio = 0.0f;
        s->state = 10;
        break;
    }
    case 10:
        s->ratio += 1.0f / lbl_8026A70C * 2.5f;
        if (s->ratio > 0.6f) {
            fn_800948DC(self->node, self);
            s->state = 6;
        }
        break;
    }

    if (s->state <= 5) {
        Vec80015EA4 pos;
        f32 cur[4][4];
        Vec80015EA4 d;

        fn_80186980(m);
        copy80015EA4(&pos, &self->pos);
        pos.y = 0.0f;
        fn_80041B04(m, &pos, s->unk24, s->unk30, s->angle);
        fn_8016FFF0(self->node, cur);
        fn_80185E34(&d, m[3], cur[3]);
        if (fn_801860E4(&d) > 0.000001f) {
            if (self->flags & 0x20)
                fn_80042924(self, m, s->unk24, s->obj->unk8, s->unk50);
            else if (s->unk3C)
                fn_80042598(self, m, s->unk24, s->unk30, s->unk50, 0.0f, s->unk48);
            else
                fn_80042598(self, m, s->unk24, 0, s->unk50, 0.0f, 0.0f);
        }
        fn_8016FB30(self->node, m, 1);
    }
}
