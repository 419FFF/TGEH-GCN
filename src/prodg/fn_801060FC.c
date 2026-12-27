#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_60FC;
typedef struct { f32 x, y, z; } Vec_60FC;
typedef struct {
    char unk0[0x2C];
    void *model;
} Ent_60FC;
typedef struct {
    Ent_60FC *ent;
    s32 state;
    f32 timer;
    Mtx_60FC mat;
    f32 vel;
    f32 height;
    f32 maxHeight;
} Obj_60FC;
typedef struct {
    char unk0[0x2C];
    void *model;
    char unk30[0xB4];
    Vec_60FC pos;
    char unkF0[0x50];
    char hitPos[0x10];
    Ent_60FC *hitObj;
    char unk154[8];
    f32 unk15C;
    char unk160[4];
    u8 hit;
    char unk165[3];
    s32 knock;
} Player_60FC;
typedef struct {
    s32 state;
    char *boss;
    f32 time;
    char unkC[0x8C8];
    f32 shake;
} Game_60FC;
typedef struct { s32 start; s32 end; f32 speed; } Anim_60FC;

extern Player_60FC *lbl_8026BE9C;
extern Game_60FC lbl_80224D50;
extern f32 lbl_8026A710;
extern s32 fn_80129604(void *, const char *);
extern s32 fn_80129684(const char *);
extern void fn_801295B8(s32, f32);
extern void fn_80128E50(s32);
extern void fn_80128CEC(s32, s32);
extern void fn_8016FFF0(void *, Mtx_60FC *);
extern void *fn_80133F68(void *, int, u32);
extern void fn_80187170(void *, Vec_60FC *, Mtx_60FC *);
extern void fn_8009F620(Mtx_60FC *);
extern void fn_8009E998(const char *, void *, Mtx_60FC *, s32, s32);
extern Anim_60FC *fn_800AE1D0(void *, const char *, s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern void fn_8000EA38(void *, s32, s32);
extern f32 fn_80185B2C(void);
extern void fn_8016FB30(void *, Mtx_60FC *, s32);
extern f32 fabsf(f32);

static inline void copyPos_60FC(Vec_60FC *d, Vec_60FC *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_801060FC(Obj_60FC *o)
{
    Mtx_60FC mtx;
    Mtx_60FC pm;
    Vec_60FC pos;
    Mtx_60FC cam;

    switch (o->state) {
    case 0:
    case 1:
        break;
    case 2:
        fn_801295B8(fn_80129604(o->ent, "SFX_Fall"), 1.0f / (o->height / 2000.0f + 1.0f));
        o->height += o->vel * lbl_8026A710;
        o->vel += lbl_8026A710 * 1000.0f;
        if (o->height > o->maxHeight - 100.0f) {
            mtx = o->mat;
            mtx.m[3][1] -= o->height;
            fn_8016FFF0(lbl_8026BE9C->model, &pm);
            if (fabsf(mtx.m[3][0] - pm.m[3][0]) < 100.0f && fabsf(mtx.m[3][2] - pm.m[3][2]) < 100.0f) {
                fn_80133F68(lbl_8026BE9C->hitPos, 0, 0x2C);
                lbl_8026BE9C->hit = 1;
                lbl_8026BE9C->hitObj = o->ent;
                lbl_8026BE9C->knock = 0;
                copyPos_60FC(&pos, &lbl_8026BE9C->pos);
                fn_8016FFF0(lbl_8026BE9C->model, &cam);
                fn_80187170(lbl_8026BE9C->hitPos, &pos, &cam);
                lbl_8026BE9C->unk15C = 1.0f;
            }
        }
        if (o->height > o->maxHeight) {
            o->height = o->maxHeight;
            o->state = 3;
            fn_80128E50(fn_80129604(o->ent, "SFX_Fall"));
            fn_80128CEC(fn_80129604(o->ent, "SFX_Land"), 0);
            mtx = o->mat;
            mtx.m[3][1] -= o->height;
            mtx.m[3][1] -= 250.0f;
            fn_8009F620(&mtx);
            fn_8009E998("StalacTiteSmash", lbl_80224D50.boss, &mtx, 0, 0);
        }
        break;
    case 3:
        break;
    case 4:
        o->height += lbl_8026A710 * 5.0f;
        if (o->height > 0.0f) {
            o->height = 0.0f;
        }
        break;
    case 5:
        break;
    case 6:
        fn_801295B8(fn_80129604(o->ent, "SFX_Fall"), 1.0f / (o->height / 2000.0f + 1.0f));
        o->height += o->vel * lbl_8026A710;
        o->vel += lbl_8026A710 * 1000.0f;
        if (o->height > 450.0f && lbl_80224D50.state == 8) {
            Anim_60FC *anim;

            fn_80128CEC(fn_80129684("wagroth.SFX_DragonPain"), 0);
            lbl_80224D50.state = 9;
            anim = fn_800AE1D0(lbl_80224D50.boss, "Animationframeshit", 0);
            fn_800B39CC(lbl_80224D50.boss + 0x64, 1, anim->start, anim->end, anim->speed, 0.2f);
            lbl_80224D50.time = 0.0f;
            fn_80128CEC(fn_80129684("wagroth.SFX_LavaLowerLoop"), 1);
            fn_80128E50(fn_80129604(o->ent, "SFX_Fall"));
            fn_80128CEC(fn_80129604(o->ent, "SFX_Land"), 0);
        }
        if (o->height > o->maxHeight) {
            o->height = o->maxHeight;
            mtx = o->mat;
            mtx.m[3][1] -= o->height;
            fn_8009F620(&mtx);
            fn_8000EA38(o->ent, 0xFF, 1);
            fn_8009E998("StalacTiteSmash", lbl_80224D50.boss, &mtx, 0, 0);
            o->state = 7;
        }
        break;
    case 7:
        break;
    case 8:
        if (o->timer > 0.5f) {
            o->state = 0;
        }
        break;
    }
    mtx = o->mat;
    mtx.m[3][1] -= o->height;
    if (o->state == 4 && lbl_80224D50.shake > 0.0f) {
        mtx.m[3][0] += (fn_80185B2C() - 0.5f) * lbl_80224D50.shake * 10.0f;
        mtx.m[3][1] += (fn_80185B2C() - 0.5f) * lbl_80224D50.shake * 10.0f;
        mtx.m[3][2] += (fn_80185B2C() - 0.5f) * lbl_80224D50.shake * 10.0f;
    }
    fn_8016FB30(o->ent->model, &mtx, 0);
}
