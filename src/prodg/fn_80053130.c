#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec_80053130;

typedef struct {
    s32 unk0;
    void *alertFrames;
    void *warningFrames;
    void *hitFrames;
    void *deathFrames;
    void *unk14;
    void *unk18;
    void *attackItem;
    void *attackLength;
    f32 mtx[3][4];
    u8 pad54[0x10];
    Vec_80053130 seen;
    u8 pad70[0x10];
    f32 angle;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
} Data_80053130;

typedef struct {
    u8 pad0[0x54];
    Vec_80053130 pos;
} Point_80053130;

typedef struct {
    f32 v[10];
} Scale_80053130;

typedef struct {
    u8 pad0[0x2C];
    s32 model;
    u8 pad30[0xD0];
    Data_80053130 *data;
    u8 pad104[0x68];
    Scale_80053130 scale;
} Obj_80053130;

extern void *fn_80169720(s32 size, s32 a, s32 b);
extern void fn_80133F68(void *dst, s32 value, s32 size);
extern void *fn_800AE1D0(void *obj, const char *name, s32 def);
extern Point_80053130 *fn_800AE764(void *obj, const char *name);
extern void fn_8003ED70(void *obj);
extern void *fn_800B2E24(void *obj, const char *name);
extern void fn_80183C18(const char *name);
extern void fn_8016FFF0(s32 model, void *mtx);
extern f32 fn_800419FC(f32 x, f32 z);

static inline void copy_80053130(Vec_80053130 *d, const Vec_80053130 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void set_80053130(Vec_80053130 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void reset_80053130(Scale_80053130 *s, f32 zero, f32 one) {
    s->v[0] = zero;
    s->v[1] = one;
    s->v[2] = one;
    s->v[3] = one;
    s->v[4] = one;
    s->v[5] = one;
    s->v[6] = one;
    s->v[7] = one;
    s->v[8] = one;
    s->v[9] = zero;
}

void fn_80053130(Obj_80053130 *obj) {
    Data_80053130 *data = fn_80169720(sizeof(Data_80053130), 1, 1);
    Point_80053130 *point;
    Vec_80053130 *vec;

    obj->data = data;
    fn_80133F68(data, 0, sizeof(Data_80053130));
    data->deathFrames = fn_800AE1D0(obj, "AnimationFramesDeath", 1);
    data->hitFrames = fn_800AE1D0(obj, "AnimationFramesHit", 1);
    data->alertFrames = fn_800AE1D0(obj, "AnimationFramesAlert", 1);
    data->warningFrames = fn_800AE1D0(obj, "AnimationFramesWarning", 1);
    data->attackItem = fn_800AE1D0(obj, "AttackItem", 1);
    data->attackLength = fn_800AE1D0(obj, "AttackLength", 1);
    fn_8003ED70(obj);
    data->unk18 = fn_800B2E24(obj, "AttackFrenzy");
    data->unk14 = fn_800B2E24(obj, "SleeptoAwake");
    fn_80183C18("");
    point = fn_800AE764(obj, "SeenHeardAttack");
    if (point) {
        copy_80053130(&data->seen, &point->pos);
    } else {
        set_80053130(&data->seen, 800.0f, 600.0f, 200.0f);
    }
    vec = fn_800AE1D0(obj, "SeenHeardAttack", 0);
    if (vec) {
        copy_80053130(&data->seen, vec);
    }
    reset_80053130(&obj->scale, 0.0f, 1.0f);
    data->unk84 = -1;
    data->unk88 = -1;
    fn_8016FFF0(obj->model, data->mtx);
    data->angle = fn_800419FC(data->mtx[2][0], data->mtx[2][2]);
}
