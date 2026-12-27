#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_F7C1C;
typedef struct { f32 x, y, z; } Vec_F7C1C;
typedef struct {
    u8 pad0[4];
    s32 unk4;
    u8 mtx[0x30];
    Vec_F7C1C pos;
    u8 pad44[0x88 - 0x44];
    Vec_F7C1C vel;
    f32 unk94;
    s32 state;
} E_F7C1C;
typedef struct {
    u8 pad0[0x1C];
    void *unk1C;
    u8 pad20[0x710 - 0x20];
    E_F7C1C e;
    u8 pad7AC[0xA68 - 0x7AC];
    f32 unkA68;
    u8 padA6C[0xB3C - 0xA6C];
    f32 unkB3C;
} S_F7C1C;
extern S_F7C1C *lbl_8026C3D8;
extern Vec_F7C1C lbl_8021FFDC;
extern void fn_801878C8(void *, f32, f32, f32);
extern void fn_80185D18(Vec_F7C1C *, Vec_F7C1C *);
extern void fn_8018782C(void *, f32);
extern void *fn_80129604(void *, char *);
extern void fn_80128CEC(void *, s32);
extern void fn_800F87A8(void);
extern void fn_800F0988(void *, s32);
extern void fn_8016FEC0(s32);

static inline void copy_F7C1C(Vec_F7C1C *d, const Vec_F7C1C *v) {
    d->x = v->x;
    d->y = v->y;
    d->z = v->z;
}

void fn_800F7C1C(void) {
    S_F7C1C *s = lbl_8026C3D8;
    s32 moved = 0;
    E_F7C1C *e = &s->e;

    switch (e->state) {
    case 0:
        copy_F7C1C(&e->pos, &lbl_8021FFDC);
        fn_801878C8(e->mtx, 0.0f, 0.0f, 0.0f);
        moved = 1;
        break;
    case 1:
        fn_80185D18(&e->pos, &e->vel);
        break;
    case 2:
        break;
    case 3:
        e->vel.x *= 0.98f;
        e->vel.y += -6.0f;
        fn_80185D18(&e->pos, &e->vel);
        fn_8018782C(e->mtx, e->unk94);
        if (e->pos.y < s->unkA68) {
            fn_80128CEC(fn_80129604(lbl_8026C3D8->unk1C, "magnifyfill"), 0);
            s->unkB3C += 1.0f;
            e->state = 0;
            fn_800F87A8();
        }
        break;
    }
    fn_800F0988(e->mtx, e->unk4);
    if (moved) {
        fn_8016FEC0(e->unk4);
    }
}
