#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec800F7D74;

typedef struct {
    s32 unk0;
    void *model;         /* 0x4 */
    f32 mtx[4][4];       /* 0x8 */
} Part800F7D74;

/* 0x3D4 */
typedef struct {
    Part800F7D74 part;
    u8 pad48[0x40];
    f32 goal[3];         /* 0x88 */
    s32 state;           /* 0x94 */
} Squisher800F7D74;

/* 0x470 */
typedef struct {
    Part800F7D74 part;
    u8 pad48[0x44];
    void *model2;        /* 0x8C */
    f32 mtx2[4][4];      /* 0x90 */
    u8 padD0[0x40];
    f32 goal[3];         /* 0x110 */
    f32 speed;           /* 0x11C */
    f32 angle;           /* 0x120 */
    s32 state;           /* 0x124 */
} Arm800F7D74;

typedef struct {
    u8 pad0[0x1C];
    void *sounds;        /* 0x1C */
    u8 pad20[0x3B4];
    Squisher800F7D74 squisher; /* 0x3D4 */
    u8 pad46C[4];
    Arm800F7D74 arm;     /* 0x470 */
    u8 pad598[0x94];
    Vec800F7D74 marbleVel;     /* 0x62C */
    u8 pad638[8];
    s32 marbleState;     /* 0x640 */
    u8 pad644[0x1C];
    f32 scaleX;          /* 0x660 */
    u8 pad664[0xC];
    f32 scaleY;          /* 0x670 */
    u8 pad674[0xC];
    f32 scaleZ;          /* 0x680 */
    u8 pad684[0x64];
    Vec800F7D74 itemVel; /* 0x6E8 */
    u8 pad6F4[8];
    s32 itemState;       /* 0x6FC */
    u8 pad700[4];
    s32 squishes;        /* 0x704 */
    u8 pad708[0x90];
    Vec800F7D74 ballVel; /* 0x798 */
    f32 ballSpin;        /* 0x7A4 */
    s32 ballState;       /* 0x7A8 */
} Game800F7D74;

typedef struct {
    u8 pad0[0x10];
    s16 pressed;         /* 0x10 */
    u8 pad12[6];
} Button800F7D74;

typedef struct {
    u8 pad0[0x10];
    Button800F7D74 *buttons;
} Pad800F7D74;

extern Game800F7D74 *lbl_8026C3D8;
extern Pad800F7D74 *lbl_8026BEAC;
extern s32 lbl_8026C168;
extern s32 lbl_8026C16C;

extern void fn_800F0988(f32 (*)[4], void *);
extern s32 fn_800F8384(Arm800F7D74 *);
extern f32 fn_800ABAC8(void);
extern void fn_80128CEC(s32, s32);
extern s32 fn_80129604(void *, const char *);
extern void fn_80185D18(void *, void *);
extern void fn_80185D60(void *, void *, void *);
extern void fn_80185E34(void *, void *, void *);
extern f32 fn_80186070(void *);
extern void fn_80186448(void *, void *, f32);
extern void fn_8018702C(void *, void *);

static inline void setVec800F7D74(Vec800F7D74 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void copyVec800F7D74(Vec800F7D74 *d, Vec800F7D74 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_800F7D74(void)
{
    Vec800F7D74 offset;
    Vec800F7D74 delta;
    Game800F7D74 *game = lbl_8026C3D8;
    Squisher800F7D74 *squisher = &game->squisher;
    Arm800F7D74 *arm = &game->arm;

    switch (squisher->state) {
    case 0:
        setVec800F7D74(&offset, 0.0f, 400.0f, 0.0f);
        fn_8018702C(&offset, squisher->part.mtx);
        fn_80185D60(squisher->goal, squisher->part.mtx[3], &offset);
        squisher->state = 1;
        break;
    case 1:
        fn_80185E34(&delta, squisher->goal, squisher->part.mtx[3]);
        fn_80186448(&offset, &delta, 0.5f);
        if (fn_80186070(&offset) > 10.0f) {
            fn_80185D18(squisher->part.mtx[3], &offset);
        } else {
            squisher->state = 2;
        }
        break;
    case 2:
        if (game->arm.state == 1 && lbl_8026BEAC->buttons[lbl_8026C16C].pressed) {
            game->squisher.state = 3;
        }
        break;
    case 3:
        setVec800F7D74(&offset, 0.0f, -400.0f, 0.0f);
        fn_8018702C(&offset, squisher->part.mtx);
        fn_80185D60(squisher->goal, squisher->part.mtx[3], &offset);
        squisher->state = 4;
        break;
    case 4:
        fn_80185E34(&delta, squisher->goal, squisher->part.mtx[3]);
        fn_80186448(&offset, &delta, 0.5f);
        if (fn_80186070(&offset) > 10.0f) {
            fn_80185D18(squisher->part.mtx[3], &offset);
        } else {
            fn_80128CEC(fn_80129604(lbl_8026C3D8->sounds, "marblesquish"), 0);
            squisher->state = 5;
        }
        break;
    case 5:
        if (game->itemState == 7) {
            if (game->squishes > 1) {
                game->itemState = 9;
            } else {
                game->squishes++;
                game->scaleX *= 0.75f;
                game->scaleY *= 0.75f;
                game->scaleZ *= 0.75f;
            }
        }
        if (game->marbleState == 7) {
            game->marbleState = 10;
            setVec800F7D74(&game->marbleVel, -30.0f, 50.0f, 0.0f);
        }
        squisher->state = 0;
        break;
    }
    fn_800F0988(squisher->part.mtx, squisher->part.model);

    switch (arm->state) {
    case 0:
        break;
    case 1:
        if (lbl_8026BEAC->buttons[lbl_8026C168].pressed) {
            fn_80128CEC(fn_80129604(lbl_8026C3D8->sounds, "flipgrinder"), 0);
            if (game->squisher.state == 2) {
                setVec800F7D74(&offset, 0.0f, 100.0f, 0.0f);
                fn_8018702C(&offset, arm->part.mtx);
                fn_80185D60(arm->goal, arm->part.mtx[3], &offset);
                arm->state = 2;
                if (game->itemState == 7) {
                    game->itemState = 8;
                    setVec800F7D74(&game->itemVel, -30.0f, 50.0f, 0.0f);
                }
                if (game->marbleState == 7) {
                    game->marbleState = 8;
                    setVec800F7D74(&game->marbleVel, -15.0f, 50.0f, 0.0f);
                }
            }
        }
        break;
    case 2:
        fn_80185E34(&delta, arm->goal, arm->part.mtx[3]);
        fn_80186448(&offset, &delta, 0.5f);
        if (fn_80186070(&offset) > 5.0f) {
            fn_80185D18(arm->part.mtx[3], &offset);
            fn_80185D18(arm->mtx2[3], &offset);
            copyVec800F7D74(&game->ballVel, &offset);
        } else {
            if (game->ballState == 1) {
                game->ballState = 2;
            }
            arm->state = 3;
        }
        break;
    case 3:
        arm->state = 4;
        arm->speed = 0.0f;
        arm->angle = 0.5235988f;
        if (game->ballState == 2) {
            game->ballState = 3;
            game->ballSpin = -(fn_800ABAC8() * 20.0f + 10.0f) / 57.295776f;
            setVec800F7D74(&game->ballVel, -15.0f, 40.0f, 0.0f);
        }
        break;
    case 4:
        if (fn_800F8384(arm)) {
            arm->state = 5;
        }
        break;
    case 5:
        arm->state = 6;
        arm->angle = 0.0f;
        break;
    case 6:
        if (fn_800F8384(arm)) {
            setVec800F7D74(&offset, 0.0f, -100.0f, 0.0f);
            fn_8018702C(&offset, arm->part.mtx);
            fn_80185D60(arm->goal, arm->part.mtx[3], &offset);
            arm->state = 7;
        }
        break;
    case 7:
        fn_80185E34(&delta, arm->goal, arm->part.mtx[3]);
        fn_80186448(&offset, &delta, 0.5f);
        if (fn_80186070(&offset) > 5.0f) {
            fn_80185D18(arm->part.mtx[3], &offset);
            fn_80185D18(arm->mtx2[3], &offset);
        } else {
            arm->state = 1;
        }
        break;
    }
    fn_800F0988(arm->part.mtx, arm->part.model);
    fn_800F0988(arm->mtx2, arm->model2);
}
