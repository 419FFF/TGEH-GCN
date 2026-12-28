#include "common.h"

typedef struct { f32 x, y, z; } Vec3_39B78;
typedef struct { f32 x, y, z, w; } Vec4_39B78;
typedef struct { f32 m[16]; } Mtx_39B78;
typedef struct {
    u8 unk0[0x20];
    u16 flags;
} Model_39B78;
typedef struct { u8 unk0[0x34]; void *skeleton; } Body_39B78;
typedef struct { u8 unk0[0x18]; Body_39B78 *body; } Skin_39B78;
typedef struct {
    u8 unk0[0x84];
    Skin_39B78 *skin;
    u8 unk88[0xDC];
    u8 unk164;
} Actor_39B78;

typedef struct {
    s32 state;
    f32 mtx[16];
    u8 unk44[0x4C];
    f32 velY;
    u8 unk94[0x100];
    s32 unk194;
    u8 unk198[0x5C];
    s32 bone;
    u8 unk1F8[0x3C];
    Model_39B78 *gun;
    Model_39B78 *scope;
    u8 unk23C[0x98];
    void *anim2D4;
    void *anim2D8;
    void *anim2DC;
    void *anim2E0;
    void *anim2E4;
    void *anim2E8;
    void *anim2EC;
    void *anim2F0;
    void *anim2F4;
    void *anim2F8;
    void *anim2FC;
    u8 unk300[0x30];
    s32 step;
    f32 yaw;
    f32 pitch;
    s32 aiming;
    u8 unk340[0xDC];
    s32 unk41C;
    f32 unk420;
} Player_39B78;

typedef struct {
    f32 x;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 w;
    s16 unk12;
    s32 unk14;
} PadButton_39B78;
typedef struct {
    u8 unk0[0x10];
    PadButton_39B78 *btn;
} PadState_39B78;

typedef struct {
    s32 flags;
    Vec3_39B78 delta;
    Vec3_39B78 slope;
    u8 unk1C[0x18];
    s32 result;
    u8 unk38[0x44];
    f32 unk7C;
    u8 unk80[0x54];
    s32 unkD4;
    u8 unkD8[0x54];
    void (*callback)(void);
    void *list;
    u8 unk134[4];
} Move_39B78;

extern s32 lbl_8026BF3C;
extern void *lbl_8026BE9C;
extern PadState_39B78 *lbl_8026BEAC;
extern s32 lbl_8026C1A0, lbl_8026C1A4, lbl_8026C148, lbl_8026C14C, lbl_8026C228;
extern s32 lbl_8026BEC0;
extern u8 lbl_8026A458;
extern u32 lbl_8026A70C;
extern f32 lbl_8026A710, lbl_8026B9B0;
extern Vec3_39B78 lbl_801F0C58, lbl_801F24E4, lbl_802141AC, lbl_802141B8;
extern u8 lbl_801F1094[];
extern char lbl_801BF91C[], lbl_801BF930[], lbl_801BE6A8[];

int fn_800B3568(void *);
void fn_800B31A8(void *, int, int, int, f32, f32);
f32 fn_800B348C(void *);
void fn_800B34F4(void *, f32);
void fn_800B33BC(void *);
void fn_80170440(void *, int);
void fn_8008FAF8(void);
int fn_80129604(void *, const char *);
int fn_80129570(int);
void fn_80128E50(int);
void fn_80022B8C(const char *, int);
f32 fn_8018566C(f32);
void fn_80158B90(void *, s32, Mtx_39B78 *);
void fn_80187210(Vec4_39B78 *, void *);
void fn_801878C8(Mtx_39B78 *, f32, f32, f32);
void fn_8018702C(Vec4_39B78 *, Mtx_39B78 *);
void fn_80185D18(Vec4_39B78 *, Vec4_39B78 *);
int fn_800610CC(int, int, Vec4_39B78 *, Vec4_39B78 *);
void fn_800918FC(Vec4_39B78 *, Vec4_39B78 *);
void fn_80185E7C(f32 *);
void fn_80186980(Mtx_39B78 *);
void fn_80187790(Mtx_39B78 *, f32);
void fn_80186A98(f32 *, Mtx_39B78 *);
void *fn_80133F68(void *, int, u32);
void fn_80023F64(void);
void fn_8006E56C(Actor_39B78 *, f32 *, Move_39B78 *);
s32 fn_800AE1D0(Actor_39B78 *, const char *, int);
int fn_80003E3C(Actor_39B78 *);

static inline void StopAim_39B78(Player_39B78 *p)
{
    int sound;

    lbl_8026BF3C = 0;
    fn_8008FAF8();
    fn_80170440(p->gun, 0);
    fn_80170440(p->scope, 0);
    sound = fn_80129604(lbl_8026BE9C, lbl_801BF91C);
    if (!fn_80129570(sound)) {
        fn_80128E50(sound);
        fn_80022B8C(lbl_801BF930, 0);
    }
}

static inline void CopyVec_39B78(Vec3_39B78 *d, Vec3_39B78 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void SetVec_39B78(Vec4_39B78 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void SetVec4_39B78(Vec4_39B78 *v, f32 x, f32 y, f32 z, f32 w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

#define MIN_39B78(a, b) ((a) > (b) ? (b) : (a))

void fn_80039B78(Actor_39B78 *actor, Player_39B78 *p)
{
    f32 startY;
    f32 dy;

    switch (p->step) {
    case 0:
        if (!fn_800B3568(p->anim2D4)) {
            fn_800B31A8(p->anim2DC, 2, 0, 0xFFFF, 24.0f, 0.0f);
            p->aiming = 0;
            p->step = 1;
        } else if (p->gun->flags & 1) {
            if (fn_800B348C(p->anim2D4) >= 7.0f) {
                fn_80170440(p->gun, 1);
                fn_80170440(p->scope, 1);
            }
        }
        break;
    case 1:
        if (actor->unk164) {
            StopAim_39B78(p);
        } else {
            s32 pressed = lbl_8026BEAC->btn[lbl_8026C1A0].w;

            if (pressed != 0) {
                fn_800B31A8(p->anim2D8, 1, 0, 0xFFFF, 24.0f, 0.2f);
                p->step = 2;
                lbl_8026BF3C = 0;
                fn_8008FAF8();
            } else {
                union {
                    struct {
                        Vec4_39B78 from;
                        Vec4_39B78 to;
                        Mtx_39B78 m1;
                        Mtx_39B78 m2;
                    } v;
                    Mtx_39B78 m;
                } u;

                if (lbl_8026BEAC->btn[lbl_8026C1A4].x != 0.0f) {
                    f32 turn = lbl_8026BEAC->btn[lbl_8026C148].x;
                    f32 tilt = lbl_8026BEAC->btn[lbl_8026C14C].x;

                    turn *= fn_8018566C(turn) * lbl_8026A710;
                    tilt *= fn_8018566C(tilt) * lbl_8026A710;
                    p->yaw += turn;
                    if (p->yaw > 0.6108653f)
                        p->yaw = 0.6108653f;
                    else if (p->yaw < -0.6108653f)
                        p->yaw = -0.6108653f;
                    p->pitch -= tilt;
                    if (p->pitch > 0.6108653f)
                        p->pitch = 0.6108653f;
                    else if (p->pitch < -0.6108653f)
                        p->pitch = -0.6108653f;
                    if (p->pitch < -0.43633235f)
                        lbl_8026B9B0 = p->pitch + 0.43633235f;
                    else
                        lbl_8026B9B0 = 0.0f;
                    fn_80158B90(actor->skin->body->skeleton, p->bone, &u.v.m1);
                    SetVec4_39B78(&u.v.from, 90.0f, 32.0f, -22.0f, 1.0f);
                    fn_80187210(&u.v.from, &u.v.m1);
                    SetVec_39B78(&u.v.to, 0.0f, 0.0f, 5000.0f);
                    fn_801878C8(&u.v.m2, p->pitch - 0.08726647f, p->yaw, 0.0f);
                    fn_8018702C(&u.v.to, &u.v.m2);
                    fn_80185D18(&u.v.to, &u.v.from);
                    u.v.to.w = 1.0f;
                    fn_80187210(&u.v.from, p->mtx);
                    fn_80187210(&u.v.to, p->mtx);
                    if (fn_800610CC(lbl_8026BF3C != 0, 1, &u.v.from, &u.v.to))
                        CopyVec_39B78((Vec3_39B78 *)&u.v.to, &lbl_801F24E4);
                    CopyVec_39B78(&lbl_802141AC, (Vec3_39B78 *)&u.v.from);
                    CopyVec_39B78(&lbl_802141B8, (Vec3_39B78 *)&u.v.to);
                    fn_800918FC(&u.v.from, &u.v.to);
                    if (!p->aiming) {
                        p->aiming = 1;
                        fn_800B33BC(p->anim2EC);
                        fn_800B33BC(p->anim2E8);
                        fn_800B31A8(p->anim2E0, 1, 0, 0xB, 36.0f, 0.0f);
                    } else if (!fn_800B3568(p->anim2E0)) {
                        if (p->yaw < 0.0f) {
                            f32 frame = fn_800B348C(p->anim2E8);
                            f32 side = -p->yaw / 0.6108653f;
                            f32 up = (1.0f - p->pitch / 0.6108653f) * 0.5f;
                            f32 rest;

                            fn_800B31A8(p->anim2E8, 2, 0, 0xFFFF, 24.0f, MIN_39B78(-(up * side), -0.01f));
                            rest = 1.0f - side;
                            fn_800B34F4(p->anim2E8, frame);
                            fn_800B31A8(p->anim2F8, 2, 0, 0xFFFF, 24.0f, MIN_39B78(-(up * rest), -0.01f));
                            up = 1.0f - up;
                            fn_800B34F4(p->anim2F8, frame);
                            fn_800B31A8(p->anim2F0, 2, 0, 0xFFFF, 24.0f, MIN_39B78(-(up * side), -0.01f));
                            fn_800B34F4(p->anim2F0, frame);
                            fn_800B31A8(p->anim2FC, 2, 0, 0xFFFF, 24.0f, MIN_39B78(-(up * rest), -0.01f));
                            fn_800B34F4(p->anim2FC, frame);
                            fn_800B33BC(p->anim2EC);
                            fn_800B33BC(p->anim2F4);
                        } else {
                            f32 frame = fn_800B348C(p->anim2EC);
                            f32 side = p->yaw / 0.6108653f;
                            f32 up = (1.0f - p->pitch / 0.6108653f) * 0.5f;
                            f32 rest;

                            fn_800B31A8(p->anim2EC, 2, 0, 0xFFFF, 24.0f, MIN_39B78(-(up * side), -0.01f));
                            rest = 1.0f - side;
                            fn_800B34F4(p->anim2EC, frame);
                            fn_800B31A8(p->anim2F8, 2, 0, 0xFFFF, 24.0f, MIN_39B78(-(up * rest), -0.01f));
                            up = 1.0f - up;
                            fn_800B34F4(p->anim2F8, frame);
                            fn_800B31A8(p->anim2F4, 2, 0, 0xFFFF, 24.0f, MIN_39B78(-(up * side), -0.01f));
                            fn_800B34F4(p->anim2F4, frame);
                            fn_800B31A8(p->anim2FC, 2, 0, 0xFFFF, 24.0f, MIN_39B78(-(up * rest), -0.01f));
                            fn_800B34F4(p->anim2FC, frame);
                            fn_800B33BC(p->anim2E8);
                            fn_800B33BC(p->anim2F0);
                        }
                    }
                } else {
                    f32 turn;

                    lbl_8026A458 = pressed;
                    if (p->aiming) {
                        p->aiming = 0;
                        fn_80185E7C(&p->yaw);
                        lbl_8026B9B0 = 0.0f;
                        fn_8008FAF8();
                        fn_800B31A8(p->anim2E4, 1, 0, 0xFFFF, 24.0f, 0.1f);
                    } else if (!fn_800B3568(p->anim2E4)) {
                        fn_800B31A8(p->anim2DC, 2, 0, 0xFFFF, 24.0f, 0.0f);
                    }
                    turn = lbl_8026BEAC->btn[lbl_8026C148].x;
                    if (turn != 0.0f) {
                        f32 angle = turn * (2.0f * (fn_8018566C(turn) * lbl_8026A710));

                        fn_80186980(&u.m);
                        fn_80187790(&u.m, angle);
                        fn_80186A98(p->mtx, &u.m);
                    }
                }
            }
        }
        break;
    case 2:
        if (!fn_800B3568(p->anim2D8)) {
            p->state = 2;
        } else if ((p->gun->flags ^ 1) & 1) {
            if (fn_800B348C(p->anim2D8) >= 11.0f) {
                fn_80170440(p->gun, 0);
                fn_80170440(p->scope, 0);
            }
        }
        break;
    }

    p->velY += lbl_8026A710 * -4000.0f;
    if (p->velY < -3000.0f)
        p->velY = -3000.0f;
    startY = p->mtx[13];
    {
        Move_39B78 move;

        fn_80133F68(&move, 0, sizeof(move));
        move.flags = 0x59;
        move.callback = fn_80023F64;
        move.list = lbl_801F1094;
        move.slope.x = 30.0f;
        move.delta.y = p->velY * lbl_8026A710;
        move.slope.y = lbl_801F0C58.x * 0.4f + 5.0f;
        move.slope.z = lbl_801F0C58.z * 0.4f + 5.0f;
        fn_8006E56C(actor, p->mtx, &move);
        if (move.unkD4)
            lbl_8026BEC0 = move.unkD4;
        if (move.result & 2) {
            p->velY = 0.0f;
            if (p->unk194) {
                StopAim_39B78(p);
                p->unk41C = fn_800AE1D0(actor, lbl_801BE6A8, 0);
                p->state = 0x1E;
                return;
            }
        }
        dy = p->mtx[13] - startY;
        if (p->velY < lbl_8026A710 * -4000.0f * 10.0f && dy > p->velY * lbl_8026A710)
            p->velY = dy * (f32)lbl_8026A70C;
        if (dy < -10.0f)
            p->state = 2;
        if ((move.result & 0x480) && (lbl_8026C228 != 5 || !fn_80003E3C(actor))) {
            StopAim_39B78(p);
            p->state = 0x4C;
            p->unk420 = move.unk7C;
            p->unk41C = (move.result >> 10) & 1;
        }
    }
}
