#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec_800269D8;

typedef struct {
    u32 start;
    u32 end;
    f32 speed;
} Range_800269D8;

typedef struct {
    u8 pad0[0x54];
    Vec_800269D8 pos;
} Bound_800269D8;

typedef struct {
    u8 data[0x8C];
} Anim_800269D8;

typedef struct {
    u8 pad0[0x64];
    Anim_800269D8 anim;
    Vec_800269D8 pos;
} Obj_800269D8;

typedef struct {
    f32 time;
    s32 mode;
    f32 unk8;
    u8 padC[0x18];
    f32 unk24;
} Path_800269D8;

typedef struct {
    s32 state;
    u8 pad4[0x80];
    f32 unk84;
    f32 unk88;
    u8 pad8C[0xD8];
    Path_800269D8 path;
    u8 pad18C[0x14];
    s32 unk1A0;
    s32 unk1A4;
    u8 pad1A8[0x30];
    s32 unk1D8;
    u8 pad1DC[4];
    s32 unk1E0;
    u8 pad1E4[0x3C];
    f32 unk220;
    u8 pad224[0x110];
    s32 unk334;
    s32 unk338;
    u8 pad33C[0x40];
    s32 unk37C;
    s32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad38C[4];
    f32 unk390;
    f32 unk394;
    s32 unk398;
} Data_800269D8;

extern f32 lbl_801F0C58[3];
extern f32 lbl_8026BE94;
extern s32 lbl_8026BEB0;
extern s32 lbl_8026B8E4;
extern Bound_800269D8 *fn_800AE6A4(Obj_800269D8 *obj, const char *name);
extern void *fn_800AE1D0(Obj_800269D8 *obj, const char *name, s32 def);
extern void fn_80023C8C(Data_800269D8 *data, Vec_800269D8 *pos, Vec_800269D8 *rot, f32 t, s32 a);
extern void fn_800226E0(Obj_800269D8 *obj);
extern f32 fn_800B3A64(Anim_800269D8 *anim);
extern void fn_800B39CC(Anim_800269D8 *anim, s32 a, u32 start, u32 end, f32 speed, f32 t);
extern void fn_800B3A9C(Anim_800269D8 *anim, f32 frame);

static inline void copy_800269D8(Vec_800269D8 *d, const Vec_800269D8 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void setMode_800269D8(Path_800269D8 *path, s32 mode) {
    path->time = 0.0f;
    path->mode = mode;
}

void fn_800269D8(Obj_800269D8 *obj, Data_800269D8 *data) {
    Path_800269D8 *path = &data->path;
    Vec_800269D8 target;
    Vec_800269D8 start;
    Range_800269D8 *range;
    f32 t;

    data->unk84 = lbl_801F0C58[0] * 0.4f + 5.0f;
    data->unk88 = lbl_801F0C58[2] * 0.4f + 5.0f;
    copy_800269D8(&target, &fn_800AE6A4(obj, "CollisionBound")->pos);
    copy_800269D8(&start, &obj->pos);
    fn_80023C8C(data, &start, &target, 0.1f, 0);
    data->unk334 = 1;
    data->unk338 = 0;
    path->unk8 = 0.0f;
    setMode_800269D8(path, 3);
    data->unk1D8 = 3;
    path->unk24 = lbl_8026BE94;
    data->unk37C = 1;
    data->unk384 = 1.0f;
    data->unk388 = -1.0f;
    data->unk390 = 0.0f;
    data->unk394 = 0.0f;
    data->unk380 = 0;
    data->unk398 = 0;
    data->unk1A0 = 0;
    data->unk1A4 = 0;
    data->unk1E0 = 0;
    fn_800226E0(obj);
    data->state = 3;
    range = fn_800AE1D0(obj, "AnimationFramesRun", 0);
    lbl_8026BEB0 = 1;
    *(f32 *)fn_800AE1D0(obj, "FirstTiptoe", 0) = 1.0f;
    if (range->start == range->end) {
        t = 0.0f;
    } else {
        t = (fn_800B3A64(&obj->anim) - range->start) / (range->end - range->start);
    }
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    t = (range->end - range->start) * t + range->start;
    fn_800B39CC(&obj->anim, 2, range->start, range->end, range->speed, 0.0f);
    fn_800B3A9C(&obj->anim, t);
    setMode_800269D8(path, 3);
    lbl_8026B8E4 = 3;
    data->unk220 = 0.0f;
}
