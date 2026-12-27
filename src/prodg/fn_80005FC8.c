#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec_80005FC8;

typedef struct {
    s32 state;
    void *attackFrames;
    void *standFrames;
    void *bound;
    Vec_80005FC8 seen;
    u8 pad1C[0xC];
    f32 timer;
    f32 delay;
    s32 unk30;
} Data_80005FC8;

typedef struct {
    u8 pad0[0x54];
    Vec_80005FC8 pos;
} Point_80005FC8;

typedef struct {
    u8 pad0[0x100];
    Data_80005FC8 *data;
} Obj_80005FC8;

extern void *fn_80169720(s32 size, s32 a, s32 b);
extern void fn_80133F68(void *dst, s32 value, s32 size);
extern void *fn_800AE1D0(void *obj, const char *name, s32 def);
extern Point_80005FC8 *fn_800AE764(void *obj, const char *name);
extern void *fn_800AE6A4(void *obj, const char *name);

static inline void copy_80005FC8(Vec_80005FC8 *d, const Vec_80005FC8 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void set_80005FC8(Vec_80005FC8 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

void fn_80005FC8(Obj_80005FC8 *obj) {
    Data_80005FC8 *data = fn_80169720(sizeof(Data_80005FC8), 1, 1);
    Point_80005FC8 *point;
    Vec_80005FC8 *vec;

    obj->data = data;
    fn_80133F68(data, 0, sizeof(Data_80005FC8));
    data->standFrames = fn_800AE1D0(obj, "AnimationFramesStand", 0);
    data->attackFrames = fn_800AE1D0(obj, "AnimationFramesAttack", 0);
    point = fn_800AE764(obj, "SeenHeardAttack");
    if (point) {
        copy_80005FC8(&data->seen, &point->pos);
    } else {
        set_80005FC8(&data->seen, 800.0f, 600.0f, 200.0f);
    }
    vec = fn_800AE1D0(obj, "SeenHeardAttack", 0);
    if (vec) {
        copy_80005FC8(&data->seen, vec);
    }
    data->bound = fn_800AE6A4(obj, "AttackBound");
    if (!fn_800AE1D0(obj, "AttackDelay", 0)) {
        data->delay = 1.0f;
    }
    data->state = 0;
    data->timer = 0.0f;
    data->unk30 = 1;
}
