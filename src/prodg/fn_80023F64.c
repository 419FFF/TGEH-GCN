#include "common.h"

typedef struct {
    f32 dir[3];
    s32 unkC;
    void *target;        /* 0x10 */
    u8 pad14[8];
    f32 damage;          /* 0x1C */
    s32 unk20;
    u8 active;           /* 0x24 */
    s32 kind;            /* 0x28 */
} Hit_80023F64;

typedef struct {
    u8 pad0[0xC];
    char *name;          /* 0xC */
    u8 pad10[2];
    u8 alive;            /* 0x12 */
    u8 type;             /* 0x13 */
    u8 pad14;
    u8 subType;          /* 0x15 */
    u8 pad16[0x16];
    void *model;         /* 0x2C */
    u8 pad30[0xB4];
    f32 pos[3];          /* 0xE4 */
    u8 padF0[0x10];
    s32 *data;           /* 0x100 */
    u8 pad104[0x3C];
    Hit_80023F64 hit;    /* 0x140 */
} Obj_80023F64;

typedef struct {
    s32 unk0;
    s32 surface;         /* 0x4 */
    Obj_80023F64 *obj;   /* 0x8 */
} Contact_80023F64;

typedef struct {
    s32 unk0;
    Contact_80023F64 *contact;
} Event_80023F64;

typedef struct {
    s32 state;           /* 0x0 */
    u8 pad4[0x98];
    f32 fallSpeed;       /* 0x9C */
    u8 padA0[0x19C];
    s32 surface;         /* 0x23C */
    u8 pad240[0xF0];
    s32 subState;        /* 0x330 */
} PlayerData_80023F64;

extern Obj_80023F64 *lbl_8026BE9C;
extern s32 *lbl_8026B8D0;
extern s32 *lbl_8026B8D4;
extern s32 lbl_8026B968;
extern s32 lbl_8026C228;
extern s32 lbl_8026C6C0;
extern s32 lbl_8026C6C4;
extern s32 lbl_8026C6C8;

extern s32 fn_80003E3C(Obj_80023F64 *);
extern void fn_800044D4(void *, f32, s32, s32);
extern void fn_8005B068(s32);
extern s32 fn_8008405C(Obj_80023F64 *);
extern f32 *fn_800AE1D0(Obj_80023F64 *, const char *, s32);
extern s32 fn_800CCCA4(s32);
extern void fn_8012F8AC(s32, Obj_80023F64 *, Obj_80023F64 *);
extern void *fn_80133F68(void *, s32, s32);
extern void fn_8016FFF0(void *, f32 *);
extern void fn_801700B4(void *, void **);
extern void fn_80185E34(f32 *, f32 *, f32 *);
extern void fn_80187170(void *, f32 *, f32 *);
extern void fn_80187210(f32 *, void *);
extern void fn_801BBBA0(const char *, ...);

static inline void copyVec_80023F64(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

#define START_HIT(obj, hitKind)                             \
    {                                                       \
        fn_80133F68(&lbl_8026BE9C->hit, 0, sizeof(Hit_80023F64)); \
        lbl_8026BE9C->hit.active = 1;                       \
        lbl_8026BE9C->hit.kind = hitKind;                   \
        lbl_8026BE9C->hit.target = obj;                     \
        copyVec_80023F64(work.hit.pos, lbl_8026BE9C->pos);  \
        fn_8016FFF0(lbl_8026BE9C->model, work.hit.mtx);     \
        fn_80187170(&lbl_8026BE9C->hit, work.hit.pos, work.hit.mtx); \
    }

#define SEND_HIT(obj)                                       \
    {                                                       \
        fn_8012F8AC(lbl_8026C6C0, lbl_8026BE9C, obj);       \
        fn_8012F8AC(lbl_8026C6C4, lbl_8026BE9C, obj);       \
        fn_8012F8AC(lbl_8026C6C8, lbl_8026BE9C, obj);       \
    }

void fn_80023F64(Event_80023F64 *event)
{
    /* scratch vectors shared by the different kinds of contact */
    union {
        struct {
            f32 pos[4];
            f32 mtx[16];
        } hit;
        struct {
            f32 from[4];
            f32 to[4];
            f32 diff[4];
        } jump;
    } work;
    PlayerData_80023F64 *player = (PlayerData_80023F64 *)lbl_8026BE9C->data;
    s32 surface = event->contact->surface;
    Obj_80023F64 *obj;

    if (surface != 0) {
        switch (lbl_8026C228) {
        case 7:
            if (surface == *lbl_8026B8D0) {
                player->surface = surface;
            }
            break;
        case 3:
            if (surface == *lbl_8026B8D0 || surface == *lbl_8026B8D4) {
                player->surface = surface;
            }
            break;
        }
    }
    if (player->state == 5 && player->subState == 8) {
        return;
    }
    obj = event->contact->obj;
    if (obj == NULL || obj->alive != 1) {
        return;
    }
    if (lbl_8026B968 == 4 && !fn_800CCCA4(0xC)) {
        fn_8005B068(3);
    }
    switch (obj->type) {
    case 0x4B:
        if (!fn_80003E3C(lbl_8026BE9C) && !fn_80003E3C(obj)) {
            f32 damage = 0.0f;

            if (obj->subType == 0x1A) {
                if (obj->data[0x32C / 4] != 0) {
                    damage = obj->data[0x32C / 4];
                }
            } else {
                damage = 1.0f;
            }
            if (damage != 0.0f && fn_8008405C(obj)) {
                START_HIT(obj, 0);
                lbl_8026BE9C->hit.damage = damage;
                SEND_HIT(obj);
            }
        }
        break;
    case 0x17: {
        s32 *data = obj->data;

        if (*data != 0) {
            break;
        }
        if (player->fallSpeed < 0.0f) {
            void *playerMtx;
            void *objMtx;

            fn_801700B4(lbl_8026BE9C->model, &playerMtx);
            copyVec_80023F64(work.jump.from, lbl_8026BE9C->pos);
            fn_80187210(work.jump.from, playerMtx);
            copyVec_80023F64(work.jump.to, obj->pos);
            fn_801700B4(obj->model, &objMtx);
            fn_80187210(work.jump.to, objMtx);
            fn_80185E34(work.jump.diff, work.jump.from, work.jump.to);
            if (work.jump.diff[1] > 0.0f) {
                *data = 1;
                fn_801BBBA0("Dragonfly %s jumped on", obj->name);
                fn_800044D4(&obj->hit, 0.25f, 0, 0);
                break;
            }
        }
    }
    case 0x19:
    case 0x1A:
    case 0x26:
        if (!fn_80003E3C(lbl_8026BE9C) && !fn_80003E3C(obj)) {
            START_HIT(obj, 0);
            if (fn_800AE1D0(obj, "TouchDamage", 0)) {
                lbl_8026BE9C->hit.damage = 1.0f;
            }
            SEND_HIT(obj);
            if (obj->subType == 0x47) {
                obj->data[7] = 1;
            }
        }
        break;
    case 0x4D:
        if (!fn_80003E3C(lbl_8026BE9C)) {
            f32 *damage;

            START_HIT(obj, 1);
            damage = fn_800AE1D0(obj, "TouchDamage", 0);
            if (damage) {
                lbl_8026BE9C->hit.damage = *damage;
            }
            SEND_HIT(obj);
        }
    case 0x22:
        if (!fn_80003E3C(lbl_8026BE9C)) {
            START_HIT(obj, 0);
            lbl_8026BE9C->hit.damage = 1.0f;
            SEND_HIT(obj);
        }
        break;
    }
}
