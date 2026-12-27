#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3_2688C;

typedef struct {
    f32 unk0;
    s32 unk4;
    f32 unk8;
    u8 padC[0x18];
    f32 unk24;
} Path_2688C;

typedef struct {
    s32 state;
    u8 pad4[0x80];
    f32 min;
    f32 max;
    f32 unk8C;
    u8 pad90[4];
    f32 unk94;
    u8 pad98[0x108];
    s32 unk1A0;
    s32 unk1A4;
    u8 pad1A8[0x30];
    s32 unk1D8;
    u8 pad1DC[4];
    s32 unk1E0;
    u8 pad1E4[0x150];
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
} State_2688C;

extern Vec3_2688C lbl_801F0C58;
extern f32 lbl_8026BE94;
char *fn_800AE6A4(void *, const char *);
void fn_80023C8C(State_2688C *, Vec3_2688C *, Vec3_2688C *, s32, f32);
void fn_800226E0(char *);

static inline void copy_2688C(Vec3_2688C *d, const f32 *s)
{
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

void fn_8002688C(char *obj, State_2688C *self)
{
    char *prop;
    Path_2688C *path;
    Vec3_2688C end;
    Vec3_2688C start;

    self->min = lbl_801F0C58.x * 0.4f + 5.0f;
    self->max = lbl_801F0C58.z * 0.4f + 5.0f;
    prop = fn_800AE6A4(obj, "CollisionBound");
    copy_2688C(&end, (f32 *)(prop + 0x54));
    copy_2688C(&start, (f32 *)(obj + 0xF0));
    fn_80023C8C(self, &start, &end, 0, 0.1f);
    self->unk338 = 0;
    self->unk334 = 1;
    path = (Path_2688C *)((char *)self + 0x164);
    path->unk8 = 0.0f;
    path->unk0 = 0.0f;
    path->unk4 = -1;
    self->unk1D8 = -1;
    path->unk24 = lbl_8026BE94;
    self->unk380 = 0;
    self->unk398 = 0;
    self->unk1A0 = 0;
    self->unk1A4 = 0;
    self->unk1E0 = 0;
    self->unk37C = 1;
    self->unk384 = 1.0f;
    self->unk388 = -1.0f;
    self->unk94 = 0.0f;
    self->unk8C = 0.0f;
    self->unk390 = 0.0f;
    self->unk394 = 0.0f;
    fn_800226E0(obj);
    self->state = 3;
}
