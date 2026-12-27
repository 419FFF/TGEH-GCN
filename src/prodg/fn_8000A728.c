#include "common.h"

typedef struct { f32 m[4][4]; } MtxA728;
typedef struct {
    u8 pad0[0x24];
    u8 pending;
    u8 pad25[3];
    s32 type;
} HitA728;
typedef struct {
    s32 start;
    s32 end;
    f32 speed;
} AnimA728;
typedef struct {
    u8 pad0[0x34];
    void *skeleton;
} SkelA728;
typedef struct {
    u8 pad0[0x18];
    SkelA728 *skel;
} ModelA728;
typedef struct {
    s32 state;
    u8 unk4[0x18];
    AnimA728 *attack;
    u8 pad20[0x10];
    s32 *unk30;
    u8 pad34[0x3C];
    u8 sense[8];
    f32 range;
    u8 pad7C[0x18];
    f32 unk94;
    u8 pad98[0xC];
    s32 unkA4;
    u8 padA8[0x9C];
    f32 up[4];
    u8 pad154[0x10];
    f32 angle;
    u8 pad168[0x100];
    ModelA728 *laser;
    ModelA728 *model;
    f32 unk270;
    f32 timer;
    s32 head;
} AiA728;
typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[0x34];
    u8 anim[0x80];
    f32 pos[3];
    u8 padF0[0x10];
    AiA728 *ai;
    u8 pad104[0x3C];
    HitA728 hit;
} EnemyA728;

extern s32 lbl_8026BEB4;
extern f32 lbl_8026A710;

extern s32 fn_80158AF4(void *, const char *);
extern f32 fn_80042300(EnemyA728 *, f32 *, f32);
extern f32 fn_8003F0F0(f32 *, f32 *, f32);
extern void fn_8000A660(AiA728 *, f32);
extern void fn_800B31A8(ModelA728 *, s32, s32, s32, f32, f32);
extern f32 fn_800B348C(ModelA728 *);
extern void fn_800B34F4(ModelA728 *, f32);
extern s32 fn_800B3568(ModelA728 *);
extern s32 fn_80049F28(EnemyA728 *);
extern void fn_8004A050(EnemyA728 *);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern f32 fn_80049CB4(EnemyA728 *);
extern f32 fn_8000447C(f32, f32);
extern s32 fn_800B3AC8(void *);
extern s32 fn_80041FB8(EnemyA728 *, void *, s32, f32, f32, f32 *);
extern void fn_8016FFF0(void *, MtxA728 *);
extern s32 fn_800049A8(EnemyA728 *, MtxA728 *, s32, f32);
extern void fn_800821A0(u32, EnemyA728 *, s32, f32);
extern void fn_80050114(EnemyA728 *, void *);
extern void fn_80186980(MtxA728 *);
extern void fn_80041B04(MtxA728 *, f32 *, f32 *, void *, f32);
extern void fn_8016FB30(void *, MtxA728 *, s32);
extern void fn_8004A0EC(EnemyA728 *, void *);
extern void fn_80082298(EnemyA728 *);

static inline void copyA728(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline f32 turnA728(EnemyA728 *enemy, AiA728 *ai) {
    f32 dir[4];
    f32 dist = fn_80042300(enemy, dir, 0.0f);

    fn_8000A660(ai, fn_8003F0F0(&ai->angle, dir, 0.2f));
    return dist;
}

static inline void placeA728(EnemyA728 *enemy, AiA728 *ai) {
    MtxA728 mtx;
    f32 pos[4];

    fn_80186980(&mtx);
    copyA728(pos, enemy->pos);
    pos[1] = 0.0f;
    fn_80041B04(&mtx, pos, ai->up, 0, ai->angle);
    fn_8016FB30(enemy->node, &mtx, 1);
}

void fn_8000A728(EnemyA728 *enemy) {
    AiA728 *ai = enemy->ai;
    HitA728 *hit = &enemy->hit;

    if (hit->pending && ai->state != 7 && hit->type != 8) {
        hit->pending = 0;
    }
    if (ai->head == -1) {
        ai->head = fn_80158AF4(ai->laser->skel->skeleton, "head");
    }
    switch (ai->state) {
    case 1: {
        f32 frame;

        turnA728(enemy, ai);
        frame = fn_800B348C(ai->model);
        if (frame >= 6.0f) {
            fn_800B31A8(ai->model, 2, 6, 12, 8.0f, 0.0f);
            fn_800B34F4(ai->model, frame);
            ai->state = 2;
        }
        break;
    }
    case 2: {
        f32 dist = turnA728(enemy, ai);

        if (dist > ai->range * 2.6f) {
            f32 frame = fn_800B348C(ai->model);

            fn_800B31A8(ai->model, 1, (s32)frame, 0xffff, 24.0f, 0.0f);
            fn_800B34F4(ai->model, frame);
            ai->state = 3;
        }
        if (dist <= ai->range && fn_80049F28(enemy)) {
            ai->state = 4;
        }
        break;
    }
    case 4:
        if (lbl_8026BEB4) {
            fn_8004A050(enemy);
            ai->state = 2;
        } else {
            fn_800B39CC(enemy->anim, 1, ai->attack->start, ai->attack->end, ai->attack->speed, 0.2f);
            ai->state = 5;
        }
        break;
    case 5: {
        f32 target;
        f32 diff;

        if (lbl_8026BEB4) {
            fn_8004A050(enemy);
            fn_800B31A8(ai->model, 1, 0, 7, 24.0f, 0.1f);
            ai->state = 1;
            break;
        }
        target = fn_80049CB4(enemy);
        diff = fn_8000447C(ai->angle, target);
        if (diff > 0.2f) {
            ai->angle += 0.2f;
            fn_8000A660(ai, 0.2f);
        } else if (diff < -0.2f) {
            ai->angle -= 0.2f;
            fn_8000A660(ai, -0.2f);
        } else {
            ai->angle = target;
            fn_8000A660(ai, diff);
        }
        if (!fn_800B3AC8(enemy->anim)) {
            if (fn_80041FB8(enemy, ai->sense, 1, ai->unk94, 0.0f, 0) & 4) {
                ai->state = 4;
            } else {
                fn_8004A050(enemy);
                fn_800B31A8(ai->model, 1, 0, 7, 24.0f, 0.1f);
                ai->state = 1;
            }
        } else {
            MtxA728 mtx;

            fn_8016FFF0(enemy->node, &mtx);
            fn_800049A8(enemy, &mtx, *ai->unk30, 15.0f);
        }
        break;
    }
    case 6:
        fn_800B31A8(ai->laser, 2, 0, 0xffff, 24.0f, 0.2f);
        fn_800821A0(0xff00ff00, enemy, ai->head, 2.0f);
        ai->state = 7;
        ai->timer = ai->unk270 = 0.0f;
        break;
    case 7:
        ai->timer += lbl_8026A710;
        if (ai->timer >= 2.0f) {
            fn_800B31A8(ai->model, 1, 0, 7, 24.0f, 0.1f);
            ai->state = 1;
        }
        break;
    case 3:
        if (!fn_800B3568(ai->model)) {
            ai->state = 0;
            ai->unkA4 = 0x33;
        }
        break;
    case 0:
        if (!((ai->unkA4 >= 0x81 && ai->unkA4 <= 0x83) || ai->unkA4 == 0x39 || ai->unkA4 == 0x32 || ai->unkA4 == 0x31)) {
            if (ai->unkA4 != 0x35 && ai->unkA4 != 0x36) {
                f32 sight;

                if ((fn_80041FB8(enemy, ai->sense, 9, 0.0f, 0.0f, &sight) & 3) && sight < ai->range * 2.5f) {
                    fn_800B31A8(ai->model, 1, 0, 7, 24.0f, 0.1f);
                    ai->state = 1;
                    ai->unk270 = 0.0f;
                    break;
                }
            } else {
                ai->state = 4;
                ai->unk270 = 0.0f;
            }
        }
        fn_80050114(enemy, ai->unk4);
        break;
    }
    if (ai->unk270 > 6.2831855f && ai->state != 5) {
        ai->state = 6;
    }
    placeA728(enemy, ai);
    if (hit->pending) {
        fn_8004A0EC(enemy, ai->unk4);
        fn_80082298(enemy);
        ai->state = 0;
    }
}
