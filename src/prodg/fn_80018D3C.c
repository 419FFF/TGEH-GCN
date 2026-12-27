#include "common.h"

typedef struct { f32 x, y, z; } QVec;
typedef struct { f32 x, y; } QVec2;
typedef struct { f32 x, y, z, w; } QVec4;
typedef struct { f32 m[4][4]; } QMtx;
typedef struct { QVec4 pos; QVec4 up; } QPose;
typedef struct { s32 col, row; } QCell;
typedef struct { u32 start; u32 end; f32 rate; } QAnim;
typedef struct { s32 count; QVec4 *data; } QPath;
typedef struct {
    char unk0[4];
    char grid[8];
    s32 columns;
    char unk10[0x11C - 0x10];
    s32 cell;
    char unk120[0x600 - 0x120];
    f32 unk600;
    f32 unk604;
    char unk608[4];
    f32 unk60C;
    char unk610[4];
    f32 unk614;
} QNav;
typedef struct {
    s32 state;
    char sub[0x20 - 4];
    QAnim *unk20;
    char pad24[0x4C - 0x24];
    QAnim *unk4C;
    f32 *unk50;
    QAnim *unk54;
    f32 *unk58;
    char pad5C[0x64 - 0x5C];
    QPath *unk64;
    char pad68[4];
    QNav *nav;
    char unk70[0x7C - 0x70];
    f32 unk7C;
    f32 unk80;
    char pad84[4];
    f32 unk88;
    f32 unk8C;
    char pad90[4];
    f32 unk94;
    char pad98[8];
    s32 unkA0;
    s32 unkA4;
    char unkA8[0x139 - 0xA8];
    u8 unk139;
    f32 unk13C;
    char pad140[4];
    QVec unk144;
    QVec unk150;
    f32 unk15C;
    f32 unk160;
    f32 unk164;
    char pad168[0x170 - 0x168];
    f32 unk170;
    char pad174[4];
    s32 unk178;
    char pad17C[4];
    s32 unk180;
    char pad184[0x18C - 0x184];
    QVec unk18C;
    f32 unk198;
    f32 unk19C;
    char pad1A0[0x268 - 0x1A0];
    QAnim *unk268;
    void *unk26C;
    char pad270[4];
    f32 unk274;
    f32 unk278;
    f32 unk27C;
    f32 unk280;
    s32 unk284;
    s32 unk288;
} QState;
typedef struct {
    QVec pos;
    char unkC[4];
    s32 type;
    char unk14[0x10];
    u8 pending;
    u8 unk25;
} QMsg;
typedef struct {
    char pad0[0xC];
    char *name;
    u16 flags;
    char pad12[0x2C - 0x12];
    void *model;
    QVec unk30;
    char pad3C[0x60 - 0x3C];
    s32 unk60;
    char anim[0x98 - 0x64];
    void *unk98;
    char pad9C[0xE4 - 0x9C];
    QVec pos;
    QVec unkF0;
    char padFC[4];
    QState *data;
    char pad104[0x140 - 0x104];
    QMsg msg;
} QObj;
typedef struct {
    s32 type;
    QObj *obj;
    QVec pos;
    QVec vel;
} QEvent;

extern s32 fn_80158AF4(void *, char *);
extern f32 fn_80186040(QVec2 *);
extern void fn_80085964(QObj *);
extern void fn_801700B4(void *, char **);
extern void fn_80187210(QVec4 *, void *);
extern s32 fn_80041FB8(QObj *, void *, s32, s32, f32, f32);
extern s32 fn_80040E00(QNav *, QVec *, s32);
extern void fn_800B39CC(void *, s32, u32, u32, f32, f32);
extern s32 fn_800B3AC8(void *);
extern f32 fn_800B3A64(void *);
extern void fn_800B3A9C(void *, f32);
extern f32 fn_80185B2C(void);
extern s32 fn_8004A8A4(QObj *, void *, s32);
extern void fn_8004A4F0(QObj *, void *, f32 *);
extern void fn_8003F24C(QNav *, QVec *);
extern void fn_8003F294(QNav *, QVec *);
extern void fn_8003F184(QNav *, s32, s32);
extern s32 fn_8003FBA0(QNav *, QVec *);
extern void fn_80042B98(QPath *, f32 *, QVec4 *, QVec4 *, s32, f32);
extern f32 fn_80186174(QVec4 *);
extern void fn_80040B00(QNav *, QVec2 *, f32, f32, f32, f32);
extern s32 fn_8003F4F4(QNav *, void *, QVec *, void *, s32, f32, f32, f32);
extern f32 *fn_800AE1D0(QObj *, char *, s32);
extern f32 fn_80185FA8(QVec *, QVec4 *);
extern s32 fn_800400D0(QNav *, QVec *);
extern s32 fn_8004A7D4(QObj *, void *, QNav *);
extern void fn_8012D550(void *, QCell *, QVec4 *);
extern f32 fn_80049D88(QObj *, QVec4 *);
extern f32 fn_8000447C(f32, f32);
extern f32 fn_8018566C(f32);
extern void fn_800B31A8(void *, s32, s32, s32, f32, f32);
extern void fn_80041874(f32 *);
extern s32 fn_800B3568(void *);
extern f32 fn_800B348C(void *);
extern void fn_8016FFF0(void *, QMtx *);
extern void fn_80185E34(QVec4 *, QVec4 *, QVec *);
extern void *fn_801863D0(QVec4 *, f32);
extern void fn_80185D60(QVec4 *, QVec *, QVec4 *);
extern s32 fn_8003F728(QNav *, void *);
extern void fn_800499C8(QObj *, void *);
extern f32 fn_800419FC(f32, f32);
extern void fn_80018A18(QObj *);
extern void fn_800821A0(u32, QObj *, f32, s32);
extern void fn_800189D8(QObj *);
extern void fn_8004AF48(QObj *, void *);
extern void fn_8004B018(QObj *, void *);
extern void fn_8004B084(QObj *, void *);
extern void fn_80049A04(QObj *, void *);
extern s32 fn_8003F3B8(void *, QVec *, f32 *);
extern void fn_80186980(QMtx *);
extern void fn_80041B04(QMtx *, QVec4 *, QVec *, f32, QVec *);
extern void fn_80049E20(QObj *, QMtx *, void *);
extern void fn_8016FB30(void *, QMtx *, s32);
extern void fn_8016FEC0(void *);
extern void fn_80049A88(QObj *, void *, s32);
extern void fn_80040B94(QNav *);
extern void fn_80082298(QObj *);
extern f32 fn_80003E54(QObj *);
extern void fn_801BBBA0(const char *, ...);
extern void fn_8001D9C0(QObj *);
extern void fn_800044D4(QMsg *, f32, s32, s32);

extern QObj *lbl_8026BE9C;
extern f32 lbl_8026A710;
extern u32 lbl_8026A70C;
extern void (*lbl_8026B8CC)(QEvent *);

static inline void CopyQVec(QVec *to, QVec *from)
{
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

static inline void PlayQAnim(QObj *obj, s32 mode, QAnim *anim, f32 blend)
{
    fn_800B39CC(obj->anim, mode, anim->start, anim->end, anim->rate, blend);
}

static inline void SendQEvent(QObj *obj, QMsg *msg)
{
    if (lbl_8026B8CC) {
        QEvent event;

        event.vel.z = 0.0f;
        event.vel.y = 0.0f;
        event.vel.x = 0.0f;
        CopyQVec(&event.pos, &msg->pos);
        event.type = msg->type;
        event.obj = obj;
        lbl_8026B8CC(&event);
    }
}

void fn_80018D3C(QObj *obj)
{
    QState *s = obj->data;
    QVec4 player;
    QMsg *msg;
    char *hand;
    s32 seen;
    s32 snap;

    if (s->unk284 == -1)
        s->unk284 = fn_80158AF4(obj->unk98, "head2");
    if (s->unk180) {
        QVec2 v;

        v.x = obj->unkF0.x;
        v.y = obj->unkF0.z;
        if ((s->unk8C = fn_80186040(&v) * 2.0f) == 0.0f) {
            v.x = obj->unk30.x;
            v.y = obj->unk30.z;
            s->unk8C = fn_80186040(&v) * 2.0f;
        }
        s->unk180 = 0;
    }
    if (!obj->unk60)
        fn_80085964(obj);
    fn_801700B4(lbl_8026BE9C->model, &hand);
    CopyQVec((QVec *)&player, &lbl_8026BE9C->pos);
    fn_80187210(&player, hand);
    if (s->unk170 > 0.0f)
        s->unk170 -= lbl_8026A710;
    seen = fn_80041FB8(obj, s->unk70, 0x19, 0, s->unk94, s->unk88);
    if (!(seen & 3) && s->state != 8) {
        s->unk27C = 0.0f;
    } else if (s->state != 0xA && s->state != 0xC && s->state != 0xD && s->state != 0xE && s->state != 0xB) {
        s->unk27C += lbl_8026A710;
        if (s->unk27C >= s->unk280 && fn_80040E00(s->nav, &s->unk144, 0))
            s->state = 9;
    }
    snap = 0;

    switch (s->state) {
    case 0:
        fn_800B39CC(obj->anim, 2, s->unk4C->start, s->unk4C->end, s->unk4C->rate, 0.0f);
        s->state = 1;
        s->unk15C = 0.0f;
        s->unk160 = fn_80185B2C() * s->unk7C + s->unk80;
    case 1:
        if (seen & 3) {
            s->state = 7;
            s->unk15C = 0.0f;
        }
        s->unk15C += lbl_8026A710;
        if (s->unk15C > s->unk160 && fn_8004A8A4(obj, s->sub, seen))
            s->state = 2;
        s->unk19C = s->unk198;
        fn_8004A4F0(obj, s->sub, &s->unk198);
        CopyQVec(&s->unk18C, &s->unk144);
        break;
    case 2:
        if (!fn_800B3AC8(obj->anim)) {
            s->unk15C = 0.0f;
            s->unk160 = fn_80185B2C() * s->unk7C + s->unk80;
            PlayQAnim(obj, 2, s->unk4C, 0.1f);
            s->state = 1;
        }
        if (seen & 3)
            s->state = 7;
        break;
    case 3: {
        {
            QVec4 dir;
            s32 result;

            fn_8003F24C(s->nav, &s->unk144);
            fn_8003F294(s->nav, &s->unk144);
            fn_8003F184(s->nav, 0, 1);
            result = fn_8003FBA0(s->nav, &s->unk18C);
            if (result == 0) {
                QVec4 next;
                QVec2 heading;

                fn_80042B98(s->unk64, &s->unk19C, &next, &dir, 3, 0.0f);
                dir.y = 0.0f;
                fn_80186174(&dir);
                heading.x = dir.x;
                heading.y = dir.z;
                fn_80040B00(s->nav, &heading, *s->unk50, lbl_8026A710, s->unk8C, 3.4028235e38f);
                s->unk288 = 4;
                s->state = 5;
            } else if (result == 3) {
                char *mat;

                fn_801700B4(obj->model, &mat);
                if (fn_8003F4F4(s->nav, s->unkA8, &s->unk144, mat + 0x20, 0, *s->unk50, 0.0f, s->unk8C)) {
                    s->state = 0x10;
                } else {
                    *fn_800AE1D0(obj, "CurrentHealth", 0) = 0.0f;
                    s->state = 0xC;
                }
            } else {
                QVec4 next;
                char *mat;
                s32 best = -1;
                s32 i;
                f32 min;

                fn_801700B4(obj->model, &mat);
                min = 3.4028235e38f;
                for (i = 0; i != s->unk64->count; i++) {
                    f32 d = fn_80185FA8(&s->unk144, &s->unk64->data[i]);

                    if (d < min) {
                        min = d;
                        best = i;
                    }
                }
                if (!fn_8003FBA0(s->nav, (QVec *)&s->unk64->data[best])) {
                    QVec2 heading;

                    s->unk19C = s->unk198 = (u32)best;
                    CopyQVec(&s->unk18C, (QVec *)&s->unk64->data[best]);
                    fn_80042B98(s->unk64, &s->unk19C, &next, &dir, 3, 0.0f);
                    dir.y = 0.0f;
                    fn_80186174(&dir);
                    heading.x = dir.x;
                    heading.y = dir.z;
                    fn_80040B00(s->nav, &heading, *s->unk50, lbl_8026A710, s->unk8C, 3.4028235e38f);
                    s->unk288 = 0xF;
                    s->state = 5;
                } else if (!fn_800400D0(s->nav, &s->unk144)) {
                    fn_80040B00(s->nav, 0, *s->unk50, lbl_8026A710, s->unk8C, 3.4028235e38f);
                    s->unk288 = 0xF;
                    s->state = 5;
                } else {
                    *fn_800AE1D0(obj, "CurrentHealth", 0) = 0.0f;
                    s->state = 0xC;
                }
            }
        }
        break;
    }
    case 4:
        s->unk15C += lbl_8026A710;
        if (s->unk15C >= s->unk160 && (seen & 3)) {
            s->state = 7;
            break;
        }
        switch (fn_8004A7D4(obj, s->sub, s->nav)) {
        case 2: {
            {
                QVec4 next;
                QVec4 dir;
                f32 time;

                fn_80042B98(s->unk64, &s->unk19C, &next, &dir, 3, 0.0f);
                s->unk15C = 0.0f;
                s->unk198 = s->unk19C;
                s->state = 1;
                time = fn_800B3A64(obj->anim);
                PlayQAnim(obj, 2, s->unk4C, 0.0f);
                fn_800B3A9C(obj->anim, time);
            }
            break;
        }
        case 3:
            s->unk13C = fn_800419FC(s->nav->unk60C, s->nav->unk614);
            s->unk139 = 0;
            s->state = 0x11;
            break;
        default:
            s->nav->unk600 = 0.0f;
            fn_80049A04(obj, s->sub);
            break;
        }
        break;
    case 5: {
        {
            QVec4 dir;
            QCell cell;

            cell.col = s->nav->cell % s->nav->columns;
            cell.row = s->nav->cell / s->nav->columns;
            fn_8012D550(s->nav->grid, &cell, &dir);
            dir.z = dir.y;
            dir.y = 0.0f;
            s->unk274 = fn_8000447C(s->unk164, fn_80049D88(obj, &dir));
            if (fn_8018566C(s->unk274) >= 1.0471976f) {
                fn_800B31A8(s->unk26C, 1, 0, 0xFFFF, lbl_8026A70C, 0.0f);
                s->unk278 = s->unk274 / 3.0f;
                s->unk274 += s->unk164;
                fn_80041874(&s->unk274);
                s->state = 6;
            } else {
                if (s->unk288 == 8)
                    PlayQAnim(obj, 2, s->unk54, 0.2f);
                else
                    PlayQAnim(obj, 2, s->unk4C, 0.2f);
                s->state = s->unk288;
                s->unk15C = 0.0f;
                s->nav->unk600 = 0.0f;
            }
        }
        break;
    }
    case 6:
        if (!fn_800B3568(s->unk26C)) {
            s->unk164 = s->unk274;
            if (s->unk288 == 8)
                PlayQAnim(obj, 2, s->unk54, 0.2f);
            else
                PlayQAnim(obj, 2, s->unk4C, 0.2f);
            s->state = s->unk288;
            s->unk15C = 0.0f;
            s->nav->unk600 = 0.0f;
        } else {
            f32 time = fn_800B348C(s->unk26C);

            if (time >= 3.0f && time < 6.0f) {
                s->unk164 += s->unk278;
                fn_80041874(&s->unk164);
            }
        }
        break;
    case 7: {
        {
            QVec4 goal;
            QVec4 diff;
            QMtx mtx;
            s32 result;

            s->nav->unk604 = 0.0f;
            fn_8003F24C(s->nav, &s->unk144);
            fn_8003F294(s->nav, &s->unk144);
            fn_8003F184(s->nav, 1, 1);
            fn_8016FFF0(lbl_8026BE9C->model, &mtx);
            CopyQVec((QVec *)&goal, (QVec *)mtx.m[3]);
            while ((result = fn_8003F728(s->nav, &goal)) == 1) {
                fn_80185E34(&diff, &goal, &s->unk144);
                fn_801863D0(&diff, 0.5f);
                fn_80185D60(&goal, &s->unk144, &diff);
            }
            if (result == 0) {
                fn_80040B00(s->nav, 0, *s->unk58, lbl_8026A710, s->unk8C, 0.5f);
                s->unk288 = 8;
                s->state = 5;
                s->unk160 = 1.0f;
            } else {
                s->state = 3;
                s->unk160 = 0.5f;
            }
        }
        break;
    }
    case 8:
        s->unk15C += lbl_8026A710;
        if (s->unk15C > s->unk160 && !(fn_80041FB8(obj, s->unk70, 0x19, 0, s->unk94, s->unk88) & 3)) {
            s->unk160 = 0.5f;
            fn_800499C8(obj, s->sub);
            s->state = 3;
            break;
        }
        switch (fn_8004A7D4(obj, s->sub, s->nav)) {
        case 1:
        case 2: {
            {
                QMtx mtx;

                fn_8003F24C(s->nav, &s->unk144);
                fn_8003F294(s->nav, &s->unk144);
                fn_8003F184(s->nav, 1, 1);
                fn_8016FFF0(lbl_8026BE9C->model, &mtx);
                if (!fn_8003F728(s->nav, mtx.m[3])) {
                    fn_80040B00(s->nav, 0, *s->unk58, lbl_8026A710, s->unk8C, 0.5f);
                    s->unk288 = 8;
                    s->state = 5;
                } else {
                    s->unk160 = 0.5f;
                    fn_800499C8(obj, s->sub);
                    s->state = 3;
                }
            }
            break;
        }
        case 3:
            s->state = 0x11;
            s->unk13C = fn_800419FC(s->nav->unk60C, s->nav->unk614);
            s->unk139 = 1;
            break;
        }
        break;
    case 0x11: {
        f32 turn = fn_8000447C(s->unk164, s->unk13C);

        if (!s->unk139)
            turn *= 0.5f;
        if (turn > 0.16f) {
            s->unk164 += 0.16f;
        } else if (turn < -0.16f) {
            s->unk164 -= 0.16f;
        } else {
            s->nav->unk604 = 0.0f;
            s->unk164 = s->unk13C;
            if (s->unk139)
                s->state = 7;
            else
                s->state = 3;
        }
        break;
    }
    case 9:
        PlayQAnim(obj, 1, s->unk268, 0.0f);
        s->state = 0xA;
        fn_80018A18(obj);
        fn_800821A0(0xFF00FF00, obj, (s->unk268->end - s->unk268->start) / s->unk268->rate, s->unk284);
        break;
    case 0xA:
        if (!fn_800B3AC8(obj->anim)) {
            fn_800189D8(obj);
            s->state = 7;
            s->unk27C = 0.0f;
        }
        break;
    case 0xB:
        if (!fn_800B3AC8(obj->anim)) {
            obj->msg.unk25 = 0;
            s->state = 7;
        }
        break;
    case 0xC:
        fn_8004AF48(obj, s->sub);
        s->state = 0xD;
        break;
    case 0xD:
        fn_8004B018(obj, s->sub);
        if (s->unkA4 == 0x83)
            s->state = 0xE;
        break;
    case 0xE:
        fn_8004B084(obj, s->sub);
        obj->flags &= ~0x100;
        break;
    case 0xF:
        s->unk15C += lbl_8026A710;
        if (s->unk15C >= s->unk160 && fn_80040E00(s->nav, &s->unk144, 0) && (seen & 3)) {
            s->state = 7;
            break;
        }
        switch (fn_8004A7D4(obj, s->sub, s->nav)) {
        case 2:
            s->state = 3;
            s->unk160 = 0.0f;
            break;
        case 3:
            s->unk13C = fn_800419FC(s->nav->unk60C, s->nav->unk614);
            s->unk139 = 0;
            s->state = 0x11;
            break;
        default:
            s->nav->unk600 = 0.0f;
            fn_80049A04(obj, s->sub);
            break;
        }
        break;
    case 0x10:
        if (fn_8003F3B8(s->unkA8, &s->unk144, &s->unk164))
            s->state = 3;
        break;
    }

    {
        QMtx mtx;
        QPose pose;

        fn_80186980(&mtx);
        CopyQVec((QVec *)&pose.pos, &obj->pos);
        pose.pos.y = 0.0f;
        fn_80041B04(&mtx, &pose.pos, &s->unk144, s->unk164, &s->unk150);
        fn_80049E20(obj, &mtx, s->sub);
        fn_8016FB30(obj->model, &mtx, 1);
        if (snap)
            fn_8016FEC0(obj->model);
    }
    if (s->unk178)
        fn_80049A88(obj, s->sub, 0);
    msg = &obj->msg;
    if (msg->pending) {
        f32 *health;
        f32 damage;

        fn_80040E00(s->nav, &s->unk144, 1);
        fn_80040B94(s->nav);
        msg->pending = 0;
        fn_80082298(obj);
        health = fn_800AE1D0(obj, "CurrentHealth", 2);
        if (health)
            SendQEvent(obj, msg);
        damage = fn_80003E54(obj);
        msg->type = 0;
        if (*health > -0.5f && damage > 0.000001f) {
            *health -= damage;
            fn_801BBBA0("%s health: %.1f", obj->name, *health);
            if (*health < 0.01f) {
                fn_8001D9C0(obj);
                s->state = 0xC;
                fn_800044D4(msg, -1.0f, 0, 0);
                *health = 0.0f;
                return;
            }
        }
        fn_800B39CC(obj->anim, 1, s->unk20->start, s->unk20->end, s->unk20->rate, s->unkA0 ? 0.2f : 0.0f);
        s->state = 0xB;
        fn_800044D4(msg, (s->unk20->end - s->unk20->start) / s->unk20->rate, 1, 1);
    }
}
