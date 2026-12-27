#include "common.h"

void fn_8001DFDC(char *obj) {
    typedef struct { f32 x, y, z; } Vec3;
    typedef struct {
        s32 state;
        void *alertFrames;
        void *warningFrames;
        void *attackFrames;
        void *hitFrames;
        void *deadFrames;
        void *attackItem;
        s32 sleep;
        f32 mtx[16];
        Vec3 seen;
        char pad6C[0x10];
        f32 angle;
        s32 unk80;
        s32 unk84;
        s32 ready;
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
    void fn_8016FFF0(void *, f32 *);
    f32 fn_800419FC(f32, f32);
    Data *data;
    Point *point;
    Vec3 *vec;
    f32 *m;
    int ready;

    data = fn_80169720(sizeof(Data), 1, 1);
    *(Data **)(obj + 0x100) = data;
    fn_80133F68(data, 0, sizeof(Data));
    data->alertFrames = fn_800AE1D0(obj, "AnimationFramesAlert", 1);
    data->warningFrames = fn_800AE1D0(obj, "AnimationFramesWarning", 1);
    data->attackFrames = fn_800AE1D0(obj, "AnimationFramesAttack", 1);
    data->attackItem = fn_800AE1D0(obj, "AttackItem", 1);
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
    data->unk80 = -1;
    data->unk84 = -1;
    fn_8016FFF0(*(void **)(obj + 0x2C), data->mtx);
    data->angle = fn_800419FC(data->mtx[8], data->mtx[10]);
    data->hitFrames = fn_800AE1D0(obj, "AnimationFramesHit", 0);
    data->deadFrames = fn_800AE1D0(obj, "AnimationFramesDead", 0);
    fn_8003ED70(obj);
    data->sleep = fn_800B2E24(obj, "sleep");
    fn_80183C18("");
    data->state = 0;
    ready = 0;
    if (data->hitFrames && data->deadFrames) {
        ready = 1;
    }
    data->ready = ready;
    if (data->ready) {
        m = (f32 *)(obj + 0x16C);
        m[0] = 0.0f;
        m[1] = 1.0f;
        m[2] = 1.0f;
        m[3] = 1.0f;
        m[4] = 1.0f;
        m[5] = 1.0f;
        m[6] = 1.0f;
        m[7] = 1.0f;
        m[8] = 1.0f;
        m[9] = 0.0f;
    }
}
