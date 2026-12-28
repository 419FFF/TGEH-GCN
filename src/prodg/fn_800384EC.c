#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3_384EC;

typedef struct {
    f32 unk0;
    s32 unk4;
    f32 unk8;
    u8 padC[0x18];
    f32 unk24;
} Path_384EC;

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
    u8 pad1E4[0xA8];
    s32 unk28C;
    s32 unk290;
    u8 pad294[0x9C];
    s32 unk330;
    u8 pad334[0x40];
    s32 unk374;
    f32 unk378;
    f32 unk37C;
    u8 pad380[4];
    f32 unk384;
} State_384EC;

extern Vec3_384EC lbl_801F0C58;
extern f32 lbl_8026BE94;
extern s32 lbl_8026B8EC;
extern s32 lbl_8026BEB0;
char *fn_800AE6A4(void *, const char *);
void fn_80023C8C(State_384EC *, Vec3_384EC *, Vec3_384EC *, s32, f32);
void fn_800226E0(char *);
void fn_80022628(char *);
void fn_800B33BC(s32);
void fn_800B31A8(s32, s32, s32, s32, f32, f32);
void fn_8002456C(char *, s32);

static inline void copy_384EC(Vec3_384EC *d, const f32 *s)
{
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

void fn_800384EC(char *obj, State_384EC *self)
{
    char *prop;
    Path_384EC *path;
    Vec3_384EC end;
    Vec3_384EC start;

    self->min = lbl_801F0C58.x * 0.4f + 5.0f;
    self->max = lbl_801F0C58.z * 0.4f + 5.0f;
    prop = fn_800AE6A4(obj, "CollisionBound");
    copy_384EC(&end, (f32 *)(prop + 0x54));
    copy_384EC(&start, (f32 *)(obj + 0xF0));
    fn_80023C8C(self, &start, &end, 0, 0.1f);
    self->unk330 = 1;
    path = (Path_384EC *)((char *)self + 0x164);
    path->unk8 = 0.0f;
    path->unk0 = 0.0f;
    path->unk4 = -1;
    self->unk1D8 = -1;
    path->unk24 = lbl_8026BE94;
    self->unk374 = 1;
    self->unk94 = 0.0f;
    self->unk8C = 0.0f;
    self->unk384 = 0.0f;
    self->unk378 = 1.0f;
    self->unk37C = -1.0f;
    self->unk1A0 = 0;
    self->unk1A4 = 0;
    self->unk1E0 = 0;
    fn_800226E0(obj);
    fn_80022628(obj);
    self->state = 0x4B;
    fn_800B33BC(self->unk290);
    fn_800B31A8(self->unk28C, 1, 0, 0xFFFF, 24.0f, 0.0f);
    lbl_8026B8EC = 1;
    lbl_8026BEB0 = 1;
    fn_8002456C(obj, 1);
}
