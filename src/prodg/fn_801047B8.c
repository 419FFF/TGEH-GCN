#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec_801047B8;

typedef struct {
    Vec_801047B8 pos;
    u8 padC[0x20];
    s32 *id;
} Model_801047B8;

typedef struct {
    u8 pad0[0x2C];
    Model_801047B8 *model;
    u8 pad30[0xD0];
    struct Data_801047B8 *data;
} Obj_801047B8;

typedef struct Data_801047B8 {
    u8 pad0[0x30];
    Vec_801047B8 vel;
    u8 pad3C[4];
    s32 unk40;
    u8 pad44[0x2AC];
    Obj_801047B8 *engine;
    u8 pad2F4[8];
    f32 unk2FC;
    u8 pad300[0x87C];
    f32 unkB7C;
    f32 speed;
    s32 unkB84;
    u8 padB88[0x1C4];
    f32 mtx[4][4];
    s32 id;
    u8 padD90[0xA0];
    f32 unkE30;
    u8 padE34[0xA4];
    s32 unkED8;
    s32 unkEDC;
} Data_801047B8;

extern s32 lbl_8026AAC0;
extern s32 lbl_8026AAC4;
extern s32 lbl_8026AAC8;
extern s32 lbl_8026AACC;
extern s32 lbl_8026AAD0;
extern s32 lbl_8026AAD4;
extern void *lbl_8026BE9C;
extern f32 lbl_8026C40C;
extern f32 lbl_8026C410;
extern s32 lbl_8026C414;
extern s32 lbl_8026C420;
extern s32 lbl_8026C424;
extern s32 lbl_8026C428;
extern f32 lbl_8026C430;
extern f32 lbl_8026C434;
extern Data_801047B8 *lbl_8026C438;
extern const s32 lbl_801CE958[3];

extern void fn_801034C4(void);
extern Obj_801047B8 *fn_800AE5E0(const char *name);
extern void fn_8016FFF0(Model_801047B8 *model, void *mtx);
extern void fn_80100814(void);
extern void fn_800043BC(void *obj, s32 id);
extern void fn_800AED80(Obj_801047B8 *obj);
extern void fn_800AF234(Obj_801047B8 *obj);
extern void fn_800AF360(Obj_801047B8 *obj);
extern void fn_800AF430(Obj_801047B8 *obj);
extern void fn_80186980(Data_801047B8 *data);
extern f32 *fn_800AE1D0(Obj_801047B8 *obj, const char *name, s32 def);
extern void fn_801039F4(Obj_801047B8 *obj, Data_801047B8 *data);
extern void fn_80103A9C(Obj_801047B8 *obj, Data_801047B8 *data);
extern void fn_801041BC(Obj_801047B8 *obj, Data_801047B8 *data);
extern void fn_80103B18(Obj_801047B8 *obj, Data_801047B8 *data);
extern void fn_80103D30(Obj_801047B8 *obj, Data_801047B8 *data);
extern void fn_801042EC(Obj_801047B8 *obj, Data_801047B8 *data);
extern void fn_8010439C(Obj_801047B8 *obj, Data_801047B8 *data);
extern void fn_80104654(Obj_801047B8 *obj, Data_801047B8 *data);
extern void fn_80104738(Data_801047B8 *data);
extern void fn_801700B4(Model_801047B8 *model, s32 *out);
extern void fn_80187210(Vec_801047B8 *v, s32 a);
extern void fn_800B76DC(s32 a);
extern void fn_800B739C(void);
extern s32 fn_80129684(const char *name);
extern void fn_80128CEC(s32 sound, s32 a);
extern void fn_801295E8(s32 sound, f32 volume);
extern void fn_800680EC(const char *name);
extern void fn_800CC6B8(s32 a);

static inline void set_801047B8(Vec_801047B8 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void copy_801047B8(Vec_801047B8 *d, const Vec_801047B8 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_801047B8(void) {
    Obj_801047B8 *obj;
    Data_801047B8 *data;
    Vec_801047B8 pos;
    s32 h;
    f32 z;

    fn_801034C4();
    obj = fn_800AE5E0("trainboss");
    data = obj->data;
    data->id = *obj->model->id;
    fn_8016FFF0(obj->model, data->mtx);
    lbl_8026C430 = 0.0f;
    fn_80100814();
    fn_800043BC(lbl_8026BE9C, *obj->model->id);
    fn_800AED80(obj);
    fn_800AF234(obj);
    fn_800AF360(obj);
    fn_800AF430(obj);
    data->unk40 = 1;
    fn_80186980(data);
    set_801047B8(&data->vel, 0.0f, -5000.0f, 0.0f);
    data->speed = *fn_800AE1D0(obj, "speed", 0);
    data->speed = 200.0f;
    data->unkB7C = 800.0f;
    data->unkB84 = 1;
    fn_801039F4(obj, data);
    fn_80103A9C(obj, data);
    fn_801041BC(obj, data);
    fn_80103B18(obj, data);
    fn_80103D30(obj, data);
    fn_801042EC(obj, data);
    fn_8010439C(obj, data);
    fn_80104654(obj, data);
    fn_80104738(data);
    fn_801700B4(data->engine->model, &h);
    copy_801047B8(&pos, &data->engine->model->pos);
    fn_80187210(&pos, h);
    data->unkE30 = pos.x;
    lbl_8026AAC0 = 0;
    data->unkED8 = -1;
    data->unkEDC = -1;
    lbl_8026AACC = -1;
    z = lbl_8026C438->unk2FC;
    lbl_8026AAC4 = 0;
    lbl_8026AAC8 = 0;
    lbl_8026AAD0 = 0;
    lbl_8026C414 = 0;
    lbl_8026C420 = 0;
    lbl_8026C410 = z;
    lbl_8026C40C = z;
    lbl_8026C424 = 0;
    lbl_8026C428 = lbl_801CE958[0];
    lbl_8026AAD4 = 3;
    lbl_8026C434 = 0.0f;
    fn_800B76DC(1);
    fn_800B739C();
    fn_80128CEC(fn_80129684("trainboss.sfx_brakesscreech"), 1);
    fn_801295E8(fn_80129684("trainboss.sfx_brakesscreech"), 0.0f);
    fn_800680EC("HonkyTonk3");
    fn_800CC6B8(1);
}
