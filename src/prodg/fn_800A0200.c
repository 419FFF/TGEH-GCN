#include "common.h"

typedef struct { f32 x, y, z; } Vec3A0200;
typedef struct { f32 x, y, z, w; } Vec4A0200;
typedef struct { u8 pad0[0x20]; f32 life; u8 pad24[0x34]; } ParticleA0200;
typedef struct {
    s32 unk0;
    s32 active;
    f32 timer;
    f32 height;
    Vec3A0200 last;
} WorkA0200;
typedef struct {
    u8 pad0[0x54];
    u8 emitter[0x108];
    u32 count;
    ParticleA0200 *particles;
    u8 pad164[0x18];
    WorkA0200 *work;
} ObjA0200;
typedef struct { u8 pad0[0x30]; Vec3A0200 pos; } PlaceA0200;
typedef struct { u8 pad0[0x100]; s32 *mode; } PlayerA0200;

extern PlayerA0200 *lbl_8026BE9C;
extern signed char lbl_8026BDD8;
extern f32 fn_800A5064(Vec3A0200 *, s32 *, s32);
extern s32 fn_800A6B00(s32);
extern void fn_80186174(Vec4A0200 *);
extern void fn_8015C63C(void *, f32);
extern void fn_8009BBFC(Vec4A0200 *);
extern void fn_80170440(s32, s32);

void fn_800A0200(ObjA0200 *obj, s32 model, PlaceA0200 *place)
{
    WorkA0200 *work = obj->work;
    Vec4A0200 drift;
    Vec4A0200 spawn;
    s32 hit;
    s32 spawning = 0;
    f32 ground = fn_800A5064(&place->pos, &hit, 0);
    u32 i;

    if (lbl_8026BE9C->mode != 0
        && (*lbl_8026BE9C->mode == 0x10 || *lbl_8026BE9C->mode == 0x11 || *lbl_8026BE9C->mode == 0x12
            || *lbl_8026BE9C->mode == 0x13 || *lbl_8026BE9C->mode == 0x17 || *lbl_8026BE9C->mode == 0x16)) {
        spawning = 1;
    }
    if (hit == 0) {
        spawning = work->active;
    } else if (spawning && fn_800A6B00(hit)) {
        spawning = 0;
    }
    drift.x = place->pos.x - work->last.x;
    drift.y = 0.0f;
    drift.z = place->pos.z - work->last.z;
    if (drift.x > 0.0001f || drift.z > 0.0001f) {
        fn_80186174(&drift);
    }
    spawn.x = place->pos.x;
    spawn.y = place->pos.y + ground;
    spawn.z = place->pos.z;
    if (drift.x > 0.0001f || drift.z > 0.0001f) {
        spawn.x += drift.x * 150.0f;
        spawn.z += drift.z * 150.0f;
    }
    if (drift.x > 0.0001f || drift.z > 0.0001f) {
        spawn.x -= drift.x * 50.0f;
        spawn.z -= drift.z * 50.0f;
    }
    if (work->timer > 0.0f) {
        work->timer -= 0.025f;
        if (work->timer < 0.0f) {
            fn_8015C63C(obj->emitter, 100000.0f);
            work->timer = 0.0f;
        }
    } else if (!work->active && spawning) {
        fn_8009BBFC(&spawn);
        work->timer = 0.06f;
        work->height = place->pos.y + ground;
    } else {
        fn_8015C63C(obj->emitter, 0.0f);
    }
    work->active = spawning;
    place->pos.y = work->height;
    work->last.x = place->pos.x;
    work->last.y = place->pos.y;
    work->last.z = place->pos.z;
    for (i = 0; i < obj->count; i++) {
        if (obj->particles[i].life != 0.0f) {
            break;
        }
    }
    if (i == obj->count) {
        if (lbl_8026BDD8 >= 20) {
            fn_80170440(model, 0);
            lbl_8026BDD8 = 0;
            work->active = 0;
        } else {
            lbl_8026BDD8++;
        }
    } else {
        lbl_8026BDD8 = 0;
    }
}
