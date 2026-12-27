#include "common.h"

typedef struct { f32 x, y, z; } Vec_CFB4;
typedef struct { f32 m[4][4]; } Mtx_CFB4;
typedef struct { u32 start; u32 end; f32 time; } Anim_CFB4;
typedef struct {
    s32 unk0;
    u8 pad4[0xEC];
    u8 unkF0[0x514];
    f32 unk604;
    s32 unk608;
} Path_CFB4;
typedef struct {
    s32 state;
    u8 pad4[8];
    Path_CFB4 *path;
    Anim_CFB4 *walk;
    f32 *walkSpeed;
    f32 *runSpeed;
    Anim_CFB4 *turn;
    Anim_CFB4 *attack;
    s32 *name;
    u8 sense[8];
    f32 range;
    s32 *count;
    u8 walker[0x64];
    f32 unk9C;
    f32 turnRate;
    Vec_CFB4 goal;
    f32 heading;
    u8 unkB4[0x90];
    Vec_CFB4 last;
    f32 timer;
} State_CFB4;
typedef struct {
    u8 pad0[0x24];
    u8 flag;
} Hit_CFB4;
typedef struct {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[0x34];
    u8 anim[0x80];
    Vec_CFB4 pos;
    u8 padF0[4];
    f32 height;
    u8 padF8[8];
    State_CFB4 *state;
    u8 pad104[0x3C];
    Hit_CFB4 hit;
    u8 unk165;
} Obj_CFB4;

extern Obj_CFB4 *lbl_8026BE9C;
extern f32 lbl_8026A710;
extern f32 fn_8000447C(f32, f32);
extern void fn_800044D4(Hit_CFB4 *, s32, s32, f32);
extern void fn_800049A8(Obj_CFB4 *, void *, s32, f32);
extern void fn_8003F184(Path_CFB4 *, s32, s32);
extern void fn_8003F24C(Path_CFB4 *, Vec_CFB4 *);
extern void fn_8003F294(Path_CFB4 *, Vec_CFB4 *);
extern s32 fn_8003F3B8(void *, Vec_CFB4 *, f32 *);
extern s32 fn_8003F4F4(Path_CFB4 *, void *, Vec_CFB4 *, void *, f32, f32, s32, f32);
extern s32 fn_8003FA14(Path_CFB4 *, void *);
extern s32 fn_8003FCAC(Path_CFB4 *, Vec_CFB4 *, f32);
extern void fn_80040B00(Path_CFB4 *, s32, f32, f32, f32, f32);
extern s32 fn_80040E00(Path_CFB4 *, Vec_CFB4 *, s32);
extern s32 fn_80041784(Path_CFB4 *, Vec_CFB4 *, f32 *);
extern void fn_80041B04(Mtx_CFB4 *, Vec_CFB4 *, Vec_CFB4 *, Vec_CFB4 *, f32);
extern void fn_80041BFC(void *, Vec_CFB4 *, f32 *);
extern s32 fn_80041FB8(Obj_CFB4 *, void *, s32, s32, f32, f32);
extern void fn_80042414(void *, s32 *, s32, f32, Vec_CFB4 *, f32);
extern f32 fn_80049CB4(Obj_CFB4 *);
extern s32 fn_8007F87C(Obj_CFB4 *, Obj_CFB4 *);
extern void fn_8007F978(void *, Obj_CFB4 *);
extern void *fn_800AE1D0(Obj_CFB4 *, const char *, s32);
extern void fn_800AEEA8(Obj_CFB4 *);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern f32 fn_800B3A64(void *);
extern void fn_800B3A9C(void *, f32);
extern s32 fn_800B3AC8(void *);
extern void fn_8016FB30(void *, Mtx_CFB4 *, s32);
extern void fn_801700B4(void *, u8 **);
extern void fn_80170440(void *, s32);
extern void fn_80187210(Vec_CFB4 *, void *);

static inline void copy_CFB4(Vec_CFB4 *d, Vec_CFB4 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void playAnim_CFB4(Obj_CFB4 *obj, s32 mode, Anim_CFB4 *a, f32 blend)
{
    fn_800B39CC(obj->anim, mode, a->start, a->end, a->time, blend);
}

void fn_8000CFB4(Obj_CFB4 *obj)
{
    State_CFB4 *s = obj->state;
    f32 step = *s->walkSpeed * 0.5f;
    f32 baseY = s->goal.y;
    s32 move = 0;
    s32 flags;
    f32 rate;
    Vec_CFB4 pos;
    u8 *playerMtx;
    Mtx_CFB4 mtx;
    Vec_CFB4 eye;

    flags = fn_80041FB8(obj, s->sense, 1, 0, 0.0f, 0.0f);
    fn_801700B4(lbl_8026BE9C->model, &playerMtx);
    copy_CFB4(&pos, &lbl_8026BE9C->pos);
    fn_80187210(&pos, playerMtx);
    rate = s->walk->time;

    switch (s->state) {
    case 0:
        fn_80042414(s->walker, s->count, -2, s->turnRate, &s->goal, *s->walkSpeed);
        playAnim_CFB4(obj, 2, s->walk, 0.2f);
        s->state = 1;
    case 1:
        if (flags & 3) {
            fn_8003F24C(s->path, &s->goal);
            fn_8003F294(s->path, &s->goal);
            fn_8003F184(s->path, 1, 0);
            if (s->path->unk0) {
                copy_CFB4(&s->last, &s->goal);
            }
            if (!fn_8003FCAC(s->path, &pos, s->range)) {
                playAnim_CFB4(obj, 1, s->turn, 0.2f);
                s->state = 2;
            }
        }
        fn_80041BFC(s->walker, &s->goal, &s->heading);
        baseY = s->unk9C;
        break;
    case 2:
        if (!fn_800B3AC8(obj->anim)) {
            fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, s->turnRate, 1.0f);
            playAnim_CFB4(obj, 2, s->walk, 0.2f);
            s->state = 3;
            s->path->unk604 = 0.0f;
        }
        break;
    case 3: {
        s32 type = *(s32 *)lbl_8026BE9C->state;

        if (type == 0x11 || type == 0x13) {
            baseY = pos.y - obj->height;
        }
        move = 1;
        rate = *s->runSpeed * rate / *s->walkSpeed;
        if (flags & 4) {
            s->state = 6;
        }
        if (fn_80041784(s->path, &s->goal, &s->heading)) {
            fn_8003F294(s->path, &s->goal);
            fn_8003F184(s->path, 1, 0);
            if (!fn_8003FCAC(s->path, &pos, s->range)) {
                fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, s->turnRate, 0.5f);
            } else {
                s->state = 4;
            }
        }
        if (fn_80040E00(s->path, &s->goal, 0) && lbl_8026BE9C->unk165) {
            s->state = 4;
        }
        break;
    }
    case 4:
        s->path->unk604 = 0.0f;
        fn_8003F294(s->path, &s->goal);
        fn_8003F184(s->path, 1, 0);
        if (!fn_8003FA14(s->path, s->path->unkF0)) {
            s->state = 5;
            fn_80040B00(s->path, 0, *s->walkSpeed, lbl_8026A710, s->turnRate, 3.40282346638528859812e38f);
        } else {
            u8 *mtxp;

            fn_8003F294(s->path, &s->goal);
            fn_8003F24C(s->path, &s->last);
            fn_8003F184(s->path, 0, 0);
            fn_801700B4(obj->model, &mtxp);
            if (fn_8003F4F4(s->path, s->unkB4, &s->goal, mtxp + 0x20, *s->walkSpeed, 0.0f, 0, s->turnRate)) {
                playAnim_CFB4(obj, 2, s->walk, 0.2f);
                s->state = 0xB;
            } else {
                s->state = 0;
            }
            break;
        }
    case 5:
        if (flags & 3) {
            fn_8003F294(s->path, &s->goal);
            fn_8003F184(s->path, 1, 0);
            if (!fn_8003FCAC(s->path, &pos, s->range)) {
                fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, s->turnRate, 1.0f);
                s->state = 3;
                s->path->unk608 = 2;
            }
        }
        move = 1;
        if (fn_80041784(s->path, &s->goal, &s->heading) == 2) {
            s->state = 0;
        }
        break;
    case 6:
        s->state = 7;
        playAnim_CFB4(obj, 1, s->attack, 0.2f);
    case 7: {
        u8 *mtxp;
        f32 angle;
        f32 diff;

        if (!fn_800B3AC8(obj->anim)) {
            if (flags & 4) {
                s->state = 6;
                break;
            }
            s->state = 3;
            s->path->unk608 = 2;
            s->path->unk604 = 0.0f;
        }
        fn_801700B4(obj->model, &mtxp);
        fn_800049A8(obj, mtxp, *s->name, 15.0f);
        angle = fn_80049CB4(obj);
        diff = fn_8000447C(s->heading, angle);
        if (diff > 0.1f) {
            s->heading += 0.1f;
        } else if (diff < -0.1f) {
            s->heading -= 0.1f;
        } else {
            s->heading = angle;
        }
        break;
    }
    case 8:
        if (!fn_800B3AC8(obj->anim)) {
            fn_8003F24C(s->path, &s->goal);
            fn_8003F294(s->path, &s->goal);
            fn_8003F184(s->path, 1, 0);
            if (!fn_8003FCAC(s->path, &pos, s->range)) {
                fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, s->turnRate, 1.0f);
                playAnim_CFB4(obj, 2, s->walk, 0.2f);
                s->path->unk604 = 0.0f;
                s->state = 3;
            } else {
                s->state = 4;
            }
        }
        break;
    case 9:
        if (!obj->unk165) {
            s->state = 0xA;
            fn_8007F87C(obj, obj);
            fn_80170440(obj->model, 0);
            s->timer = 2.0f;
        }
        break;
    case 10:
        if (s->timer > 0.0f) {
            s->timer -= lbl_8026A710;
            if (s->timer <= 0.0f) {
                fn_8007F978(obj->model, obj);
                s->timer = -1.0f;
                fn_800AEEA8(obj);
            }
        }
        break;
    case 11:
        if (fn_8003F3B8(s->unkB4, &s->goal, &s->heading)) {
            s->state = 4;
            move = 1;
        }
        break;
    }

    if (move) {
        f32 frame = fn_800B3A64(obj->anim);
        f32 scale = s->path->unk604;

        if (scale < 0.5f) {
            scale = 0.5f;
        }
        fn_800B39CC(obj->anim, 2, s->walk->start, s->walk->end, rate * scale, 0.0f);
        fn_800B3A9C(obj->anim, frame);
    }

    step *= lbl_8026A710;
    if (s->goal.y + step < baseY) {
        s->goal.y = s->goal.y + step;
    } else if (s->goal.y - step > baseY) {
        s->goal.y = s->goal.y - step;
    } else {
        s->goal.y = baseY;
    }

    copy_CFB4(&eye, &obj->pos);
    eye.y = 0.0f;
    fn_80041B04(&mtx, &eye, &s->goal, 0, s->heading);
    fn_8016FB30(obj->model, &mtx, 1);

    {
        Hit_CFB4 *hit = &obj->hit;

        if (hit->flag) {
            f32 *health;

            hit->flag = 0;
            health = fn_800AE1D0(obj, "currenthealth", 2);
            if (*health < 1.5f) {
                Anim_CFB4 *a = fn_800AE1D0(obj, "animationframesdeath", 0);

                fn_800044D4(hit, 0, 0, (f32)(a->end - a->start) / a->time);
                playAnim_CFB4(obj, 1, a, 0.1f);
                s->state = 9;
            } else {
                Anim_CFB4 *a;

                *health -= 1.0f;
                s->state = 8;
                a = fn_800AE1D0(obj, "animationframeshit", 0);
                playAnim_CFB4(obj, 1, a, 0.1f);
                fn_800044D4(hit, 1, 1, (f32)(a->end - a->start) / a->time);
            }
        }
    }
}
