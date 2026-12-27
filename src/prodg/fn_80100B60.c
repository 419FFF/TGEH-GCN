#include "common.h"

typedef struct Obj_80100B60 {
    u8 pad0[0x2C];
    void *model;
    f32 rangeX;
    f32 rangeY;
    u8 pad38[8];
    f32 pos[3];
} Obj_80100B60;

typedef struct Bob_80100B60 {
    f32 time;
    f32 amp;
    f32 period;
    u8 padC[4];
    Obj_80100B60 *obj;
    f32 pos[3];
    u8 pad20[0xC];
    f32 speed;
} Bob_80100B60;

typedef struct Owner_80100B60 {
    u8 pad0[0xB7C];
    f32 maxSpeed;
} Owner_80100B60;

extern f32 lbl_8026A710;
extern void fn_80186980(f32 (*)[4]);
extern void fn_801863F8(f32 *, f32);
extern f32 fn_80185710(f32);
extern void fn_80133F68();
extern void fn_80187210(f32 *, f32 (*)[4]);
extern void fn_80069614(f32 (*)[4], f32 *, f32 *);
extern void fn_8016FB30(void *, f32 (*)[4], s32);
static inline void copy_80100B60(f32 *d, const f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }

void fn_80100B60(Owner_80100B60 *owner, Bob_80100B60 *bob) {
    f32 mtx[4][4];
    f32 rot[4];
    f32 pos[3];
    f32 t;
    Obj_80100B60 *obj;

    fn_80186980(mtx);
    copy_80100B60(mtx[3], bob->pos);
    fn_801863F8(mtx[2], -1.0f);
    fn_801863F8(mtx[0], -1.0f);
    bob->time += lbl_8026A710;
    t = bob->amp * fn_80185710(2.0f * bob->time * 3.142f / bob->period);
    t *= bob->speed / owner->maxSpeed;
    fn_80133F68(rot, 0, sizeof(rot));
    rot[2] = 1.0f;
    obj = bob->obj;
    copy_80100B60(pos, obj->pos);
    pos[1] -= obj->rangeY;
    if (t > 0.0f) {
        pos[0] -= obj->rangeX;
    } else {
        pos[0] += obj->rangeX;
    }
    rot[3] = t;
    fn_80187210(pos, mtx);
    fn_80069614(mtx, rot, pos);
    fn_8016FB30(bob->obj->model, mtx, 0);
}
