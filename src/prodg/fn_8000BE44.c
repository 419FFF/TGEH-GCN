#include "common.h"

typedef struct {
    f32 x, y, z, w;
} WatchVec;

static inline void watchVecCopy(WatchVec *dst, WatchVec *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

void fn_8000BE44(u8 *arg0)
{
    typedef struct {
        f32 m[3][4];
        WatchVec pos;
    } Mtx44;
    typedef struct {
        s32 a;
        s32 b;
        f32 c;
    } Anim;
    typedef struct {
        s32 unk0;
        s32 active;
        u8 pad8[0xC];
    } Slot;
    typedef struct {
        s32 state;
        u8 pad4[0x64];
        s32 move;
        Anim *anim6C;
        u8 pad70[0xB8 - 0x70];
        Anim *animB8;
        f32 *unkBC;
        u8 padC0[0xD0 - 0xC0];
        u8 *unkD0;
        u8 padD4[8];
        f32 unkDC;
        u8 padE0[0x10];
        f32 unkF0;
        u8 padF4[0x14];
        s32 unk108;
        u8 pad10C[0x9C];
        f32 x, y, z;
        u8 pad1B4[0x2D0 - 0x1B4];
        f32 unk2D0;
        s32 unk2D4;
        Slot slots[3];
        f32 timer;
        f32 angle;
        u8 pad31C[4];
        s32 unk320;
        u8 unk324;
    } State;
    typedef struct {
        u8 pad0[0x2C];
        u8 *model;
        u8 pad30[0xE4 - 0x30];
        WatchVec unkE4;
    } Actor;
    typedef struct {
        u8 pad0[0x2C];
        u8 *model;
        u8 pad30[0x98 - 0x30];
        s32 unk98;
        u8 pad9C[0x64];
        State *state;
    } Obj;
    extern Actor *lbl_8026BE9C;
    extern s32 lbl_8026BEDC;
    extern f32 lbl_8026A710;
    extern u8 lbl_801BC4E0[];
    void fn_80050318(Obj *, s32 *);
    void fn_80050114(Obj *, s32 *);
    void fn_801700B4(u8 *, u8 **);
    void fn_80187210(WatchVec *, u8 *);
    void fn_80186174(WatchVec *);
    void fn_8018710C(WatchVec *, u8 *);
    Anim *fn_800AE1D0(Obj *, u8 *, s32);
    void fn_800B39CC(u8 *, s32, s32, s32, f32, f32);
    s32 fn_80003E3C(Obj *);
    void fn_800B3A0C(u8 *);
    f32 fn_800B3A64(u8 *);
    s32 fn_800B3AC8(u8 *);
    void fn_8016FFF0(u8 *, Mtx44 *);
    void fn_8003F294(u8 *, f32 *);
    void fn_8003F184(u8 *, s32, s32);
    s32 fn_8003FCAC(u8 *, WatchVec *, f32);
    void fn_80040B00(u8 *, s32, f32, f32, f32, f32);
    f32 fn_8000BD34(Obj *);
    void fn_80159464(s32);
    void fn_80186980(Mtx44 *);
    s32 fn_80133F68();
    void fn_80069614(Mtx44 *, WatchVec *, s32);
    void fn_801693D0(s32);
    void fn_801592D4(s32, s32, Mtx44 *);
    void fn_80169414(void);
    void fn_8000B9C0(Obj *, State *, s32);
    Obj *obj = (Obj *)arg0;
    s32 alert = 0;
    State *s = obj->state;
    s32 mode;
    f32 target;
    f32 step;
    s32 i;

    {
        WatchVec v;
        WatchVec d;
        Mtx44 m;

        mode = s->state;
        switch (mode) {
        case 0:
            s->move = 2;
            fn_80050318(obj, &s->move);
            s->state = 1;
            break;
        case 1:
            fn_80050114(obj, &s->move);
            if (s->unk108 == 0x17) {
                u8 *h1;
                u8 *h2;

                watchVecCopy(&v, &lbl_8026BE9C->unkE4);
                fn_801700B4(lbl_8026BE9C->model, &h1);
                fn_80187210(&v, h1);
                d.x = v.x - s->x;
                d.y = 0.0f;
                d.z = v.z - s->z;
                if (d.x * d.x + d.z * d.z < 1000000.0f) {
                    fn_80186174(&d);
                    fn_801700B4(obj->model, &h2);
                    fn_8018710C(&d, h2);
                    if (d.z > 0.5f) {
                        Anim *anim = fn_800AE1D0(obj, lbl_801BC4E0, 0);

                        fn_800B39CC(arg0 + 0x64, 1, anim->a, anim->b, anim->c, 0.2f);
                        s->state = 2;
                        s->unk2D4 = mode;
                    }
                }
            }
            break;
        case 2:
            if (fn_80003E3C(obj)) {
                fn_800B3A0C(arg0 + 0x64);
                s->state = 1;
                break;
            }
            alert = 1;
            if (s->unk2D4 != 0) {
                if (fn_800B3A64(arg0 + 0x64) >= s->unk2D0) {
                    s32 j;

                    s->unk2D4 = 0;
                    for (j = 0; j < 3; j++) {
                        if (s->slots[j].active == 0) {
                            s->slots[j].active = 1;
                            break;
                        }
                    }
                }
            } else {
                alert = 0;
            }
            if (fn_800B3AC8(arg0 + 0x64) == 0) {
                u8 *h1;
                u8 *h2;

                s->state = 3;
                fn_800B39CC(arg0 + 0x64, 2, s->anim6C->a, s->anim6C->b, s->anim6C->c, 0.2f);
                s->timer = 0.0f;
                watchVecCopy(&v, &lbl_8026BE9C->unkE4);
                fn_801700B4(lbl_8026BE9C->model, &h1);
                fn_80187210(&v, h1);
                d.x = v.x - s->x;
                d.y = 0.0f;
                d.z = v.z - s->z;
                if (d.x * d.x + d.z * d.z < 1000000.0f) {
                    fn_80186174(&d);
                    fn_801700B4(obj->model, &h2);
                    fn_8018710C(&d, h2);
                    if (d.z > 0.5f) {
                        Anim *anim = fn_800AE1D0(obj, lbl_801BC4E0, 0);

                        fn_800B39CC(arg0 + 0x64, 1, anim->a, anim->b, anim->c, 0.2f);
                        s->state = 2;
                        s->unk2D4 = 1;
                    }
                }
            }
            break;
        case 3:
            if (fn_80003E3C(obj)) {
                fn_800B3A0C(arg0 + 0x64);
                s->state = 1;
            }
            s->timer += lbl_8026A710;
            if (s->timer > 0.5f) {
                s->state = 1;
                fn_8016FFF0(lbl_8026BE9C->model, &m);
                fn_8003F294(s->unkD0, &s->x);
                fn_8003F184(s->unkD0, 1, 0);
                if (fn_8003FCAC(s->unkD0, &m.pos, s->unkDC) == 0) {
                    fn_800B39CC(arg0 + 0x64, 2, s->animB8->a, s->animB8->b, s->animB8->c, 0.2f);
                    fn_80040B00(s->unkD0, 0, *s->unkBC, lbl_8026A710, s->unkF0, 0.0f);
                    s->unk108 = 0x17;
                } else {
                    s->unk108 = 0x11;
                }
                s->state = 1;
            }
            break;
        }
    }

    if (s->unk108 == 0x83) {
        s->state = 4;
    }

    step = 0.1f;
    if (alert) {
        target = fn_8000BD34(obj);
        s->unk324 = 0;
    } else {
        target = 0.0f;
    }

    if (s->unk324 == 0) {
        if (s->angle == 0.0f && !alert) {
            s->unk324 = 1;
            fn_80159464(obj->unk98);
        }
        if (s->unk324 == 0) {
            Mtx44 mtx;
            WatchVec rot;

            if (s->angle + step < target) {
                s->angle += step;
            } else if (s->angle - step > target) {
                s->angle -= step;
            } else {
                s->angle = target;
            }
            fn_80186980(&mtx);
            fn_80133F68(&rot, 0, sizeof(rot));
            rot.y = 1.0f;
            rot.w = s->angle;
            fn_80069614(&mtx, &rot, 0);
            fn_801693D0(lbl_8026BEDC);
            fn_801592D4(obj->unk98, s->unk320, &mtx);
            fn_80169414();
        }
    }

    for (i = 0; i != 3; i++) {
        fn_8000B9C0(obj, s, i);
    }
}
