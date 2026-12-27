#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec_8002D488;

typedef struct {
    f32 elapsed;
    f32 duration;
} Timer_8002D488;

typedef struct {
    u8 pad0[0x20];
    u16 flags;
} Node_8002D488;

typedef struct {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[0xC0];
    Vec_8002D488 pos;
} Obj_8002D488;

typedef struct {
    u8 pad0[0x9C];
    f32 height;
    u8 pad1[0x1A0];
    Obj_8002D488 *parts[5];
    u8 pad254[0xF0];
    s32 unk344;
    Timer_8002D488 timer;
    u8 pad350[8];
    s32 respawn;
    Vec_8002D488 dir;
    f32 unk368;
    u8 pad36C[0xC];
    f32 mtx[4][4];
    f32 unk3B8;
    f32 unk3BC;
    f32 unk3C0;
} Data_8002D488;

typedef struct {
    u8 pad0[0x1C];
    char **level;
} Game_8002D488;

extern Game_8002D488 *lbl_8026BED8;
extern void *lbl_8026BE9C;
extern Vec_8002D488 lbl_801F0C64;
extern s32 fn_80133FFC(const char *a, const char *b);
extern Obj_8002D488 *fn_800AE5E0(const char *name);
extern void fn_8016FFF0(void *model, void *mtx);
extern Node_8002D488 *fn_80170404(void *model, const char *name, s32 kind);
extern void fn_80093948(s32 a, s32 b);
extern void fn_80022C34(const char *name);
extern void fn_8002CAB8(Obj_8002D488 *obj, Data_8002D488 *data);
extern s32 fn_800B01EC(void);
extern void fn_80023C8C(Data_8002D488 *data, Vec_8002D488 *pos, Vec_8002D488 *rot, f32 t, s32 a);
extern f32 fn_80022B30(f32 v, f32 inMin, f32 inMax, f32 outMin, f32 outMax);
extern void fn_80022BD4(const char *name, void *owner, s32 a, f32 volume);
extern void fn_80170440(void *model, s32 a);

static inline void set_8002D488(Vec_8002D488 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void copy_8002D488(Vec_8002D488 *d, const Vec_8002D488 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void start_8002D488(Timer_8002D488 *t, f32 elapsed, f32 duration) {
    t->elapsed = elapsed;
    t->duration = duration;
}

void fn_8002D488(Obj_8002D488 *obj, Data_8002D488 *data) {
    Node_8002D488 *node;
    f32 volume;

    if (!fn_80133FFC(*lbl_8026BED8->level, "water_dategarden.lvl")) {
        data->respawn = 1;
        set_8002D488(&data->dir, 0.0f, 0.0f, 1.0f);
        data->unk368 = 0.0f;
        fn_8016FFF0(fn_800AE5E0("datewaterrespawn")->model, data->mtx);
        data->unk3B8 = 0.0f;
        data->unk3BC = 3.0f;
    } else {
        data->respawn = 0;
    }
    node = fn_80170404(obj->model, "hankey", 0x18);
    if (node) {
        node->flags |= 1;
    }
    fn_80093948(0, 1);
    fn_80022C34("nightvisionloop");
    data->unk344 = 0;
    data->unk3C0 = 0.0f;
    fn_8002CAB8(obj, data);
    start_8002D488(&data->timer, 0.0f, 0.5f);
    if (fn_800B01EC() & 0x80) {
        Vec_8002D488 pos;
        Vec_8002D488 rot;

        copy_8002D488(&pos, &obj->pos);
        copy_8002D488(&rot, &lbl_801F0C64);
        fn_80023C8C(data, &pos, &rot, 0.5f, 0);
    }
    if (-data->height < 1200.0f) {
        volume = fn_80022B30(-data->height, 500.0f, 1200.0f, 0.2f, 0.8f);
        fn_80022BD4("ExtraSFX.splashshallow", lbl_8026BE9C, 0, volume);
    } else {
        volume = fn_80022B30(-data->height, 1200.0f, 1500.0f, 0.5f, 1.0f);
        fn_80022BD4("ExtraSFX.splashdeep", lbl_8026BE9C, 0, volume);
    }
    if (data->parts[0]) {
        fn_80170440(data->parts[0]->model, 1);
    }
    if (data->parts[1]) {
        fn_80170440(data->parts[1]->model, 1);
    }
    if (data->parts[2]) {
        fn_80170440(data->parts[2]->model, 1);
    }
    if (data->parts[3]) {
        fn_80170440(data->parts[3]->model, 1);
    }
    if (data->parts[4]) {
        fn_80170440(data->parts[4]->model, 1);
    }
}
