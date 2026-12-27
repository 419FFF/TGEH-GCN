#include "common.h"

typedef struct { f32 x, y, z; } Vec108924;
typedef struct { f32 m[4][4]; } Mtx108924;
typedef struct { s32 start; s32 end; f32 time; } Anim108924;
typedef struct { u8 pad0[0x2C]; s32 *unk2C; } Model108924;
typedef struct {
    u8 pad0[0x2C];
    Model108924 *model;
    u8 pad30[0x34];
    u8 anim[0x80];
    Vec108924 pos;
    u8 padF0[4];
    f32 unkF4;
} Obj108924;
typedef struct {
    s32 type;
    f32 x, y, z;
    f32 radius;
    u8 rest[0x124];
} Params108924;
typedef struct {
    u8 pad0[0x48];
    Anim108924 *anim;
    u8 pad4C[0xF4];
    Vec108924 goal;
    u8 pad14C[0x14];
    f32 angle;
} Path108924;
typedef struct {
    u8 pad0[0x26C];
    s32 unk26C;
    f32 unk270;
    s32 state;
    Obj108924 *boss;
    Obj108924 *witch;
    Mtx108924 mtx;
    s32 unk2C0;
    f32 unk2C4;
    s32 unk2C8;
    Vec108924 unk2CC;
    f32 unk2D8;
    f32 unk2DC;
    u32 *unk2E0;
    Path108924 path;
    u8 pad448[0x100];
    u8 unk548[0xBC];
    s32 unk604;
} Work108924;
typedef struct { f32 value; u8 pad4[0x14]; } Axis108924;
typedef struct { u8 pad0[0x10]; Axis108924 *axes; } Pad108924;

extern Work108924 lbl_8022569C;
extern f32 lbl_8026A710;
extern Obj108924 *lbl_8026C468;
extern Obj108924 *lbl_8026BE9C;
extern Pad108924 *lbl_8026BEAC;
extern s32 lbl_8026C148;
extern s32 lbl_8026C14C;
extern void *lbl_8026C218;
extern void *lbl_8026BF2C;

extern s32 fn_8003C84C(void);
extern void fn_8003EFBC(Vec108924 *, Vec108924 *, f32);
extern f32 fn_800419FC(f32, f32);
extern void fn_80041B04(Mtx108924 *, Vec108924 *, Vec108924 *, Vec108924 *, f32);
extern void fn_80042414(void *, s32, s32, f32, Vec108924 *, f32);
extern void fn_80042598(Obj108924 *, Mtx108924 *, Vec108924 *, Vec108924 *, f32, f32, f32);
extern void fn_8004AA00(Obj108924 *, void *);
extern void fn_8006E56C(Obj108924 *, void *, Params108924 *);
extern void *fn_800AE1D0(Obj108924 *, const char *, s32);
extern void *fn_800AE534(void *, const char *);
extern void fn_800AED80(Obj108924 *);
extern void fn_800AEEA8(Obj108924 *);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern f32 fn_800B3A64(void *);
extern s32 fn_800B3AC8(void *);
extern void fn_80108498(Obj108924 *);
extern void fn_80108598(Obj108924 *);
extern void fn_801086F8(Obj108924 *);
extern void fn_8012F85C(void *, s32);
extern void *fn_80133F68(void *, s32, s32);
extern void fn_8016FB30(Model108924 *, Mtx108924 *, s32);
extern void fn_8016FEC0(Model108924 *);
extern void fn_8016FFF0(void *, Mtx108924 *);
extern void fn_80170440(Model108924 *, s32);
extern void fn_80185D18(f32 *, Vec108924 *);
extern void fn_8018628C(Vec108924 *, Vec108924 *);
extern void fn_80186448(Vec108924 *, f32 *, f32);
extern void fn_8018702C(Vec108924 *, Mtx108924 *);
extern void fn_80187210(Vec108924 *, Mtx108924 *);
extern void fn_80187790(Mtx108924 *, f32);

static inline void CopyVec108924(Vec108924 *d, Vec108924 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void CopyMtx108924(Mtx108924 *dst, Mtx108924 *src)
{
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = src->m[0][1];
    dst->m[0][2] = src->m[0][2];
    dst->m[0][3] = src->m[0][3];
    dst->m[1][0] = src->m[1][0];
    dst->m[1][1] = src->m[1][1];
    dst->m[1][2] = src->m[1][2];
    dst->m[1][3] = src->m[1][3];
    dst->m[2][0] = src->m[2][0];
    dst->m[2][1] = src->m[2][1];
    dst->m[2][2] = src->m[2][2];
    dst->m[2][3] = src->m[2][3];
    dst->m[3][0] = src->m[3][0];
    dst->m[3][1] = src->m[3][1];
    dst->m[3][2] = src->m[3][2];
    dst->m[3][3] = src->m[3][3];
}

void fn_80108924(Obj108924 *obj)
{
    Work108924 *w = &lbl_8022569C;
    Obj108924 *witch = w->witch;
    Mtx108924 bossMtx;

    switch (w->state) {
    case 0:
        break;
    case 1:
        fn_80170440(witch->model, 1);
        fn_800AED80(witch);
        fn_8016FB30(witch->model, &w->mtx, 0);
        fn_8016FEC0(witch->model);
        w->state = 2;
        w->unk2C4 = 0.0f;
        break;
    case 2: {
        f32 limit;

        w->unk2C4 += lbl_8026A710;
        limit = 1.5f;
        if (w->unk2C0) {
            limit *= 2.0f;
        }
        if (w->unk2C4 > limit) {
            fn_800AEEA8(witch);
            w->state = 0;
            break;
        }
        {
            Mtx108924 mtx;
            Vec108924 step;
            Mtx108924 witchMtx;
            Mtx108924 mtxC;
            Mtx108924 playerMtx;
            Mtx108924 objMtx;
            f32 dx;
            f32 dz;
            f32 dy;

            fn_8016FFF0(witch->model, &mtx);
            fn_80186448(&step, mtx.m[2], lbl_8026A710 * 1200.0f);
            fn_80185D18(mtx.m[3], &step);
            fn_8016FB30(witch->model, &mtx, 0);
            fn_8016FFF0(witch->model, &witchMtx);
            fn_8016FFF0(lbl_8026C468->model, &mtxC);
            fn_8016FFF0(lbl_8026BE9C->model, &playerMtx);
            fn_8016FFF0(obj->model, &objMtx);
            dx = __builtin_fabsf(mtxC.m[3][0] - witchMtx.m[3][0]);
            dz = __builtin_fabsf(mtxC.m[3][2] - witchMtx.m[3][2]);
            if (dx < 60.0f && dz < 60.0f && !w->unk2C0) {
                fn_80187790(&mtx, 3.14159274f);
                fn_8016FB30(witch->model, &mtx, 0);
                w->unk2C0 = 1;
            }
            dy = __builtin_fabsf(playerMtx.m[3][1] - witchMtx.m[3][1] + 120.0f);
            dx = __builtin_fabsf(playerMtx.m[3][0] - witchMtx.m[3][0]);
            dz = __builtin_fabsf(playerMtx.m[3][2] - witchMtx.m[3][2]);
            if (!fn_8003C84C() && dy < 180.0f && dx < 60.0f && dz < 60.0f && !w->unk2C0) {
                fn_80108598(obj);
            }
            dx = __builtin_fabsf(objMtx.m[3][0] - witchMtx.m[3][0]);
            dz = __builtin_fabsf(objMtx.m[3][2] - witchMtx.m[3][2]);
            if (dx < 60.0f && dz < 60.0f && w->unk2C0) {
                fn_80108498(obj);
            }
        }
        break;
    }
    case 5: {
        {
            Params108924 params;

            fn_8016FFF0(w->boss->model, &bossMtx);
            fn_80133F68(&params, 0, 0x138);
            params.type = 0x19;
            params.x = 0.0f;
            params.y = -10.0f;
            params.z = 0.0f;
            params.radius = obj->unkF4 * 0.25f;
            fn_8006E56C(w->boss, &bossMtx, &params);
            fn_8016FB30(w->boss->model, &bossMtx, 1);
            fn_8016FB30(lbl_8026BE9C->model, &bossMtx, 1);
            w->unk2D8 += lbl_8026A710;
            if (w->unk2D8 > 5.0f) {
                fn_801086F8(obj);
                break;
            }
            if (!w->unk2C8) {
                Vec108924 dir;

                dir.x = lbl_8026BEAC->axes[lbl_8026C148].value;
                dir.z = lbl_8026BEAC->axes[lbl_8026C14C].value;
                if (dir.x != 0.0f || dir.z != 0.0f) {
                    Mtx108924 cam;
                    Anim108924 *anim;

                    fn_8016FFF0(lbl_8026C218, &cam);
                    dir.y = 0.0f;
                    fn_8018702C(&dir, &cam);
                    dir.y = 0.0f;
                    fn_8018628C(&w->unk2CC, &dir);
                    w->unk2C8 = 1;
                    anim = fn_800AE1D0(w->boss, "AnimationFramesWalk", 0);
                    fn_800B39CC(w->boss->anim, 1, anim->start, anim->end, anim->time, 0.2f);
                }
            } else {
                Mtx108924 cur;
                Vec108924 step;
                Mtx108924 prev;
                s32 playing;
                f32 frame;

                fn_8016FFF0(w->boss->model, &cur);
                CopyMtx108924(&prev, &cur);
                playing = fn_800B3AC8(w->boss->anim);
                if (!playing) {
                    w->unk2C8 = playing;
                } else {
                    fn_8003EFBC((Vec108924 *)&cur, &w->unk2CC, 0.5f);
                }
                frame = fn_800B3A64(w->boss->anim);
                if (frame >= (f32)w->unk2E0[0] && frame <= (f32)w->unk2E0[1]) {
                    Params108924 hit;

                    fn_80186448(&step, cur.m[2], w->unk2DC * lbl_8026A710);
                    fn_80133F68(&hit, 0, 0x138);
                    hit.type = 0x19;
                    hit.x = step.x;
                    hit.z = step.z;
                    hit.y = -10.0f;
                    hit.radius = obj->unkF4 * 0.25f;
                    fn_8006E56C(w->boss, &cur, &hit);
                    fn_8016FB30(w->boss->model, &cur, 1);
                    fn_8016FB30(lbl_8026BE9C->model, &cur, 1);
                    if (*lbl_8026BE9C->model->unk2C != w->unk604) {
                        fn_8016FB30(w->boss->model, &prev, 1);
                        fn_8016FB30(lbl_8026BE9C->model, &prev, 1);
                    }
                }
            }
        }
        break;
    }
    case 6: {
        {
            f32 *speed = fn_800AE1D0(w->boss, "Speedwalk", 0);
            Path108924 *path = &w->path;
            Mtx108924 mtx;
            Vec108924 pos;
            Anim108924 *anim;

            w->state = 7;
            fn_8004AA00(w->boss, path);
            fn_8016FFF0(obj->model, &mtx);
            CopyVec108924(&pos, &w->boss->pos);
            fn_80187210(&pos, &mtx);
            CopyVec108924(&w->path.goal, &pos);
            fn_80042414(w->unk548, w->unk26C, -2, 70.0f, &pos, *speed);
            path->angle = fn_800419FC(mtx.m[2][0], mtx.m[2][2]);
            anim = path->anim;
            fn_800B39CC(w->boss->anim, 2, anim->start, anim->end, anim->time, 0.2f);
            w->unk270 = 0.0f;
        }
        break;
    }
    case 7: {
        if (w->unk270 > -0.5f) {
            w->unk270 += lbl_8026A710;
            if (w->unk270 > 2.0f) {
                w->unk270 = -1.0f;
                fn_8012F85C(fn_800AE534(lbl_8026BF2C, "witch_defeat"), 0);
            }
        }
        {
            Mtx108924 mtx;
            Vec108924 pos;
            Vec108924 goal;

            CopyVec108924(&pos, &w->boss->pos);
            CopyVec108924(&goal, &w->path.goal);
            fn_80041B04(&mtx, &pos, &goal, 0, w->path.angle);
            fn_80042598(w->boss, &mtx, &goal, 0, 0.0f, 0.0f, 0.0f);
            fn_8016FB30(w->boss->model, &mtx, 0);
        }
        break;
    }
    }
}
