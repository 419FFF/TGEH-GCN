#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec02160;

typedef struct {
    Vec02160 row[4];
} Mtx02160;

typedef struct {
    int unk0;
    int unk4;
    f32 speed;
} Clip02160;

typedef struct {
    u8 *model;
    f32 time;
    s32 state;
    Clip02160 *clip1;
    Clip02160 *clip2;
} Entry02160;

typedef struct {
    u8 pad0[0x2C];
    u8 *model;
    u8 pad30[0x34];
    u8 anim[0x80];
    Vec02160 pos;
    u8 padF4[0x4C];
    u8 stun[0x24];
    u8 unk164;
} Actor02160;

typedef struct {
    u8 pad0[0x34];
    void *model;
} AnimInfo02160;

typedef struct {
    u8 pad0[0x10];
    void **unk10;
    u8 pad14[4];
    AnimInfo02160 *info;
} Anim02160;

typedef struct {
    u8 pad0[0x10];
    Actor02160 *actor;
    u8 pad14[0x20];
    Entry02160 entries[3];
} Data02160;

typedef struct {
    u8 pad0[0xB88];
    Data02160 *data;
    u8 padB8C[0x1C];
    Actor02160 *actor;
    u8 padBAC[0x14];
    void *unkBC0;
    u8 padBC4[0x120];
    Anim02160 *animCE4;
    Anim02160 *animCE8;
    s32 active;
    Actor02160 *hand;
    Entry02160 *entry;
    f32 angle;
    Vec02160 unkCFC;
    u8 padD0C[0x11C];
    void *unkE28;
    u8 padE2C[0xC];
    s32 count;
    u8 padE3C[0x40];
    u8 unkE7C[0x44];
    int unkEC0;
    void *beamEC4;
    void *beamEC8;
    f32 unkECC;
    s32 aimed;
    f32 timer;
    s32 pick;
    s32 lastPick;
    s32 unkEE0;
} Boss02160;

extern f32 lbl_8026A710;
extern Actor02160 *lbl_8026BE9C;
extern s32 lbl_8026C420;
extern s32 lbl_8026C424;
extern s32 lbl_8026C428;
extern s32 lbl_8026C42C;

extern void fn_800B39CC(void *, int, int, int, f32, f32);
extern void fn_80128CEC(void *, int);
extern int fn_800B3AC8(void *);
extern void fn_801700B4(void *, Mtx02160 **);
extern void fn_80187210(Vec02160 *, Mtx02160 *);
extern void fn_80186980(Mtx02160 *);
extern void fn_80185DC8(Vec02160 *, Vec02160 *);
extern void fn_80187334(Vec02160 *, Mtx02160 *);
extern Clip02160 *fn_800AE1D0(Actor02160 *, const char *, int);
extern void fn_80170440(void *, int);
extern void fn_800AEEA8(void *);
extern void fn_800B31A8(Anim02160 *, int, int, int, f32, f32);
extern void fn_80156560(void *, f32);
extern int fn_80158AF4(void *, const char *);
extern void fn_80158B90(void *, int, void *);
extern f32 fn_800B348C(Anim02160 *);
extern void fn_800AED80(void *);
extern void fn_80101900(Boss02160 *, Actor02160 *);
extern void fn_80101D40(Boss02160 *);
extern int fn_800B3568(Anim02160 *);
extern void fn_800B3A0C(void *);
extern void fn_800B3A9C(void *, f32);
extern void fn_80101EB4(Boss02160 *);
extern void fn_8010140C(Boss02160 *, Actor02160 *);
extern void fn_80185E34(Vec02160 *, Vec02160 *, Vec02160 *);
extern void fn_80186174(Vec02160 *);
extern f32 fn_800419FC(f32, f32);
extern void fn_80041B04(Mtx02160 *, Vec02160 *, Vec02160 *, Vec02160 *, f32);
extern void fn_8016FB30(void *, Mtx02160 *, int);
extern void fn_8016FEC0(void *);
extern int fn_8003C868(void);
extern void fn_8016FFF0(void *, Mtx02160 *);
extern void fn_800044D4(void *, int, int, f32);
extern void fn_800854D4(Vec02160 *);
extern void *fn_80129604(Actor02160 *, const char *);
extern int fn_80185B68(void);

static inline void copy3_02160(Vec02160 *dst, Vec02160 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void set3_02160(Vec02160 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline int hit02160(Boss02160 *b)
{
    int hit = 0;

    if (fn_8003C868()) {
        Mtx02160 player;
        Mtx02160 boss;

        fn_8016FFF0(b->actor->model, &boss);
        fn_8016FFF0(lbl_8026BE9C->model, &player);
        if (__builtin_fabsf(boss.row[3].z - (player.row[2].z * 100.0f + player.row[3].z)) < 100.0f) {
            hit = 1;
        }
    }
    return hit;
}

void fn_80102160(void *unused, Boss02160 *b)
{
    Vec02160 pos;
    Mtx02160 m;

    if (b->entry) {
        int flag = 0;

        switch (b->entry->state) {
        case 1:
            b->entry->state = 2;
            fn_800B39CC(b->hand->anim, 1, b->entry->clip1->unk0, b->entry->clip1->unk4, b->entry->clip1->speed, 0.0f);
            fn_80128CEC(b->unkE28, 0);
            b->unkEE0 = 0;
            b->timer += lbl_8026A710;
            break;
        case 2:
            b->timer += lbl_8026A710;
            if (!fn_800B3AC8(b->hand->anim) || b->timer > 0.5f) {
                b->timer = 0.0f;
                b->entry->state = 3;
            }
            break;
        case 3:
            b->timer += lbl_8026A710;
            if (b->timer > 0.4f) {
                b->entry->state = 4;
                fn_800B39CC(b->hand->anim, 1, b->entry->clip2->unk0, b->entry->clip2->unk4, b->entry->clip2->speed, 0.0f);
                fn_80128CEC(b->unkE28, 0);
                b->timer = 0.0f;
            }
            break;
        case 4:
            if (!fn_800B3AC8(b->hand->anim) || b->timer > 1.0f) {
                Vec02160 v;
                Mtx02160 *node;
                Clip02160 *clip;

                flag = 1;
                copy3_02160(&pos, (Vec02160 *)b->entry->model);
                fn_801700B4(b->entry->model, &node);
                fn_80187210(&pos, node);
                fn_80186980(&m);
                copy3_02160(&v, (Vec02160 *)b->actor->model);
                v.y += 140.0f;
                v.x -= 80.0f;
                v.z -= 30.0f;
                fn_80185DC8(&pos, &v);
                copy3_02160(&b->unkCFC, &pos);
                fn_80187334(&b->unkCFC, node);
                b->entry->state = 5;
                clip = fn_800AE1D0(b->actor, "animationframespopup", 0);
                fn_800B39CC(b->actor->anim, 1, clip->unk0, clip->unk4, clip->speed, 0.0f);
                fn_80170440(b->actor->model, 1);
                b->active = flag;
                fn_800AEEA8(b->unkBC0);
                b->actor->unk164 = 0;
            }
            break;
        case 5:
            if (!fn_800B3AC8(b->actor->anim)) {
                fn_800B31A8(b->animCE8, 1, 10, 11, 24.0f, 0.0f);
                fn_80156560(*b->animCE8->unk10, 10.0f);
                fn_80158AF4(b->animCE8->info->model, "right_hand1");
                fn_80158B90(b->animCE8->info->model, b->unkEC0, b->unkE7C);
                b->unkEE0 = 1;
                b->entry->state = 6;
                fn_800B31A8(b->animCE4, 1, 0, 0xFFFF, 24.0f, 0.0f);
            }
            break;
        case 6:
            if (fn_800B348C(b->animCE4) >= 8.0f) {
                b->unkECC = 0.0f;
                b->entry->state = 7;
                fn_80170440(b->beamEC4, 0);
                fn_80170440(b->beamEC8, 1);
            }
            break;
        case 7:
            if (fn_800B348C(b->animCE4) >= 19.0f) {
                fn_80170440(b->beamEC4, 0);
                fn_80170440(b->beamEC8, 0);
                b->entry->state = 8;
                fn_800AED80(b->unkBC0);
                fn_80101900(b, lbl_8026BE9C);
                fn_80101D40(b);
                b->aimed = 1;
            }
            break;
        case 8:
            fn_80101D40(b);
            if (!fn_800B3568(b->animCE4)) {
                b->entry->state = 9;
                b->count = 0;
            }
            break;
        case 9:
            fn_80101D40(b);
            if (++b->count > 9) {
                b->entry->state = 10;
                fn_800B31A8(b->animCE8, 1, 0, 0xFFFF, 24.0f, 0.0f);
            }
            break;
        case 10:
            fn_80101D40(b);
            if (fn_800B348C(b->animCE8) > 10.0f) {
                fn_800AEEA8(b->unkBC0);
                fn_80170440(b->beamEC4, 0);
                fn_80170440(b->beamEC8, 1);
                b->entry->state = 11;
            }
            break;
        case 11:
            if (fn_800B348C(b->animCE8) > 18.0f) {
                fn_80170440(b->beamEC4, 1);
                fn_80170440(b->beamEC8, 0);
                b->entry->state = 12;
            }
            break;
        case 12:
            if (!fn_800B3568(b->animCE8)) {
                Clip02160 *clip;

                b->entry->state = 13;
                clip = fn_800AE1D0(b->actor, "animationframespopup", 0);
                fn_800B39CC(b->actor->anim, 4, clip->unk0, clip->unk4, clip->speed, 0.0f);
            }
            break;
        case 13:
            if (!fn_800B3AC8(b->actor->anim)) {
                b->entry->state = 14;
                b->unkEE0 = 0;
            }
            break;
        case 14:
            fn_80170440(b->actor->model, 0);
            b->entry->state = 15;
            b->entry->time = 0.0f;
            fn_800B3A0C(b->hand->anim);
            fn_800B3A9C(b->hand->anim, 1.0f);
            break;
        case 15:
            b->entry->time += lbl_8026A710;
            if (b->entry->time > 2.0f) {
                b->active = 0;
                b->entry->state = 1;
                b->entry = 0;
                b->aimed = 0;
            }
            break;
        }

        fn_80101EB4(b);
        if (b->active) {
            Mtx02160 m2;
            Mtx02160 *node;
            Mtx02160 *playerNode;

            fn_8010140C(b, b->hand);
            copy3_02160(&pos, &b->unkCFC);
            fn_801700B4(b->entry->model, &node);
            fn_80187210(&pos, node);
            copy3_02160(&m.row[0], &lbl_8026BE9C->pos);
            fn_801700B4(lbl_8026BE9C->model, &playerNode);
            fn_80187210(&m.row[0], playerNode);
            fn_80185E34(&m.row[1], &m.row[0], &pos);
            m.row[1].y = 0.0f;
            fn_80186174(&m.row[1]);
            if (!b->aimed) {
                b->angle = fn_800419FC(m.row[1].x, m.row[1].z);
            }
            set3_02160(&m.row[1], 0.0f, 0.0f, 0.0f);
            fn_80041B04(&m2, &m.row[1], &pos, 0, b->angle);
            fn_8016FB30(b->actor->model, &m2, 0);
            if (flag) {
                fn_8016FEC0(b->actor->model);
            }

            if (b->entry->state >= 5 && b->entry->state <= 12) {
                int hit = hit02160(b);
                u8 *stun = b->actor->stun;

                if (hit) {
                    Clip02160 *clip;
                    Mtx02160 mtx;

                    fn_800044D4(stun, 1, 1, 0.5f);
                    stun[0x24] = 0;
                    b->entry->state = 13;
                    clip = fn_800AE1D0(b->actor, "animationframespopup", 0);
                    fn_800B39CC(b->actor->anim, 4, clip->unk0, clip->unk4, clip->speed * 2.0f, 0.0f);
                    fn_8016FFF0(b->actor->model, &mtx);
                    fn_800854D4(&mtx.row[3]);
                    lbl_8026C424++;
                    fn_80128CEC(fn_80129604(b->actor, "soundfxhit"), 0);
                }
            }
        }
    } else {
        Data02160 *data = b->data;

        if (data && lbl_8026C42C > 50 && lbl_8026C420 == 0 && lbl_8026C424 < lbl_8026C428 && data->entries[0].model) {
            int k = (fn_80185B68() & 0x7FFF) % 3;

            if (b->pick == k && b->lastPick == k) {
                k = (u32)(k + 1) % 3;
            }
            if (b->data->entries[k].state) {
                int old = b->pick;

                b->pick = k;
                b->entry = &b->data->entries[k];
                b->lastPick = old;
            }
            if (b->entry) {
                b->entry->state = 1;
                b->hand = b->data->actor;
            }
        }
    }
}
