#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec168FC;
typedef struct {
    f32 m[4][4];
} Mtx168FC;
typedef struct {
    s32 start;
    s32 end;
    f32 speed;
} Frames168FC;
typedef struct {
    u8 pad0[0x74];
    f32 unk74;
} Model168FC;
typedef struct {
    Model168FC *model;
    f32 length;
} Anim168FC;
typedef struct {
    s32 unk[25];
} Coll168FC;
typedef struct {
    u8 pad0[0x54];
    Vec168FC unk54;
} Attack168FC;
typedef struct {
    u8 pad0[0xC];
    char *name;
    u8 pad10[3];
    u8 type;
} Actor168FC;
typedef struct {
    s32 state;
    u8 pad4[0x68];
    s32 unk6C;
    Vec168FC unk70;
    u8 pad7C[0x1EC];
    Mtx168FC mtx;
    Vec168FC dir;
    Frames168FC *throwFrames;
    f32 *health;
    s32 throwGround;
    s32 hitDrop;
    u8 pad2C4[4];
    s32 fx[3];
    u8 pad2D4[4];
    f32 throwDelay;
    u8 pad2DC[4];
    f32 angle;
    f32 targetAngle;
    u8 pad2E8[0x10];
    f32 timer;
    u8 pad2FC[4];
    u8 damage;
} Monkey168FC;
typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[0x34];
    u8 anim[0x34];
    s32 unk98;
    Coll168FC coll;
    Monkey168FC *data;
    u8 pad104[0x1C];
    Anim168FC clip;
    u8 pad128[0x44];
    f32 unk16C[10];
} Obj168FC;

extern s32 lbl_8026BED4;
extern Actor168FC **lbl_8026A370;
extern s32 lbl_8026A374;
extern s32 lbl_8026A378;
extern u32 lbl_8026A738;
extern Actor168FC *lbl_8020AE00[];

extern void *fn_80169720(s32, s32, s32);
extern void fn_80133F68(void *, s32, u32);
extern void fn_8004AA00(Obj168FC *, void *);
extern s32 fn_80042FF0(s32, s32, Model168FC *, Obj168FC *);
extern void *fn_800AE1D0(Obj168FC *, const char *, s32);
extern s32 fn_801763C4(char *, const char *, s32);
extern void *fn_80169B28(void *, s32, s32, s32);
extern void fn_801BBBA0(const char *, ...);
extern void fn_8016FFF0(void *, Mtx168FC *);
extern f32 fn_800419FC(f32, f32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern void fn_80158B90(s32, s32, Mtx168FC *);
extern void fn_80185E34(Vec168FC *, f32 *, f32 *);
extern void *fn_800AE6A4(Obj168FC *, const char *);
extern s32 fn_80129604(Obj168FC *, char *);
extern f32 fn_800ABAC8(void);
extern void fn_8003ED70(Obj168FC *);
extern s32 fn_800B2E24(Obj168FC *, const char *);
extern void fn_80183C18(const char *);

void fn_800168FC(Obj168FC *obj) {
    inline void copy(Vec168FC *dst, Vec168FC *src) {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    inline void initColors(f32 *p, f32 zero, f32 one) {
        p[0] = zero;
        p[1] = one;
        p[2] = one;
        p[3] = one;
        p[4] = one;
        p[5] = zero;
        p[6] = one;
        p[7] = one;
        p[8] = one;
        p[9] = one;
    }
    Monkey168FC *data;
    Anim168FC *clip = &obj->clip;
    void *prop;
    Mtx168FC before;
    Mtx168FC after;
    f32 angle;
    s32 i;

    data = fn_80169720(0x304, 1, 1);
    obj->data = data;
    fn_80133F68(data, 0, 0x304);
    fn_8004AA00(obj, (u8 *)data + 4);
    initColors(obj->unk16C, 0.0f, 1.0f);
    data->state = 0;
    data->unk6C = fn_80042FF0(lbl_8026BED4, (s32)(clip->length / clip->model->unk74) * 2, clip->model, obj);
    data->throwFrames = fn_800AE1D0(obj, "AnimationFramesThrowCoconut", 1);

    if (lbl_8026A370 == NULL) {
        u32 n;

        for (n = 0; n < lbl_8026A738; n++) {
            Actor168FC *actor = lbl_8020AE00[n];

            if (actor != NULL && actor->type == 0x4C && fn_801763C4(actor->name, "coconut", 7) == 0) {
                lbl_8026A370 = fn_80169B28(lbl_8026A370, (lbl_8026A374 + 1) * 4, 1, 1);
                lbl_8026A370[lbl_8026A374] = lbl_8020AE00[n];
                lbl_8026A374++;
            }
        }
        fn_801BBBA0("Found %d coconuts", lbl_8026A374);
    }
    lbl_8026A378++;

    fn_8016FFF0(obj->node, &data->mtx);
    angle = fn_800419FC(data->mtx.m[2][0], data->mtx.m[2][2]);
    data->targetAngle = data->angle = angle;

    prop = fn_800AE1D0(obj, "AnimationFramesDrop", 1);
    fn_800B39CC(obj->anim, 1, ((Frames168FC *)prop)->end, ((Frames168FC *)prop)->end, ((Frames168FC *)prop)->speed, 0.0f);
    fn_80158B90(obj->unk98, 0, &before);
    prop = fn_800AE1D0(obj, "AnimationFramesLand", 1);
    fn_800B39CC(obj->anim, 1, ((Frames168FC *)prop)->start, ((Frames168FC *)prop)->end, ((Frames168FC *)prop)->speed, 0.0f);
    fn_80158B90(obj->unk98, 0, &after);
    fn_80185E34(&data->dir, after.m[3], before.m[3]);

    prop = fn_800AE6A4(obj, "hangingseenheardattack");
    copy(&data->unk70, &((Attack168FC *)prop)->unk54);
    prop = fn_800AE1D0(obj, "HangingSeenHeardAttack", 0);
    if (prop != NULL) {
        copy(&data->unk70, prop);
    }
    obj->coll = *(Coll168FC *)fn_800AE6A4(obj, "uptreecollision");

    prop = fn_800AE1D0(obj, "AttackDamage", 0);
    if (prop != NULL) {
        data->damage = (s32)*(f32 *)prop;
    } else {
        data->damage = 1;
    }
    prop = fn_800AE1D0(obj, "StartState", 0);
    if (prop != NULL) {
        switch ((s32)*(f32 *)prop) {
        case 2:
            data->state = 0xD;
            break;
        case 3:
            data->state = 0xF;
            break;
        case 1:
        default:
            data->state = 0;
            break;
        }
    }

    {
        char name[] = "MonkeyFX0";

        for (i = 0; i < 3; i++) {
            name[8] = '1' + i;
            data->fx[i] = fn_80129604(obj, name);
        }
    }
    data->timer = fn_800ABAC8() * 10.0f + 10.0f;
    data->health = fn_800AE1D0(obj, "CurrentHealth", 3);
    *data->health = 3.0f;
    fn_8003ED70(obj);
    data->throwGround = fn_800B2E24(obj, "throwground");
    data->hitDrop = fn_800B2E24(obj, "hitdrop");
    fn_80183C18("");
    prop = fn_800AE1D0(obj, "ThrowDelay", 0);
    if (prop != NULL) {
        data->throwDelay = *(f32 *)prop;
    }
}
