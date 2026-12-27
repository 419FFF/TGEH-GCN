#include "common.h"

typedef struct {
    s32 a;
    s32 b;
    f32 speed;
} Anim_613C;
typedef struct {
    char unk0[0x48];
    f32 unk48[3];
    f32 unk54[3];
} Path_613C;
typedef struct {
    s32 state;
    Anim_613C *attack;
    Anim_613C *start;
    Path_613C *path;
    char sense[0xC];
    f32 dir[3];
    f32 timer;
    f32 delay;
    s32 aim;
} Work_613C;
typedef struct {
    s32 state;
    char unk4[0x88];
    f32 vel[3];
    char unk98[0xA8];
    f32 knock[3];
    char unk14C[0x5C];
    s32 unk1A8;
    char unk1AC[0x184];
    s32 unk330;
    char unk334[0x3C];
    s32 unk370;
    char unk374[0xA8];
    f32 unk41C;
} Hero_613C;
typedef struct {
    char unk0[0x2C];
    void *model;
    char unk30[0xB4];
    f32 pos[3];
    char unkF0[0x10];
    Hero_613C *hero;
} Player_613C;
typedef struct {
    char unk0[0x2C];
    void *model;
    char unk30[0x30];
    s32 active;
    char anim[0x9C];
    Work_613C *work;
    char unk104[0x60];
    u8 unk164;
} Enemy_613C;
extern Player_613C *lbl_8026BE9C;
extern f32 lbl_8026A710;
extern const char lbl_801BBEF0[];
extern s32 fn_80004568(Enemy_613C *, f32 *, f32 *, f32 *, u8);
extern void fn_8003A6E0(Player_613C *, Hero_613C *);
extern s32 fn_80041FB8(Enemy_613C *, void *, f32, f32, s32, s32);
extern void fn_80085964(Enemy_613C *);
extern f32 *fn_800AE1D0(Enemy_613C *, const char *, s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern s32 fn_800B3AC8(void *);
extern void fn_8016FFF0(void *, f32 *);
extern void fn_801700B4(void *, f32 **);
extern void fn_80186174(f32 *);
extern void fn_801863D0(f32 *, f32);
extern void fn_80187210(f32 *, f32 *);

static inline void vecCopy_613C(f32 *d, const f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void vecSet_613C(f32 *d, f32 x, f32 y, f32 z)
{
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

void fn_8000613C(Enemy_613C *obj)
{
    f32 from[4];
    f32 to[4];
    f32 mtx[16];
    f32 *self;
    f32 *target;
    Work_613C *work = obj->work;

    if (!obj->active) {
        fn_80085964(obj);
    }
    switch (work->state) {
    case 0:
        fn_800B39CC(obj->anim, 2, work->start->a, work->start->b, work->start->speed, 0.2f);
        work->state = 1;
    case 1:
        if (work->timer <= 0.0f) {
            if (fn_80041FB8(obj, work->sense, 0.0f, 0.0f, 0x19, 0) & 1) {
                work->state = 2;
            } else {
                work->aim = 1;
            }
        } else {
            work->timer -= lbl_8026A710;
        }
        break;
    case 2:
        if (work->aim) {
            work->aim = 0;
            fn_801700B4(obj->model, &self);
            vecCopy_613C(from, work->path->unk48);
            fn_80187210(from, self);
            vecCopy_613C(to, lbl_8026BE9C->pos);
            fn_801700B4(lbl_8026BE9C->model, &target);
            fn_80187210(to, target);
            work->dir[0] = to[0] - from[0];
            work->dir[1] = 0.0f;
            work->dir[2] = to[2] - from[2];
            fn_80186174(work->dir);
            fn_801863D0(work->dir, 500.0f);
        }
        fn_800B39CC(obj->anim, 1, work->attack->a, work->attack->b, work->attack->speed, 0.2f);
        work->state = 3;
        break;
    case 3: {
        s32 playing = fn_800B3AC8(obj->anim);

        if (!playing) {
            work->state = playing;
            work->timer = work->delay;
        } else {
            f32 *prop;

            fn_8016FFF0(obj->model, mtx);
            prop = fn_800AE1D0(obj, lbl_801BBEF0, 0);
            if (fn_80004568(obj, work->path->unk48, work->path->unk54, mtx, prop ? (s32)*prop : 1)) {
                Hero_613C *hero = lbl_8026BE9C->hero;

                vecCopy_613C(hero->knock, work->dir);
                if (hero->state != 5) {
                    fn_8003A6E0(lbl_8026BE9C, hero);
                    hero->unk1A8 = 1;
                    hero->state = 4;
                    hero->unk41C = 1.0f;
                    vecSet_613C(hero->vel, 0.0f, 0.0f, 0.0f);
                } else if (hero->unk330 <= 4) {
                    hero->unk370 = 1;
                    vecSet_613C(hero->vel, 0.0f, 0.0f, 0.0f);
                } else {
                    hero->unk1A8 = 1;
                    vecSet_613C(hero->vel, 0.0f, 0.0f, 0.0f);
                }
            }
        }
        break;
    }
    }
    obj->unk164 = 0;
}
