#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec4403C;

typedef struct {
    f32 x, y, z, w;
} Vec4_4403C;

typedef struct {
    f32 m[4][4];
} Mtx4403C;

typedef struct {
    Vec4403C pos;
    u8 padC[4];
} Point4403C;

typedef struct {
    s32 count;
    Point4403C *points;
} Path4403C;

typedef struct {
    Vec4403C pos;
    Vec4403C dir;
    f32 perp[2];
    f32 len;
} Seg4403C;

typedef struct {
    s32 state;
    Seg4403C seg;
    void *anims[4];
    f32 *health;
    s32 sounds[8];
    Vec4403C attack;
    Vec4403C pos;
    u8 pad74[0x10];
    f32 progress;
    u8 pad88[0xC];
    f32 angle;
    f32 startAngle;
    u8 pad9C[0x10];
} Enemy4403C;

typedef struct {
    u8 pad0[0x54];
    Vec4403C unk54;
} Attack4403C;

typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[0xB4];
    Vec4403C pos;
    u8 padF0[0x10];
    Enemy4403C *data;
    u8 pad104[0x1C];
    Path4403C *path;
    u8 pad124[0x48];
    f32 colors[10];
} Obj4403C;

extern void *fn_80169720(s32, s32, s32);
extern void fn_80133F68(void *, s32, u32);
extern void *fn_800AE1D0(Obj4403C *, const char *, s32);
extern void *fn_800AE764(Obj4403C *, const char *);
extern void fn_80043DCC(Seg4403C *, Vec4403C *, Vec4403C *);
extern void fn_80043E64(Seg4403C *, Vec4403C *, f32);
extern f32 fn_800419FC(f32, f32);
extern void fn_80041874(f32 *);
extern void fn_80186980(Mtx4403C *);
extern void fn_80041B04(Mtx4403C *, Vec4_4403C *, Vec4403C *, f32, Vec4403C *);
extern void fn_8016FB30(void *, Mtx4403C *, s32);
extern void fn_8016FEC0(void *);
extern void fn_8003ED70(Obj4403C *);
extern s32 fn_800B2E24(Obj4403C *, const char *);
extern void fn_80183C18(const char *);

void fn_8004403C(Obj4403C *obj)
{
    inline void set(Vec4403C *dst, f32 x, f32 y, f32 z) {
        dst->x = x;
        dst->y = y;
        dst->z = z;
    }
    inline void copy(Vec4403C *dst, Vec4403C *src) {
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
    Enemy4403C *data;
    Path4403C **path;
    void *prop;
    Mtx4403C mtx;
    Vec4_4403C eye;

    data = fn_80169720(0xAC, 1, 1);
    path = &obj->path;
    obj->data = data;
    fn_80133F68(data, 0, 0xAC);
    data->anims[0] = fn_800AE1D0(obj, "AnimationFramesHit", 0);
    data->anims[1] = fn_800AE1D0(obj, "AttackItem", 1);
    data->anims[2] = fn_800AE1D0(obj, "AnimationFramesAttack", 1);
    data->anims[3] = fn_800AE1D0(obj, "SpeedWalk", 1);
    prop = fn_800AE764(obj, "SeenHeardAttack");
    if (prop != NULL) {
        copy(&data->attack, &((Attack4403C *)prop)->unk54);
    } else {
        set(&data->attack, 800.0f, 600.0f, 200.0f);
    }
    prop = fn_800AE1D0(obj, "SeenHeardAttack", 0);
    if (prop != NULL) {
        copy(&data->attack, prop);
    }
    data->health = fn_800AE1D0(obj, "CurrentHealth", 3);
    fn_80043DCC(&data->seg, &(*path)->points[0].pos, &(*path)->points[1].pos);
    data->progress = 0.5f;
    fn_80043E64(&data->seg, &data->pos, 0.5f);
    data->angle = fn_800419FC(data->seg.dir.x, data->seg.dir.z) - 1.5707964f;
    fn_80041874(&data->angle);
    data->startAngle = data->angle;
    fn_80186980(&mtx);
    copy((Vec4403C *)&eye, &obj->pos);
    eye.y = 0.0f;
    fn_80041B04(&mtx, &eye, &data->pos, data->angle, NULL);
    fn_8016FB30(obj->node, &mtx, 1);
    fn_8016FEC0(obj->node);
    initColors(obj->colors, 0.0f, 1.0f, 0.5f);
    data->state = 0;
    fn_8003ED70(obj);
    data->sounds[0] = fn_800B2E24(obj, "deathnew");
    data->sounds[1] = fn_800B2E24(obj, "stand");
    data->sounds[2] = fn_800B2E24(obj, "longshothit");
    data->sounds[3] = fn_800B2E24(obj, "defendshield");
    data->sounds[4] = fn_800B2E24(obj, "raiseshield");
    data->sounds[5] = fn_800B2E24(obj, "sidestepleft");
    data->sounds[6] = fn_800B2E24(obj, "sidestepright");
    data->sounds[7] = fn_800B2E24(obj, "jump");
    fn_80183C18("");
}
