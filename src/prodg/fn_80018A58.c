#include "common.h"

void fn_80018A58(char *obj) {
    typedef struct { f32 x, y, z; } Vec3;
    typedef struct { f32 x, y, z, w; } Vec4;
    typedef struct { Vec4 right, up, at, pos; } Mtx;
    typedef struct { f32 pad[29]; f32 length; } Anim;
    typedef struct { s32 unk0; Anim *anim; f32 time; } Play;
    typedef struct { u32 count; Vec4 *points; } Path;
    typedef struct { char *obj; s32 unk4; } Ref;
    typedef struct { char pad0[0xD4]; s32 count; Ref *refs; } Model;
    typedef struct { char pad0[8]; Model *model; } Handle;
    typedef struct {
        s32 state;
        char pad4[0x60];
        Path *path;
        Anim *anim;
        Handle *handle;
        char pad70[0x14];
        s32 frames;
        char pad88[0x14];
        s32 unk9C;
        char padA0[0x98];
        s8 index;
        char pad139[0xB];
        Vec3 pos;
        Vec3 up;
        char pad15C[8];
        f32 angle;
        char pad168[0x30];
        f32 nearest;
        char pad19C[0xCC];
        void *rubFeet;
        s32 turn;
        f32 throwDelay;
        char pad274[0xC];
        f32 tiredTime;
        s32 unk284;
        s32 unk288;
    } Data;
    inline void VecCopy(Vec3 *d, Vec3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
    inline void VecSet(Vec3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
    Data *fn_80169720(int, int, int);
    void fn_80133F68(void *, int, int);
    void fn_8004AA00(char *, void *);
    void fn_800189D8(char *);
    void *fn_800AE1D0(char *, const char *, int);
    Handle *fn_80042FF0(void *, int, Anim *, char *);
    void *fn_80170404(void *, const char *, int);
    void fn_80170440(void *, int);
    void fn_8003ED70(char *);
    s32 fn_800B2E24(char *, const char *);
    void fn_80183C18(const char *);
    void fn_8016FFF0(void *, Mtx *);
    f32 fn_800419FC(f32, f32);
    void fn_80187210(Vec3 *, Mtx *);
    f32 fn_80185FA8(Vec4 *, Vec4 *);
    extern void *lbl_8026BED4;
    Data *data;
    Play *play;
    Anim *anim;
    int n;
    f32 *p;
    Mtx mtx;
    Vec3 dir;
    u32 i;
    u32 best;
    f32 bestDist;

    data = fn_80169720(sizeof(Data), 1, 1);
    play = (Play *)(obj + 0x120);
    *(Data **)(obj + 0x100) = data;
    fn_80133F68(data, 0, sizeof(Data));
    fn_8004AA00(obj, &data->pad4);
    fn_800189D8(obj);
    data->rubFeet = fn_800AE1D0(obj, "AnimationFramesRubFeet", 0);
    data->unk9C = 0;
    anim = play->anim;
    data->anim = anim;
    n = (int)(play->time / anim->length) * 2;
    data->frames = n;
    data->handle = fn_80042FF0(lbl_8026BED4, n, anim, obj);
    data->path = *(Path **)(obj + 0x120);
    fn_80170440(fn_80170404(*(void **)(obj + 0x2C), "moodyham", 0x18), 0);
    fn_8003ED70(obj);
    data->turn = fn_800B2E24(obj, "Turn");
    fn_80183C18("");
    p = fn_800AE1D0(obj, "ThrowDelay", 0);
    if (p) {
        data->throwDelay = *p;
    }
    p = fn_800AE1D0(obj, "TiredTime", 0);
    if (p) {
        data->tiredTime = *p;
    } else {
        data->tiredTime = 3.0f;
    }
    fn_8016FFF0(*(void **)(obj + 0x2C), &mtx);
    VecSet(&data->up, 0.0f, 1.0f, 0.0f);
    data->angle = fn_800419FC(mtx.at.x, mtx.at.z);
    VecCopy(&dir, (Vec3 *)(obj + 0xE4));
    dir.y = 0.0f;
    fn_80187210(&dir, &mtx);
    VecCopy(&data->pos, &dir);
    bestDist = 3.40282346638528860e38f;
    *(u8 *)(obj + 0x164) = 0;
    for (i = 0; i != data->path->count; i++) {
        f32 d = fn_80185FA8(data->path->points + i, &mtx.pos);
        if (d < bestDist) {
            bestDist = d;
            best = i;
        }
    }
    data->index = -1;
    data->nearest = best;
    for (i = 0; (s32)i != data->handle->model->count; i++) {
        if (obj == data->handle->model->refs[i].obj) {
            data->index = i;
            break;
        }
    }
    data->state = 0;
    data->unk284 = -1;
}
