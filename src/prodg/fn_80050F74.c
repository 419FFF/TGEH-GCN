#include "common.h"

typedef struct { f32 x, y, z; } QVec;
typedef struct { f32 m[16]; } QMtx;
typedef struct { u32 a; u32 b; f32 c; } QAnim;
typedef struct {
    char pad0[8];
    s32 unk8;
    char padC[0x604 - 0xC];
    f32 unk604;
    char pad608[4];
    f32 unk60C;
    char pad610[4];
    f32 unk614;
} QNav;
typedef struct {
    char pad0[4];
    QAnim *unk4;
    char pad8[0x14 - 8];
    QAnim *unk14;
    QAnim *unk18;
    char pad1C[0x2C - 0x1C];
    s32 *unk2C;
    QAnim *unk30;
    char pad34[0x48 - 0x34];
    QAnim *unk48;
    f32 *unk4C;
    QAnim *unk50;
    f32 *unk54;
    char pad58[0x68 - 0x58];
    QNav *unk68;
    char unk6C[8];
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    char pad80[4];
    f32 unk84;
    f32 unk88;
    char pad8C[4];
    f32 unk90;
    char pad94[4];
    s32 unk98;
    char pad9C[4];
    s32 state;
    char unkA4[0x135 - 0xA4];
    u8 unk135;
    char pad136[2];
    f32 unk138;
    char pad13C[4];
    QVec unk140;
    char unk14C[0x158 - 0x14C];
    f32 unk158;
    f32 unk15C;
    f32 unk160;
    f32 unk164;
    char pad168[4];
    f32 unk16C;
    char pad170[4];
    s32 unk174;
    char pad178[0x184 - 0x178];
    f32 unk184;
    f32 unk188;
    f32 unk18C;
} QState;
typedef struct {
    char pad0[0x10];
    u16 flags;
    char pad12[0x2C - 0x12];
    void *model;
    char pad30[0x64 - 0x30];
    char anim[0xE4 - 0x64];
    QVec unkE4;
    char padF0[0x164 - 0xF0];
    u8 unk164;
} QObj;

extern void fn_801700B4(void *, void **);
extern void fn_80187210(QVec *, void *);
extern s32 fn_80041FB8(QObj *, void *, s32, s32, f32, f32);
extern f32 fn_80185B2C(void);
extern u32 fn_80185B68(void);
extern void fn_800B39CC(void *, s32, u32, u32, f32, f32);
extern s32 fn_800B3AC8(void *);
extern void fn_800B3A0C(void *);
extern void fn_8003F24C(QNav *, QVec *);
extern void fn_8003F294(QNav *, QVec *);
extern void fn_8003F184(QNav *, s32, s32);
extern s32 fn_8003FCAC(QNav *, QVec *, f32);
extern s32 fn_80049F28(QObj *);
extern void fn_8004A050(QObj *);
extern void fn_800499C8(QObj *, QState *);
extern s32 fn_8004A8A4(QObj *, QState *, s32);
extern s32 fn_80040ECC(QObj *, s32, QVec *, QVec *);
extern s32 fn_800400D0(QNav *, QVec *);
extern void fn_80040B00(QNav *, s32, f32, f32, f32, f32);
extern s32 fn_80040E00(QNav *, QVec *, s32);
extern void fn_80040B94(QNav *);
extern s32 fn_8004A7D4(QObj *, QState *, QNav *);
extern f32 fn_800419FC(f32, f32);
extern void fn_80049A04(QObj *, QState *);
extern void fn_80040A20(QNav *, QVec *, f32, f32, f32, f32);
extern s32 fn_80003E3C(QObj *);
extern f32 fn_8000447C(f32, f32);
extern f32 fn_80049CB4(QObj *);
extern void fn_800049A8(QObj *, void *, s32, f32);
extern void fn_80186448(QVec *, void *, f32);
extern void fn_80185D60(QVec *, QVec *, QVec *);
extern s32 fn_8003F4F4(QNav *, void *, QVec *, void *, s32, f32, f32, f32);
extern void fn_8004AF48(QObj *, QState *);
extern void fn_8004B018(QObj *, QState *);
extern void fn_8004B084(QObj *, QState *);
extern s32 fn_8004A5DC(QObj *, QState *);
extern void fn_80186980(QMtx *);
extern void fn_80041B04(QMtx *, QVec *, QVec *, void *, f32);
extern void fn_80049E20(QObj *, QMtx *, QState *);
extern void fn_8016FB30(void *, QMtx *, s32);
extern void fn_80049A88(QObj *, QState *, s32);
extern void fn_8004A0EC(QObj *, QState *);

extern QObj *lbl_8026BE9C;
extern f32 lbl_8026A710;

static inline void copyQVec(QVec *d, QVec *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_80050F74(QObj *obj, QState *s)
{
    QVec target;
    QVec dir;
    QVec next;
    QVec hit;
    QMtx mtx;
    void *h88;
    void *h8C;
    void *h90;
    void *h94;
    s32 sight;
    s32 moving;

    fn_801700B4(lbl_8026BE9C->model, &h88);
    copyQVec(&target, &lbl_8026BE9C->unkE4);
    target.y = 0.0f;
    fn_80187210(&target, h88);
    sight = fn_80041FB8(obj, s->unk6C, 0, 0, s->unk90, s->unk84);
    s->unk184 += lbl_8026A710;
    if (s->unk16C > 0.0f) {
        s->unk16C -= lbl_8026A710;
    }
    moving = 0;

    switch (s->state) {
    case 0x5E:
        s->unk68->unk604 = 0.0f;
        s->unk158 = 0.0f;
        s->unk15C = s->unk78 * fn_80185B2C() + s->unk7C;
        if (s->unk4 == 0) {
            s->state = 0x63;
            fn_800B39CC(obj->anim, 2, s->unk48->a, s->unk48->b, s->unk48->c, 0.2f);
            break;
        }
        s->state = 0x5F;
        fn_800B39CC(obj->anim, 2, s->unk4->a, s->unk4->b, s->unk4->c, 0.2f);
        s->unk15C *= 0.5f;
        fn_8003F24C(s->unk68, &s->unk140);
        fn_8003F294(s->unk68, &s->unk140);
    case 0x5F:
        if ((sight & 3) && fn_80049F28(obj)) {
            fn_8003F184(s->unk68, 1, 0);
            if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
                if (s->unk14 && s->unk184 > s->unk188) {
                    fn_800499C8(obj, s);
                    s->state = 0x61;
                } else {
                    fn_800B3A0C(obj->anim);
                    s->state = 0x65;
                    s->unk68->unk604 = 0.0f;
                }
                break;
            }
            fn_8004A050(obj);
        }
        if (!(obj->flags & 0x20)) {
            s->unk158 += lbl_8026A710;
        }
        if (s->unk158 >= s->unk15C) {
            if (!(fn_80185B68() & 1) && fn_8004A8A4(obj, s, sight)) {
                s->state = 0x60;
            } else {
                s->state = 0x63;
                fn_800B39CC(obj->anim, 2, s->unk48->a, s->unk48->b, s->unk48->c, 0.2f);
                s->unk158 = 0.0f;
                s->unk15C = s->unk78 * fn_80185B2C() + s->unk7C;
            }
        }
        break;
    case 0x60:
        if ((sight & 3) && fn_80049F28(obj)) {
            if (!fn_80040ECC(obj, s->unk68->unk8, &s->unk140, &dir)) {
                fn_8003F184(s->unk68, 1, 0);
                if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
                    if (s->unk14 && s->unk184 > s->unk188) {
                        fn_800499C8(obj, s);
                        s->state = 0x61;
                    } else {
                        fn_800B3A0C(obj->anim);
                        s->state = 0x65;
                        s->unk68->unk604 = 0.0f;
                    }
                    break;
                }
            }
            fn_8004A050(obj);
        }
        if (!fn_800B3AC8(obj->anim)) {
            if ((fn_80185B68() % 3 == 0 || (obj->flags & 0x20)) && s->unk4) {
                s->state = 0x5E;
            } else {
                s->state = 0x63;
                fn_800B39CC(obj->anim, 2, s->unk48->a, s->unk48->b, s->unk48->c, 0.2f);
                s->unk68->unk604 = 0.0f;
            }
        }
        break;
    case 0x63:
        s->unk68->unk604 = 0.0f;
        s->unk158 = 0.0f;
        s->unk15C = s->unk78 * fn_80185B2C() + s->unk7C;
        fn_8003F24C(s->unk68, &s->unk140);
        fn_8003F294(s->unk68, &s->unk140);
        fn_8003F184(s->unk68, 1, 0);
        if (fn_800400D0(s->unk68, &s->unk140)) {
            s->state = 0x81;
            break;
        }
        fn_80040B00(s->unk68, 0, *s->unk4C, lbl_8026A710, s->unk88 * 0.5f, 10.0f);
        s->state = 0x64;
    case 0x64:
        if ((sight & 3) && fn_80049F28(obj)) {
            if (!fn_80040ECC(obj, s->unk68->unk8, &s->unk140, &dir) && fn_80040E00(s->unk68, &s->unk140, 0)) {
                fn_8003F294(s->unk68, &s->unk140);
                fn_8003F184(s->unk68, 1, 0);
                if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
                    if (s->unk14 && s->unk184 > s->unk188) {
                        fn_800499C8(obj, s);
                        s->state = 0x61;
                    } else {
                        fn_800499C8(obj, s);
                        s->state = 0x65;
                    }
                    break;
                }
            }
            fn_8004A050(obj);
        }
        if ((obj->flags & 0x20) && s->unk4) {
            fn_80040B94(s->unk68);
            s->state = 0x5E;
            break;
        }
        s->unk158 += lbl_8026A710;
        if (s->unk158 >= s->unk15C && fn_80040E00(s->unk68, &s->unk140, 0) && fn_8004A8A4(obj, s, sight)) {
            s->state = 0x60;
            return;
        }
        if (!fn_800B3AC8(obj->anim)) {
            fn_800B39CC(obj->anim, 2, s->unk48->a, s->unk48->b, s->unk48->c, 0.2f);
        }
        switch (fn_8004A7D4(obj, s, s->unk68)) {
        case 2:
            fn_8003F24C(s->unk68, &s->unk140);
            fn_8003F294(s->unk68, &s->unk140);
            fn_8003F184(s->unk68, 1, 0);
            if (!fn_800400D0(s->unk68, &s->unk140)) {
                fn_80040B00(s->unk68, 0, *s->unk4C, lbl_8026A710, s->unk88 * 0.5f, 10.0f);
            } else {
                s->state = 0x5E;
            }
            break;
        case 3:
            s->state = 0x80;
            s->unk138 = fn_800419FC(s->unk68->unk60C, s->unk68->unk614);
            s->unk135 = 0;
            break;
        }
        fn_80049A04(obj, s);
        break;
    case 0x61:
        if (fn_800B3AC8(obj->anim)) {
            break;
        }
        fn_800B39CC(obj->anim, 1, s->unk14->a, s->unk14->b, s->unk14->c, 0.2f);
        s->state = 0x62;
    case 0x62:
        if (!fn_800B3AC8(obj->anim)) {
            s->state = 0x65;
        }
        break;
    case 0x65:
        s->unk68->unk604 = 0.0f;
        fn_8003F184(s->unk68, 1, 0);
        if (fn_8003FCAC(s->unk68, &target, s->unk74)) {
            fn_8004A050(obj);
            s->state = 0x63;
            break;
        }
        s->state = 0x66;
        fn_80040A20(s->unk68, &target, *s->unk54, lbl_8026A710, s->unk88, 0.5f);
    case 0x66: {
        s32 seen = fn_80041FB8(obj, s->unk6C, 1, 0, s->unk90, s->unk84);

        moving = 1;
        if (!fn_800B3AC8(obj->anim)) {
            fn_800B39CC(obj->anim, 2, s->unk50->a, s->unk50->b, s->unk50->c, 0.2f);
        }
        if (fn_80040E00(s->unk68, &s->unk140, 0)) {
            if (s->unk98 && s->unk16C <= 0.0f && (seen & 0x40)) {
                s->state = 0x6B;
                break;
            }
            if ((seen & 8) && s->unk30 && s->unk68->unk604 >= 0.75f) {
                s->state = 0x69;
            }
            if ((seen & 4) && s->unk18) {
                s->state = 0x67;
                break;
            }
            if (fn_80003E3C(lbl_8026BE9C) || !(seen & 0x20)) {
                fn_8004A050(obj);
                fn_800499C8(obj, s);
                s->state = 0x63;
                s->unk184 = 0.0f;
            }
        }
        switch (fn_8004A7D4(obj, s, s->unk68)) {
        case 1:
        case 2:
            fn_8003F24C(s->unk68, &s->unk140);
            fn_8003F294(s->unk68, &s->unk140);
            fn_8003F184(s->unk68, 1, 0);
            if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
                s->state = 0x66;
                fn_80040A20(s->unk68, &target, *s->unk54, lbl_8026A710, s->unk88, 0.5f);
            } else {
                fn_8004A050(obj);
                fn_800499C8(obj, s);
                s->state = 0x63;
                s->unk184 = 0.0f;
            }
            break;
        case 3:
            s->state = 0x80;
            s->unk138 = fn_800419FC(s->unk68->unk60C, s->unk68->unk614);
            s->unk135 = 1;
            break;
        }
        fn_80049A04(obj, s);
        break;
    }
    case 0x80: {
        f32 d = fn_8000447C(s->unk160, s->unk138);

        if (s->unk135 == 0) {
            d *= 0.5f;
        }
        if (d > 0.16f) {
            s->unk160 += 0.16f;
        } else if (d < -0.16f) {
            s->unk160 -= 0.16f;
        } else {
            s->unk68->unk604 = 0.0f;
            s->unk160 = s->unk138;
            if (s->unk135) {
                s->state = 0x65;
            } else {
                s->state = 0x63;
            }
        }
        break;
    }
    case 0x67:
        fn_800B39CC(obj->anim, 1, s->unk18->a, s->unk18->b, s->unk18->c, 0.2f);
        s->state = 0x68;
        s->unk18C = fn_80049CB4(obj);
    case 0x68: {
        f32 d;

        fn_801700B4(obj->model, &h8C);
        fn_800049A8(obj, h8C, *s->unk2C, 15.0f);
        d = fn_8000447C(s->unk160, s->unk18C);
        if (d > 0.1f) {
            s->unk160 += 0.1f;
        } else if (d < -0.1f) {
            s->unk160 -= 0.1f;
        } else {
            s->unk160 = s->unk18C;
        }
        if (!fn_800B3AC8(obj->anim)) {
            if (sight & 4) {
                fn_800B39CC(obj->anim, 1, s->unk18->a, s->unk18->b, s->unk18->c, 0.2f);
                s->unk18C = fn_80049CB4(obj);
            } else {
                fn_8004A050(obj);
                s->state = 0x63;
                s->unk68->unk604 = 0.0f;
                s->unk184 = 0.0f;
            }
        }
        break;
    }
    case 0x69:
        s->state = 0x6A;
        s->unk164 = *s->unk54 * s->unk68->unk604;
        fn_800B39CC(obj->anim, 1, s->unk30->a, s->unk30->b, s->unk30->c, 0.2f);
    case 0x6A:
        fn_801700B4(obj->model, &h90);
        fn_80186448(&dir, (char *)h90 + 0x20, lbl_8026A710 * s->unk164);
        fn_80185D60(&next, &dir, &s->unk140);
        if (fn_80040E00(s->unk68, &next, 0) && !fn_80040ECC(obj, s->unk68->unk8, &next, &hit)) {
            copyQVec(&s->unk140, &next);
        }
        if (!fn_800B3AC8(obj->anim)) {
            fn_800B39CC(obj->anim, 2, s->unk50->a, s->unk50->b, s->unk50->c, 0.2f);
            s->state = 0x66;
            fn_80040B94(s->unk68);
        }
        break;
    case 0x6B:
    case 0x6C:
        break;
    case 0x6D:
        if (fn_800B3AC8(obj->anim)) {
            break;
        }
        s->unk68->unk604 = 0.0f;
        fn_8003F24C(s->unk68, &s->unk140);
        fn_8003F294(s->unk68, &s->unk140);
        fn_8003F184(s->unk68, 1, 0);
        if ((sight & 3) && fn_80049F28(obj)) {
            if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
                fn_800B39CC(obj->anim, 2, s->unk50->a, s->unk50->b, s->unk50->c, 0.2f);
                fn_80040A20(s->unk68, &target, *s->unk54, lbl_8026A710, s->unk88, 0.5f);
                s->state = 0x66;
                break;
            }
            fn_8004A050(obj);
        }
        if (!fn_800400D0(s->unk68, &hit)) {
            s->unk68->unk604 = 0.0f;
            s->unk158 = 0.0f;
            s->unk15C = s->unk78 * fn_80185B2C() + s->unk7C;
            fn_80040B00(s->unk68, 0, *s->unk4C, lbl_8026A710, s->unk88 * 0.5f, 10.0f);
            fn_800B39CC(obj->anim, 2, s->unk48->a, s->unk48->b, s->unk48->c, 0.2f);
            s->state = 0x64;
            break;
        }
        fn_801700B4(obj->model, &h94);
        if (!fn_8003F4F4(s->unk68, s->unkA4, &s->unk140, (char *)h94 + 0x20, 0, *s->unk4C, 0.0f, s->unk88)) {
            s->state = 0x6E;
            fn_800B39CC(obj->anim, 2, s->unk48->a, s->unk48->b, s->unk48->c, 0.2f);
        } else {
            s->state = 0x81;
        }
        break;
    case 0x81:
        fn_8004AF48(obj, s);
        break;
    case 0x82:
        fn_8004B018(obj, s);
        break;
    case 0x83:
        fn_8004B084(obj, s);
        break;
    case 0x6E:
        if (!fn_800B3AC8(obj->anim)) {
            fn_800B39CC(obj->anim, 2, s->unk48->a, s->unk48->b, s->unk48->c, 0.1f);
        }
        if (fn_8004A5DC(obj, s)) {
            s->state = 0x1A;
        }
        break;
    }

    fn_80186980(&mtx);
    copyQVec(&dir, &obj->unkE4);
    dir.y = 0.0f;
    fn_80041B04(&mtx, &dir, &s->unk140, s->unk14C, s->unk160);
    fn_80049E20(obj, &mtx, s);
    fn_8016FB30(obj->model, &mtx, 1);
    if (s->unk174) {
        fn_80049A88(obj, s, moving);
    }
    if (obj->unk164) {
        fn_8004A0EC(obj, s);
    }
}
