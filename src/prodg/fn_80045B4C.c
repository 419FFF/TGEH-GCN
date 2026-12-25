#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec45B4C;

typedef struct {
    f32 m[4][4];
} Mtx45B4C;

typedef struct {
    Vec45B4C pos;
    u8 padC[4];
} Point45B4C;

typedef struct {
    s32 count;
    Point45B4C *points;
    s32 unk8;
} Path45B4C;

typedef struct {
    s32 state;
    Path45B4C *path;
    void *anims[9];
    f32 *health;
    s32 sounds[7];
    Vec45B4C attack;
    Vec45B4C pos;
    u8 pad64[0x20];
    f32 turningRadius;
    f32 chaseRange;
    u8 pad8C[4];
    f32 pathIndex;
    f32 angle;
    u8 pad98[4];
    s32 unk9C;
    s32 noTurningRadius;
    s32 atEnd;
} Enemy45B4C;

typedef struct {
    u8 pad0[0x54];
    Vec45B4C unk54;
} Attack45B4C;

typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[0xD0];
    Enemy45B4C *data;
    u8 pad104[0x1C];
    Path45B4C *path;
    u8 pad124[0x48];
    f32 colors[10];
} Obj45B4C;

extern void *fn_80169720(s32, s32, s32);
extern void fn_80133F68(void *, s32, u32);
extern void *fn_800AE1D0(Obj45B4C *, const char *, s32);
extern void *fn_800AE764(Obj45B4C *, const char *);
extern void fn_801700B4(void *, Mtx45B4C **);
extern f32 fn_80185FA8(void *, void *);
extern void fn_80186174(Vec45B4C *);
extern f32 fn_800419FC(f32, f32);
extern void fn_8003ED70(Obj45B4C *);
extern s32 fn_800B2E24(Obj45B4C *, const char *);
extern void fn_80183C18(const char *);

void fn_80045B4C(Obj45B4C *obj)
{
    inline void set(Vec45B4C *dst, f32 x, f32 y, f32 z) {
        dst->x = x;
        dst->y = y;
        dst->z = z;
    }
    inline void copy(Vec45B4C *dst, Vec45B4C *src) {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    inline void initColors(f32 *p, f32 zero, f32 one, f32 half) {
        p[0] = zero;
        p[1] = one;
        p[2] = one;
        p[3] = one;
        p[4] = zero;
        p[5] = one;
        p[6] = one;
        p[7] = one;
        p[8] = one;
        p[9] = half;
    }
    Enemy45B4C *data;
    void *prop;
    Vec45B4C dir;
    Mtx45B4C *mtx;
    f32 best;
    u32 bestIndex;
    s32 i;

    data = fn_80169720(0xA8, 1, 1);
    obj->data = data;
    fn_80133F68(data, 0, 0xA8);
    data->path = obj->path;
    data->path->unk8 = 0;
    data->anims[0] = fn_800AE1D0(obj, "AnimationFramesHit", 0);
    data->anims[1] = fn_800AE1D0(obj, "AnimationFramesRecover", 1);
    data->anims[2] = fn_800AE1D0(obj, "AnimationFramesRun", 1);
    data->anims[3] = fn_800AE1D0(obj, "AnimationFramesWalk", 1);
    data->anims[4] = fn_800AE1D0(obj, "AnimationFramesWarning", 1);
    data->anims[5] = fn_800AE1D0(obj, "AttackItem", 1);
    data->anims[6] = fn_800AE1D0(obj, "AnimationFramesAttack", 1);
    data->anims[7] = fn_800AE1D0(obj, "SpeedRun", 1);
    data->anims[8] = fn_800AE1D0(obj, "SpeedWalk", 1);
    prop = fn_800AE764(obj, "SeenHeardAttack");
    if (prop != NULL) {
        copy(&data->attack, &((Attack45B4C *)prop)->unk54);
    } else {
        set(&data->attack, 800.0f, 600.0f, 200.0f);
    }
    prop = fn_800AE1D0(obj, "SeenHeardAttack", 0);
    if (prop != NULL) {
        copy(&data->attack, prop);
    }
    prop = fn_800AE1D0(obj, "TurningRadius", 0);
    if (prop != NULL) {
        data->turningRadius = *(f32 *)prop;
    } else {
        data->noTurningRadius = 1;
    }
    data->chaseRange = *(f32 *)fn_800AE1D0(obj, "chaseattackrange", 1);
    data->health = fn_800AE1D0(obj, "CurrentHealth", 3);

    fn_801700B4(obj->node, &mtx);
    best = 3.4028235e38f;
    for (i = 0; i != data->path->count; i++) {
        f32 d = fn_80185FA8(&data->path->points[i].pos, mtx->m[3]);

        if (d < best) {
            best = d;
            bestIndex = i;
        }
    }
    data->pathIndex = bestIndex;
    data->atEnd = bestIndex == data->path->count - 1;
    copy(&data->pos, &data->path->points[bestIndex].pos);
    copy(&dir, (Vec45B4C *)mtx->m[2]);
    dir.y = 0.0f;
    fn_80186174(&dir);
    data->angle = fn_800419FC(dir.x, dir.z);
    data->unk9C = -1;
    initColors(obj->colors, 0.0f, 1.0f, 0.5f);
    data->state = 5;
    fn_8003ED70(obj);
    data->sounds[0] = fn_800B2E24(obj, "deathnew");
    data->sounds[1] = fn_800B2E24(obj, "longshothit");
    data->sounds[2] = fn_800B2E24(obj, "defendshield");
    data->sounds[3] = fn_800B2E24(obj, "raiseshield");
    data->sounds[4] = fn_800B2E24(obj, "skidstart");
    data->sounds[5] = fn_800B2E24(obj, "skidstop");
    data->sounds[6] = fn_800B2E24(obj, "turn180");
    fn_80183C18("");
}
