#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3_380FC;

typedef struct {
    f32 x, z;
    f32 len;
} Dir_380FC;

typedef struct {
    u8 pad0[0x8C];
    f32 unk8C;
    u8 pad90[4];
    f32 unk94;
    u8 pad98[0x298];
    Dir_380FC dir;
    s32 unk33C;
    u8 pad340[4];
    s32 loop;
    s32 sound1;
    s32 sound2;
    s32 sound3;
    u8 pad354[4];
    f32 time;
} State_380FC;

extern Vec3_380FC lbl_801F0C58;
extern s32 lbl_8026BE9C;
extern f32 lbl_8026BE94;
void *fn_800AE1D0(void *, const char *, s32);
void fn_800B39CC(void *, s32, s32, s32, f32, f32);
f32 fn_80186040(Dir_380FC *);
void fn_801863B4(Dir_380FC *, f32);
void fn_80023C8C(State_380FC *, f32 *, Vec3_380FC *, s32, f32);
s32 fn_80129604(s32, const char *);
s32 fn_80129684(const char *);
void fn_801295B8(s32, f32);
void fn_801295E8(s32, f32);
void fn_80128CEC(s32, s32);

typedef struct {
    s32 start;
    s32 count;
    f32 end;
} Range_380FC;

void fn_800380FC(char *obj, State_380FC *self)
{
    Range_380FC *range;

    range = (Range_380FC *)fn_800AE1D0(obj, "AnimationFramesFalling", 0);
    fn_800B39CC(obj + 0x64, 2, range->start, range->count, range->end, 0.2f);
    self->dir.x = self->unk8C;
    self->dir.z = self->unk94;
    self->dir.len = fn_80186040(&self->dir);
    fn_801863B4(&self->dir, 1.0f / self->dir.len);
    self->unk33C = 0;
    fn_80023C8C(self, (f32 *)(obj + 0xF0), &lbl_801F0C58, 0, 0.2f);
    self->loop = fn_80129604(lbl_8026BE9C, "fallingloop");
    self->time = lbl_8026BE94 + 3.0f;
    self->sound1 = fn_80129684("ExtraSFX.FallSound01");
    self->sound2 = fn_80129684("ExtraSFX.FallSound02");
    self->sound3 = fn_80129684("ExtraSFX.FallSound03");
    fn_801295B8(self->sound1, 1.0f);
    fn_801295B8(self->sound2, 1.05f);
    fn_801295B8(self->sound3, 0.95f);
    fn_801295E8(self->sound1, 1.0f);
    fn_801295E8(self->sound2, 0.5f);
    fn_801295E8(self->sound3, 0.25f);
    fn_80128CEC(self->sound1, 0);
    fn_80128CEC(self->sound2, 0);
    fn_80128CEC(self->sound3, 0);
}
