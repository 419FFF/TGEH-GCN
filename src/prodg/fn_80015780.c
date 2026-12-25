#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec15780;
typedef struct {
    f32 m[4][4];
} Mtx15780;
typedef struct {
    u8 pad0[0x74];
    f32 unk74;
} Model15780;
typedef struct {
    Model15780 *model;
    f32 length;
} Anim15780;
typedef struct {
    u8 pad0[8];
    s32 unk8;
} Instance15780;
typedef struct {
    u8 pad0[0x54];
    Vec15780 unk54;
} Attack15780;
typedef struct {
    u8 pad0[0x20];
    u16 flags;
} Node15780;
typedef struct {
    s32 state;
    Model15780 *model;
    s32 frames;
    Instance15780 *instance;
    f32 dirX;
    f32 dirZ;
    Vec15780 unk18;
    Vec15780 pos;
    Vec15780 up;
    s32 tiltTracking;
    s32 unk40;
    f32 angle;
    f32 tilt;
    f32 turningRadius;
    f32 groundOffset;
    u8 pad54[4];
    Vec15780 attack;
    void *speedRun;
    void *speedWalk;
    s32 pickupType;
} Data15780;
typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[0x34];
    u8 anim[0x80];
    Vec15780 pos;
    u8 padF0[0x10];
    Data15780 *data;
    u8 pad104[0x1C];
    Anim15780 clip;
    u8 pad128[0x3C];
    u8 unk164;
} Obj15780;

extern s32 lbl_8026BED4;

extern void *fn_80169720(s32, s32, s32);
extern void fn_8016FFF0(void *, Mtx15780 *);
extern f32 fn_800419FC(f32, f32);
extern void fn_80187210(Vec15780 *, Mtx15780 *);
extern void *fn_800AE764(Obj15780 *, const char *);
extern void *fn_800AE1D0(Obj15780 *, const char *, s32);
extern Instance15780 *fn_80042FF0(s32, s32, Model15780 *, Obj15780 *);
extern void fn_80043174(s32, Vec15780 *);
extern void fn_8003F24C(Instance15780 *, Vec15780 *);
extern void fn_80186174(Vec15780 *);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern s32 fn_80185C1C(f32);
extern Node15780 *fn_80170404(void *, const char *, s32);

void fn_80015780(Obj15780 *obj) {
    inline void copy(Vec15780 *dst, Vec15780 *src) {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    inline void set(Vec15780 *dst, f32 x, f32 y, f32 z) {
        dst->x = x;
        dst->y = y;
        dst->z = z;
    }
    Data15780 *data;
    Anim15780 *clip = &obj->clip;
    Model15780 *model;
    void *prop;
    f32 fps;
    Mtx15780 mtx;
    Vec15780 pos;
    Vec15780 start;
    Vec15780 dir;

    data = fn_80169720(0x90, 1, 1);
    obj->data = data;
    fn_8016FFF0(obj->node, &mtx);
    set(&data->up, 0.0f, 1.0f, 0.0f);
    data->angle = fn_800419FC(mtx.m[2][0], mtx.m[2][2]);
    copy(&pos, &obj->pos);
    pos.y = 0.0f;
    fn_80187210(&pos, &mtx);
    copy(&data->pos, &pos);

    prop = fn_800AE764(obj, "SeenHeardAttack");
    if (prop != NULL) {
        copy(&data->attack, &((Attack15780 *)prop)->unk54);
    } else {
        set(&data->attack, 800.0f, 600.0f, 200.0f);
    }
    prop = fn_800AE1D0(obj, "SeenHeardAttack", 0);
    if (prop != NULL) {
        copy(&data->attack, prop);
    }
    data->speedRun = fn_800AE1D0(obj, "SpeedRun", 0);
    data->speedWalk = fn_800AE1D0(obj, "SpeedWalk", 0);
    prop = fn_800AE1D0(obj, "GroundOffset", 0);
    if (prop != NULL) {
        data->groundOffset = *(f32 *)prop;
    } else {
        data->groundOffset = 0.0f;
    }
    data->tiltTracking = 0;
    prop = fn_800AE1D0(obj, "TiltTracking", 0);
    if (prop != NULL) {
        data->tiltTracking = 1;
        data->tilt = *(f32 *)prop;
    }
    prop = fn_800AE1D0(obj, "TurningRadius", 0);
    if (prop != NULL) {
        data->turningRadius = *(f32 *)prop;
    } else {
        data->unk40 = 1;
    }
    model = clip->model;
    data->model = model;
    data->frames = (s32)(clip->length / model->unk74) * 2;
    data->instance = fn_80042FF0(lbl_8026BED4, data->frames, model, obj);
    obj->unk164 = 0;
    data->state = 0;

    copy(&start, &obj->pos);
    start.y = 0.0f;
    fn_8016FFF0(obj->node, &mtx);
    fn_80187210(&start, &mtx);
    fn_80043174(data->instance->unk8, &start);
    copy(&data->pos, &start);
    copy(&data->unk18, &start);
    fn_8003F24C(data->instance, &start);

    dir.x = mtx.m[2][0];
    dir.y = 0.0f;
    dir.z = mtx.m[2][2];
    fn_80186174(&dir);
    data->dirX = dir.x;
    data->dirZ = dir.z;

    prop = fn_800AE1D0(obj, "AnimationFPS", 0);
    if (prop != NULL) {
        fps = *(f32 *)prop;
    } else {
        fps = 24.0f;
    }
    fn_800B39CC(obj->anim, 2, 0, 0xFFFF, fps, 0.0f);
    data->pickupType = fn_80185C1C(*(f32 *)fn_800AE1D0(obj, "PickupType", 0));
    fn_80170404(obj->node, "magicBean", 0)->flags &= ~4;
}
