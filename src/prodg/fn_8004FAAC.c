#include "common.h"

typedef struct Vec8004FAAC {
    f32 x, y, z, w;
} Vec8004FAAC;

typedef struct Pos8004FAAC {
    f32 x, y, z;
} Pos8004FAAC;

typedef struct Anim8004FAAC {
    s32 a;
    s32 b;
    f32 speed;
} Anim8004FAAC;

typedef struct Obj8004FAAC {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x604 - 0xC];
    f32 unk604;
    u8 pad608[4];
    f32 unk60C;
    u8 pad610[4];
    f32 unk614;
} Obj8004FAAC;

typedef struct State8004FAAC {
    u8 pad0[4];
    Anim8004FAAC *anim4;
    u8 pad8[0x20 - 8];
    Anim8004FAAC *anim20;
    u8 pad24[0x50 - 0x24];
    Anim8004FAAC *anim50;
    f32 *unk54;
    u8 pad58[0x68 - 0x58];
    Obj8004FAAC *obj;
    f32 ranges[3];
    f32 unk78;
    f32 unk7C;
    u8 pad80[4];
    f32 unk84;
    f32 unk88;
    u8 pad8C[4];
    f32 unk90;
    u8 pad94[0xA0 - 0x94];
    s32 mode;
    u8 padA4[0x135 - 0xA4];
    u8 unk135;
    u8 pad136[2];
    f32 unk138;
    u8 pad13C[4];
    f32 unk140[3];
    f32 unk14C[3];
    f32 unk158;
    f32 unk15C;
    f32 angle;
} State8004FAAC;

typedef struct Actor8004FAAC {
    u8 pad0[0x2C];
    s32 node;
    u8 pad30[0x64 - 0x30];
    u8 animation[0xE4 - 0x64];
    Pos8004FAAC pos;
    u8 padF0[0x164 - 0xF0];
    u8 unk164;
    u8 unk165;
} Actor8004FAAC;

extern Actor8004FAAC *lbl_8026BE9C;
extern f32 lbl_8026A710;

extern void fn_8016FFF0(s32, f32 (*)[4]);
extern s32 fn_80041FB8(Actor8004FAAC *, f32 *, f32, f32, s32, f32 *);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern s32 fn_800B3AC8(void *);
extern f32 fn_80185B2C(void);
extern s32 fn_80040ECC(Actor8004FAAC *, s32, f32 *, Vec8004FAAC *);
extern void fn_8003F294(Obj8004FAAC *, f32 *);
extern void fn_8003F24C(Obj8004FAAC *, f32 *);
extern void fn_8003F184(Obj8004FAAC *, s32, s32);
extern s32 fn_8004A498(Actor8004FAAC *, State8004FAAC *, f32 *, f32 *);
extern s32 fn_8004A8A4(Actor8004FAAC *, State8004FAAC *, s32);
extern void fn_80040B00(Obj8004FAAC *, s32, f32, f32, f32, f32);
extern s32 fn_8004A7D4(Actor8004FAAC *, State8004FAAC *, Obj8004FAAC *);
extern f32 fn_800419FC(f32, f32);
extern void fn_80049A04(Actor8004FAAC *, State8004FAAC *);
extern f32 fn_8000447C(f32, f32);
extern f32 fn_8018566C(f32);
extern void fn_8004AF48(Actor8004FAAC *, State8004FAAC *);
extern void fn_8004B018(Actor8004FAAC *, State8004FAAC *);
extern void fn_8004B084(Actor8004FAAC *, State8004FAAC *);
extern void fn_80186980(f32 (*)[4]);
extern void fn_80041B04(f32 (*)[4], Vec8004FAAC *, f32 *, f32 *, f32);
extern void fn_80049E20(Actor8004FAAC *, f32 (*)[4], State8004FAAC *);
extern void fn_8016FB30(s32, f32 (*)[4], s32);
extern void fn_8004A0EC(Actor8004FAAC *, State8004FAAC *);

static inline void copy8004FAAC(Vec8004FAAC *dst, Pos8004FAAC *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_8004FAAC(Actor8004FAAC *self, State8004FAAC *s)
{
    f32 cam[4][4];
    Vec8004FAAC pos;
    f32 mtx[4][4];
    s32 flags;

    fn_8016FFF0(lbl_8026BE9C->node, cam);
    flags = fn_80041FB8(self, s->ranges, s->unk90, s->unk84, 0, 0);
    switch (s->mode) {
    case 0x57: {
        Anim8004FAAC *anim = s->anim4;
        fn_800B39CC(self->animation, 2, anim->a, anim->b, anim->speed, 0.2f);
        s->mode = 0x58;
        s->unk158 = 0.0f;
        s->unk15C = fn_80185B2C() * s->unk78 + s->unk7C;
        s->obj->unk604 = 0.0f;
        break;
    }
    case 0x58:
        if ((flags & 3) && !fn_80040ECC(self, s->obj->unk8, s->unk140, &pos)) {
            fn_8003F294(s->obj, s->unk140);
            fn_8003F24C(s->obj, s->unk140);
            fn_8003F184(s->obj, 1, 0);
            if (!fn_8004A498(self, s, s->unk140, cam[3])) {
                s->mode = 0x5A;
                break;
            }
        }
        s->unk158 += lbl_8026A710;
        if (s->unk15C < s->unk158) {
            if (fn_8004A8A4(self, s, flags))
                s->mode = 0x59;
            else
                s->unk158 = 0.0f;
        }
        break;
    case 0x59:
        if (!fn_800B3AC8(self->animation))
            s->mode = 0x57;
        if ((flags & 3) && !fn_80040ECC(self, s->obj->unk8, s->unk140, &pos)) {
            fn_8003F294(s->obj, s->unk140);
            fn_8003F24C(s->obj, s->unk140);
            fn_8003F184(s->obj, 1, 0);
            if (!fn_8004A498(self, s, s->unk140, cam[3]))
                s->mode = 0x5A;
        }
        break;
    case 0x5A:
        fn_8003F294(s->obj, s->unk140);
        fn_8003F24C(s->obj, s->unk140);
        fn_8003F184(s->obj, 1, 0);
        if (!fn_8004A498(self, s, s->unk140, cam[3])) {
            Anim8004FAAC *anim = s->anim50;
            fn_800B39CC(self->animation, 2, anim->a, anim->b, anim->speed, 0.2f);
            s->mode = 0x5B;
            fn_80040B00(s->obj, 0, *s->unk54, lbl_8026A710, s->unk88, 0.5f);
        } else {
            s->mode = 0x57;
        }
        break;
    case 0x5B:
        switch (fn_8004A7D4(self, s, s->obj)) {
        case 1:
        case 2:
            fn_8003F294(s->obj, s->unk140);
            fn_8003F24C(s->obj, s->unk140);
            fn_8003F184(s->obj, 1, 0);
            if (!fn_8004A498(self, s, s->unk140, cam[3]))
                fn_80040B00(s->obj, 0, *s->unk54, lbl_8026A710, s->unk88, 0.5f);
            else
                s->mode = 0x57;
            break;
        case 3:
            s->mode = 0x80;
            s->unk138 = fn_800419FC(s->obj->unk60C, s->obj->unk614);
            s->unk135 = 1;
            break;
        }
        fn_80049A04(self, s);
        break;
    case 0x80: {
        f32 diff = fn_8000447C(s->angle, s->unk138);
        if (diff > 0.16f) {
            s->angle += 0.16f;
        } else if (diff < -0.16f) {
            s->angle -= 0.16f;
        } else {
            s->obj->unk604 = 0.0f;
            fn_8018566C(s->angle - s->unk138);
            s->angle = s->unk138;
            if (s->unk135)
                s->mode = 0x5A;
            else
                s->mode = 0x57;
        }
        break;
    }
    case 0x5C:
        if (!fn_800B3AC8(self->animation)) {
            Anim8004FAAC *next = s->anim20;
            if (next) {
                fn_800B39CC(self->animation, 1, next->a, next->b, next->speed, 0.2f);
                s->mode = 0x5D;
            } else {
                Anim8004FAAC *anim = s->anim4;
                fn_800B39CC(self->animation, 1, anim->a, anim->b, anim->speed, 0.2f);
                s->mode = 0x5A;
                self->unk165 = 0;
            }
        }
        break;
    case 0x5D:
        if (!fn_800B3AC8(self->animation)) {
            Anim8004FAAC *anim = s->anim4;
            fn_800B39CC(self->animation, 1, anim->a, anim->b, anim->speed, 0.2f);
            s->mode = 0x5A;
            self->unk165 = 0;
        }
        break;
    case 0x81:
        fn_8004AF48(self, s);
        break;
    case 0x82:
        fn_8004B018(self, s);
        break;
    case 0x83:
        fn_8004B084(self, s);
        break;
    }

    fn_80186980(mtx);
    copy8004FAAC(&pos, &self->pos);
    pos.y = 0.0f;
    fn_80041B04(mtx, &pos, s->unk140, s->unk14C, s->angle);
    fn_80049E20(self, mtx, s);
    fn_8016FB30(self->node, mtx, 1);
    if (self->unk164)
        fn_8004A0EC(self, s);
}
