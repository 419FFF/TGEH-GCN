#include "common.h"

void fn_80053F94(char *obj) {
    typedef struct { f32 x, y, z; } Vec3;
    typedef struct {
        s32 state;
        void *attackFrames;
        s32 smashUp;
        s32 gentleSway;
        s32 retract;
        s32 extend;
        void *attackItem;
        void *hiddenTime;
        Vec3 seen;
        char pad2C[4];
    } Data;
    typedef struct { char pad0[0x54]; Vec3 pos; } Point;
    inline void VecCopy(Vec3 *d, Vec3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
    inline void VecSet(Vec3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
    Data *fn_80169720(int, int, int);
    void fn_80133F68(void *, int, int);
    void *fn_800AE1D0(char *, const char *, int);
    Point *fn_800AE764(char *, const char *);
    void fn_8003ED70(char *);
    s32 fn_800B2E24(char *, const char *);
    void fn_80183C18(const char *);
    Data *data;
    Point *point;
    Vec3 *vec;
    f32 *v;
    f32 *m;

    data = fn_80169720(sizeof(Data), 1, 1);
    *(Data **)(obj + 0x100) = data;
    fn_80133F68(data, 0, sizeof(Data));
    data->attackFrames = fn_800AE1D0(obj, "AnimationFramesAttack", 1);
    data->attackItem = fn_800AE1D0(obj, "AttackItem", 1);
    fn_8003ED70(obj);
    data->extend = fn_800B2E24(obj, "extend");
    data->retract = fn_800B2E24(obj, "retract");
    data->smashUp = fn_800B2E24(obj, "smashup");
    data->gentleSway = fn_800B2E24(obj, "gentlesway");
    fn_80183C18("");
    point = fn_800AE764(obj, "SeenHeardAttack");
    if (point) {
        VecCopy(&data->seen, &point->pos);
    } else {
        VecSet(&data->seen, 800.0f, 600.0f, 200.0f);
    }
    vec = fn_800AE1D0(obj, "SeenHeardAttack", 0);
    if (vec) {
        VecCopy(&data->seen, vec);
    }
    v = fn_800AE1D0(obj, "StartsHidden", 0);
    if (v && *v == 1.0f) {
        data->state = 0;
    } else {
        data->state = 4;
    }
    data->hiddenTime = fn_800AE1D0(obj, "HiddenTime", 1);
    m = (f32 *)(obj + 0x16C);
    m[0] = 0.0f;
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    m[4] = 0.0f;
    m[5] = 0.0f;
    m[6] = 0.0f;
    m[7] = 0.0f;
    m[8] = 1.0f;
    m[9] = 1.0f;
}
