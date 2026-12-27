#include "common.h"

typedef struct { f32 x, y, z; } QVec;
typedef struct { f32 x, z; } QVec2;
typedef struct { f32 x, y, z, w; } QVec4;
typedef struct { QVec4 row[4]; } QMtx;
typedef struct { u32 start; u32 end; f32 speed; } QAnim;
typedef struct { s32 count; QVec4 *points; } QPath;
typedef struct {
    char pad0[8];
    s32 unk8;
    char padC[0x600 - 0xC];
    f32 unk600;
    f32 unk604;
    char pad608[4];
    QVec4 dir;
} QNav;
typedef struct {
    char pad0[0x14];
    QAnim *unk14;
    QAnim *unk18;
    char pad1C[0x2C - 0x1C];
    s32 *unk2C;
    QAnim *unk30;
    QAnim *unk34;
    char pad38[0x48 - 0x38];
    QAnim *unk48;
    f32 *unk4C;
    QAnim *unk50;
    f32 *unk54;
    s32 unk58;
    char pad5C[4];
    QPath *unk60;
    char pad64[4];
    QNav *unk68;
    char sense[8];
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    char pad80[4];
    f32 unk84;
    f32 unk88;
    char pad8C[4];
    f32 unk90;
    s32 unk94;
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
    QVec unk188;
    f32 unk194;
    f32 unk198;
} QState;
typedef struct {
    char pad0[0x2C];
    void *model;
    char pad30[0x64 - 0x30];
    char anim[0xE4 - 0x64];
    QVec pos;
    char padF0[0x164 - 0xF0];
    u8 unk164;
    u8 unk165;
} QObj;

extern QObj *lbl_8026BE9C;
extern f32 lbl_8026A710;
extern s32 lbl_8026BEB4;

extern void fn_801700B4(void *, char **);
extern void fn_80187210(void *, void *);
extern s32 fn_80041FB8(QObj *, void *, s32, s32, f32, f32);
extern f32 fn_80185B2C(void);
extern u32 fn_80185B68(void);
extern void fn_800B39CC(void *, s32, u32, u32, f32, f32);
extern s32 fn_800B3AC8(void *);
extern f32 fn_800B3A64(void *);
extern void fn_800B3A9C(void *, f32);
extern void fn_8003F24C(QNav *, void *);
extern void fn_8003F294(QNav *, void *);
extern void fn_8003F184(QNav *, s32, s32);
extern s32 fn_8003FCAC(QNav *, void *, f32);
extern s32 fn_8003FBA0(QNav *, void *);
extern void fn_8003EDEC(QObj *, QAnim *, s32);
extern s32 fn_80049F28(QObj *);
extern void fn_8004A050(QObj *);
extern void fn_800499C8(QObj *, QState *);
extern s32 fn_8004A8A4(QObj *, QState *, s32);
extern void fn_8004A4F0(QObj *, QState *, f32 *);
extern s32 fn_80040ECC(QObj *, s32, void *, void *);
extern void fn_80040B00(QNav *, QVec2 *, f32, f32, f32, f32);
extern s32 fn_80040E00(QNav *, void *, s32);
extern void fn_80040B94(QNav *);
extern s32 fn_8004A7D4(QObj *, QState *, QNav *);
extern f32 fn_800419FC(f32, f32);
extern void fn_80049A04(QObj *, QState *);
extern void fn_80040A20(QNav *, void *, f32, f32, f32, f32);
extern f32 fn_8000447C(f32, f32);
extern f32 fn_80049CB4(QObj *);
extern void fn_800049A8(QObj *, QMtx *, s32, f32);
extern void fn_80042B98(QPath *, f32 *, void *, void *, s32, f32);
extern void fn_80186174(void *);
extern f32 fn_80185FA8(void *, void *);
extern void fn_80186448(void *, void *, f32);
extern void fn_80185D60(void *, void *, void *);
extern s32 fn_8003F4F4(QNav *, void *, void *, void *, s32, f32, f32, f32);
extern void fn_8004AF48(QObj *, QState *);
extern void fn_8004B018(QObj *, QState *);
extern void fn_8004B084(QObj *, QState *);
extern s32 fn_8004A5DC(QObj *, QState *);
extern void fn_80186980(QMtx *);
extern void fn_8016FFF0(void *, QMtx *);
extern void fn_80041B04(QMtx *, void *, void *, void *, f32);
extern void fn_80049E20(QObj *, QMtx *, QState *);
extern void fn_8016FB30(void *, QMtx *, s32);
extern void fn_80049A88(QObj *, QState *, s32);
extern void fn_8004A0EC(QObj *, QState *);

static inline void copyVec(void *dst, void *src)
{
    QVec *d = dst;
    QVec *s = src;

    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_8004E67C(QObj *obj, QState *s)
{
    QVec4 target;
    union {
        struct {
            QVec4 dir;
            QVec4 next;
            QVec4 hit;
            QMtx mtx;
        } move;
        struct {
            QMtx mtx;
            QVec4 pos;
        } draw;
    } u;
    char *player;
    s32 flags;
    s32 moving;
    u8 busy;

    flags = fn_80041FB8(obj, s->sense, 0, 0, s->unk90, s->unk84);
    moving = 0;
    fn_801700B4(lbl_8026BE9C->model, &player);
    copyVec(&target, &lbl_8026BE9C->pos);
    fn_80187210(&target, player);
    busy = lbl_8026BE9C->unk165;
    if (s->unk16C > 0.0f)
        s->unk16C -= lbl_8026A710;

    switch (s->state) {
    case 0x2C:
        fn_800B39CC(obj->anim, 2, s->unk48->start, s->unk48->end, s->unk48->speed, 0.2f);
        s->unk158 = 0.0f;
        s->state = 0x2D;
        s->unk15C = fn_80185B2C() * s->unk78 + s->unk7C;
    case 0x2D:
        if ((flags & 3) && fn_80049F28(obj) && !fn_80040ECC(obj, s->unk68->unk8, &s->unk140, &u.move.dir)) {
            fn_8003F24C(s->unk68, &s->unk188);
            fn_8003F294(s->unk68, &s->unk140);
            fn_8003F184(s->unk68, 1, 0);
            if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
                if (s->unk14) {
                    fn_800B39CC(obj->anim, 1, s->unk14->start, s->unk14->end, s->unk14->speed, 0.2f);
                    s->state = 0x30;
                } else {
                    s->state = 0x31;
                }
                break;
            }
            fn_8004A050(obj);
        }
        s->unk158 += lbl_8026A710;
        if (s->unk158 > s->unk15C && fn_8004A8A4(obj, s, flags))
            s->state = 0x2E;
        s->unk198 = s->unk194;
        fn_8004A4F0(obj, s, &s->unk194);
        copyVec(&s->unk188, &s->unk140);
        break;
    case 0x2E:
        if (!fn_800B3AC8(obj->anim)) {
            s->unk158 = 0.0f;
            s->unk15C = fn_80185B2C() * s->unk78 + s->unk7C;
            fn_800B39CC(obj->anim, 2, s->unk48->start, s->unk48->end, s->unk48->speed, 0.2f);
            s->state = 0x2D;
        }
        if ((flags & 3) && fn_80049F28(obj)) {
            fn_8003F24C(s->unk68, &s->unk140);
            fn_8003F294(s->unk68, &s->unk140);
            fn_8003F184(s->unk68, 1, 0);
            if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
                if (s->unk14) {
                    fn_800B39CC(obj->anim, 1, s->unk14->start, s->unk14->end, s->unk14->speed, 0.2f);
                    s->state = 0x30;
                } else {
                    s->state = 0x31;
                }
                break;
            }
            fn_8004A050(obj);
        }
        break;
    case 0x30:
        if (!fn_800B3AC8(obj->anim))
            s->state = 0x31;
        break;
    case 0x31:
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x33;
            break;
        }
        fn_8003F294(s->unk68, &s->unk140);
        fn_8003F184(s->unk68, 1, 0);
        s->unk184 = s->unk160;
        if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
            fn_800B39CC(obj->anim, 2, s->unk50->start, s->unk50->end, s->unk50->speed, 0.2f);
            fn_80040A20(s->unk68, &target, *s->unk54, lbl_8026A710, s->unk88, 0.5f);
            s->state = 0x32;
        } else {
            fn_8004A050(obj);
            fn_800B39CC(obj->anim, 2, s->unk48->start, s->unk48->end, s->unk48->speed, 0.2f);
            s->state = 0x2D;
        }
        break;
    case 0x80: {
        f32 diff = fn_8000447C(s->unk160, s->unk138);

        if (!s->unk135)
            diff *= 0.5f;
        if (diff > 0.16f) {
            s->unk160 += 0.16f;
        } else if (diff < -0.16f) {
            s->unk160 -= 0.16f;
        } else {
            s->unk68->unk604 = 0.0f;
            s->unk160 = s->unk138;
            fn_80040B94(s->unk68);
            if (s->unk135)
                s->state = 0x31;
            else
                s->state = 0x33;
        }
        break;
    }
    case 0x32: {
        s32 seen;

        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x33;
            break;
        }
        seen = fn_80041FB8(obj, s->sense, 1, 0, s->unk90, s->unk84);
        moving = 1;
        if (!fn_800B3AC8(obj->anim))
            fn_800B39CC(obj->anim, 2, s->unk50->start, s->unk50->end, s->unk50->speed, 0.2f);
        if (fn_80040E00(s->unk68, &s->unk140, 0)) {
            if (s->unk98 && s->unk16C <= 0.0f && (seen & 0x40)) {
                s->state = 0x37;
                break;
            }
            if ((seen & 8) && s->unk30 && s->unk68->unk604 >= 0.8f) {
                s->state = 0x3C;
                break;
            }
            if ((seen & 4) && s->unk18) {
                s->state = 0x35;
                break;
            }
            if (busy || !(seen & 0x20)) {
                fn_8004A050(obj);
                s->state = 0x33;
            }
        }
        switch (fn_8004A7D4(obj, s, s->unk68)) {
        case 1:
        case 2:
            fn_8003F294(s->unk68, &s->unk140);
            fn_8003F184(s->unk68, 1, 0);
            if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
                fn_80040A20(s->unk68, &target, *s->unk54, lbl_8026A710, s->unk88, 0.5f);
            } else {
                fn_8004A050(obj);
                s->state = 0x33;
            }
            break;
        case 3:
            s->unk138 = fn_800419FC(s->unk68->dir.x, s->unk68->dir.z);
            s->unk135 = 1;
            s->state = 0x80;
            break;
        }
        fn_80049A04(obj, s);
        break;
    }
    case 0x33:
        fn_8003F294(s->unk68, &s->unk140);
        fn_8003F184(s->unk68, 0, 0);
        if (!fn_8003FBA0(s->unk68, &s->unk188)) {
            QVec2 flat;

            fn_80042B98(s->unk60, &s->unk198, &u.move.next, &u.move.dir, 3, 0.0f);
            u.move.dir.y = 0.0f;
            fn_80186174(&u.move.dir);
            flat.x = u.move.dir.x;
            flat.z = u.move.dir.z;
            fn_80040B00(s->unk68, &flat, *s->unk4C, lbl_8026A710, s->unk88, 3.4028235e+38f);
            fn_800499C8(obj, s);
            s->state = 0x34;
        } else {
            s32 best = -1;
            s32 i;
            f32 min;
            char *mine;

            fn_801700B4(obj->model, &mine);
            min = 3.4028235e+38f;
            for (i = 0; i != s->unk60->count; i++) {
                f32 dist = fn_80185FA8(&s->unk140, &s->unk60->points[i]);

                if (dist < min) {
                    min = dist;
                    best = i;
                }
            }
            copyVec(&u.move.dir, &s->unk60->points[best]);
            fn_8003F24C(s->unk68, &u.move.dir);
            fn_8003F294(s->unk68, &u.move.dir);
            fn_8003F184(s->unk68, 0, 0);
            if (fn_8003F4F4(s->unk68, s->unkA4, &s->unk140, mine + 0x20, 0, *s->unk4C, 0.0f, s->unk88)) {
                fn_800499C8(obj, s);
                s->unk198 = s->unk194 = (u32)best;
                copyVec(&s->unk188, &s->unk60->points[best]);
                fn_8003F24C(s->unk68, &s->unk60->points[best]);
                s->state = 0x3E;
            } else {
                s->state = 0x81;
            }
        }
        break;
    case 0x34:
        if (!fn_800B3AC8(obj->anim))
            fn_800B39CC(obj->anim, 2, s->unk48->start, s->unk48->end, s->unk48->speed, 0.1f);
        if ((flags & 3) && fn_80049F28(obj)) {
            if (!fn_80040ECC(obj, s->unk68->unk8, &s->unk140, &u.move.dir) && fn_80040E00(s->unk68, &s->unk140, 0)) {
                fn_8003F294(s->unk68, &s->unk140);
                fn_8003F184(s->unk68, 1, 0);
                s->unk184 = s->unk160;
                if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
                    if (s->unk58) {
                        f32 frame = fn_800B3A64(obj->anim);

                        fn_800B39CC(obj->anim, 1, s->unk48->start, s->unk48->end, s->unk48->speed, 0.0f);
                        fn_800B3A9C(obj->anim, frame);
                    } else {
                        fn_800B39CC(obj->anim, 2, s->unk50->start, s->unk50->end, s->unk50->speed, 0.2f);
                    }
                    fn_80040B00(s->unk68, 0, *s->unk54, lbl_8026A710, s->unk88, 0.0f);
                    s->state = 0x32;
                    break;
                }
            }
            fn_8004A050(obj);
        }
        switch (fn_8004A7D4(obj, s, s->unk68)) {
        case 2: {
            f32 frame;

            fn_80042B98(s->unk60, &s->unk198, &u.move.dir, &u.move.hit, 3, 0.0f);
            s->unk158 = 0.0f;
            s->unk194 = s->unk198;
            s->state = 0x2D;
            frame = fn_800B3A64(obj->anim);
            fn_800B39CC(obj->anim, 2, s->unk48->start, s->unk48->end, s->unk48->speed, 0.0f);
            fn_800B3A9C(obj->anim, frame);
            break;
        }
        case 3:
            s->unk138 = fn_800419FC(s->unk68->dir.x, s->unk68->dir.z);
            s->unk135 = 0;
            s->state = 0x80;
            break;
        default:
            s->unk68->unk600 = 0.0f;
            fn_80049A04(obj, s);
            break;
        }
        break;
    case 0x35:
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x33;
            break;
        }
        fn_800B39CC(obj->anim, 1, s->unk18->start, s->unk18->end, s->unk18->speed, 0.2f);
        s->state = 0x36;
        break;
    case 0x36: {
        f32 want;
        f32 diff;

        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x33;
            break;
        }
        want = fn_80049CB4(obj);
        diff = fn_8000447C(s->unk160, want);
        if (diff > 0.1f)
            s->unk160 += 0.1f;
        else if (diff < -0.1f)
            s->unk160 -= 0.1f;
        else
            s->unk160 = want;
        if (!fn_800B3AC8(obj->anim)) {
            if (flags & 4) {
                s->state = 0x35;
            } else {
                fn_800B39CC(obj->anim, 2, s->unk50->start, s->unk50->end, s->unk50->speed, 0.2f);
                fn_80040B94(s->unk68);
                s->state = 0x32;
            }
        } else {
            fn_8016FFF0(obj->model, &u.move.mtx);
            fn_800049A8(obj, &u.move.mtx, *s->unk2C, 15.0f);
        }
        break;
    }
    case 0x37:
    case 0x38:
        break;
    case 0x3C: {
        QAnim *anim;

        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x33;
            break;
        }
        anim = s->unk30;
        if (s->unk34 && (fn_80185B68() & 1))
            anim = s->unk34;
        fn_800B39CC(obj->anim, 1, anim->start, anim->end, anim->speed * s->unk68->unk604, 0.1f);
        s->unk164 = s->unk68->unk604 * *s->unk54;
        s->unk68->unk604 = 0.0f;
        s->state = 0x3D;
        fn_80040B94(s->unk68);
    }
    case 0x3D: {
        char *mine;

        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x33;
            break;
        }
        fn_801700B4(obj->model, &mine);
        fn_80186448(&u.move.dir, mine + 0x20, lbl_8026A710 * s->unk164);
        fn_80185D60(&u.move.next, &s->unk140, &u.move.dir);
        if (!fn_80040ECC(obj, s->unk68->unk8, &u.move.next, &u.move.hit) && fn_80040E00(s->unk68, &u.move.next, 0))
            copyVec(&s->unk140, &u.move.next);
        if (!fn_800B3AC8(obj->anim)) {
            if ((flags & 8) && s->unk30) {
                if (s->unk68->unk604 >= 0.8f)
                    s->state = 0x3C;
            } else {
                fn_800B39CC(obj->anim, 2, s->unk50->start, s->unk50->end, s->unk50->speed, 0.1f);
                s->state = 0x32;
            }
        }
        break;
    }
    case 0x39:
        if (fn_800B3AC8(obj->anim))
            break;
        obj->unk165 = 0;
        fn_8003F294(s->unk68, &s->unk140);
        fn_8003F184(s->unk68, 1, 0);
        s->unk184 = s->unk160;
        if (fn_80049F28(obj)) {
            if (!fn_8003FCAC(s->unk68, &target, s->unk74)) {
                fn_8003EDEC(obj, s->unk50, 1);
                fn_80040B00(s->unk68, 0, *s->unk54, lbl_8026A710, s->unk88, 0.0f);
                s->state = 0x32;
                break;
            }
            fn_8004A050(obj);
        }
        fn_8003EDEC(obj, s->unk48, 1);
        s->state = 0x33;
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
    case 0x3E:
        if (!fn_800B3AC8(obj->anim))
            fn_800B39CC(obj->anim, 2, s->unk48->start, s->unk48->end, s->unk48->speed, 0.2f);
        if (fn_8004A5DC(obj, s)) {
            fn_800499C8(obj, s);
            s->state = 0x33;
        }
        break;
    }

    fn_80186980(&u.draw.mtx);
    copyVec(&u.draw.pos, &obj->pos);
    u.draw.pos.y = 0.0f;
    if (s->unk94)
        fn_80041B04(&u.draw.mtx, &u.draw.pos, &s->unk140, s->unk14C, s->unk160);
    else
        fn_80041B04(&u.draw.mtx, &u.draw.pos, &s->unk140, 0, s->unk160);
    fn_80049E20(obj, &u.draw.mtx, s);
    fn_8016FB30(obj->model, &u.draw.mtx, 1);
    if (s->unk174)
        fn_80049A88(obj, s, moving);
    if (obj->unk164)
        fn_8004A0EC(obj, s);
}
