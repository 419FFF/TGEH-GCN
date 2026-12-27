#include "common.h"

typedef struct {
    f32 m[16];
} Mtx_95A4;

typedef struct {
    f32 x, y, z, w;
} Vec4_95A4;

typedef struct {
    u8 pad0[0x2C];
    s32 *unk2C;
} Model_95A4;

typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x1A];
    Model_95A4 *model;
} Obj_95A4;

typedef struct {
    u8 pad0[0xD8];
    void *unkD8;
} World_95A4;

typedef struct {
    Obj_95A4 *obj;
    f32 time;
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 pad14[0x10];
    u8 active;
    u8 pad25[0x13];
    s32 sound;
    s32 holder;
    s32 unk40;
} Bomb_95A4;

extern Bomb_95A4 lbl_801EE340;
extern World_95A4 *lbl_8026C5E4;
extern Obj_95A4 *lbl_8026BE9C;
extern f32 lbl_8026BE94;
void fn_8006EC48(Obj_95A4 *, const char *);
void fn_8016EFA4(Model_95A4 *, s32);
void fn_8016F350(void *, Model_95A4 *, int);
void fn_8016FFF0(Model_95A4 *, Mtx_95A4 *);
void fn_800930C0(Model_95A4 *, int, f32);
void fn_80187210(Vec4_95A4 *, Mtx_95A4 *);
s32 fn_8011B348(Model_95A4 *);
void fn_8005A6B4(f32 *, s32, Vec4_95A4 *, f32);
f32 *fn_800AE1D0(Obj_95A4 *, const char *, int);
void fn_8018702C(f32 *, Mtx_95A4 *);
s32 fn_80129604(Obj_95A4 *, const char *);
void fn_80128CEC(s32, int);
void fn_801295E8(s32, f32);
void fn_80009518(Bomb_95A4 *);

static inline void copy_95A4(f32 *d, const f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_800095A4(Obj_95A4 *obj)
{
    Mtx_95A4 mtx;
    Mtx_95A4 playerMtx;
    Vec4_95A4 pos;

    fn_8006EC48(obj, "collisionbound");
    lbl_801EE340.obj = obj;
    fn_8016EFA4(obj->model, *obj->model->unk2C);
    fn_8016F350(lbl_8026C5E4->unkD8, obj->model, 8);
    fn_8016FFF0(obj->model, &mtx);
    obj->flags |= 0x80;
    fn_800930C0(obj->model, 1, 1.0f);
    copy_95A4(&pos.x, (f32 *)((char *)obj + 0xE4));
    fn_80187210(&pos, &mtx);
    fn_8005A6B4(&lbl_801EE340.velX, fn_8011B348(obj->model), &pos, 200.0f);
    if (lbl_801EE340.holder != 0) {
        lbl_801EE340.active = 1;
        lbl_801EE340.velX = 0.0f;
        lbl_801EE340.velY = *fn_800AE1D0(lbl_8026BE9C, "ThrowBombYVel", 0);
        lbl_801EE340.velZ = *fn_800AE1D0(lbl_8026BE9C, "ThrowBombZVel", 0);
        fn_8016FFF0(lbl_8026BE9C->model, &playerMtx);
        fn_8018702C(&lbl_801EE340.velX, &playerMtx);
    } else {
        lbl_801EE340.velX = 0.0f;
        lbl_801EE340.active = 1;
        lbl_801EE340.velY = 20.0f;
        lbl_801EE340.velZ = 0.0f;
    }
    lbl_801EE340.time = lbl_8026BE94 + 3.0f;
    lbl_801EE340.sound = fn_80129604(obj, "fizz");
    fn_80128CEC(lbl_801EE340.sound, 1);
    fn_801295E8(lbl_801EE340.sound, 0.0f);
    lbl_801EE340.unk40 = 0;
    fn_80009518(&lbl_801EE340);
}
