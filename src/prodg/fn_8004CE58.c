#include "common.h"

typedef struct { float x, y, z, w; } Vec_4CE58;
typedef struct { float m[4][4]; } Mtx_4CE58;
typedef struct { void *obj; int unk4; } Ent_4CE58;
typedef struct { char pad0[0xD4]; int count; Ent_4CE58 *entries; } List_4CE58;
typedef struct { char pad0[8]; List_4CE58 *list; } Anim_4CE58;
typedef struct {
    char pad0[0x2C]; void *unk2C; char pad30[0xE4 - 0x30];
    Vec_4CE58 unkE4; float unkF4_; float unkF8_;
} Src_4CE58_;
typedef struct {
    char pad0[0x2C]; void *unk2C; char pad30[0xE4 - 0x30];
    float unkE4[3]; float unkF0; float unkF4; float unkF8;
} Src_4CE58;
typedef struct {
    char pad0[0x68]; Anim_4CE58 *unk68; char pad6C[8]; float unk74; char pad78[0xA0 - 0x78];
    int unkA0; char padA4[0x134 - 0xA4]; signed char unk134; char pad135[0x140 - 0x135];
    float unk140[3]; char pad14C[0x160 - 0x14C]; float unk160; char pad164[0x184 - 0x164];
    float unk184[3]; float unk190; float unk194; float unk198;
} Dst_4CE58;
extern void fn_8016FFF0(void *, Mtx_4CE58 *);
extern void fn_80187210(Vec_4CE58 *, Mtx_4CE58 *);
extern void fn_8003F24C(Anim_4CE58 *, Vec_4CE58 *);
extern void fn_8003F294(Anim_4CE58 *, Vec_4CE58 *);
extern void fn_8003F184(Anim_4CE58 *, int, int);
extern void fn_80186174(Vec_4CE58 *);
extern float fn_80185674(float);
extern float fn_800419FC(float, float);

static inline void copy3_4CE58(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_8004CE58(Src_4CE58 *self, Dst_4CE58 *out)
{
    Mtx_4CE58 mtx;
    Vec_4CE58 pos;
    Vec_4CE58 dir;
    Vec_4CE58 facing;
    float speed;
    int i;

    out->unkA0 = 0x11;
    fn_8016FFF0(self->unk2C, &mtx);
    copy3_4CE58(&pos.x, self->unkE4);
    pos.y = 0.0f;
    fn_80187210(&pos, &mtx);
    copy3_4CE58(out->unk184, &pos.x);
    copy3_4CE58(out->unk140, &pos.x);
    fn_8003F24C(out->unk68, &pos);
    fn_8003F294(out->unk68, &pos);
    fn_8003F184(out->unk68, 1, 0);
    dir.x = mtx.m[2][0];
    dir.z = mtx.m[2][2];
    dir.y = 0.0f;
    fn_80186174(&dir);
    out->unk190 = dir.x;
    out->unk194 = dir.z;
    speed = fn_80185674(self->unkF0 * self->unkF0 + self->unkF8 * self->unkF8);
    if (speed > out->unk74) {
        out->unk198 = speed;
    } else {
        out->unk198 = out->unk74;
    }
    facing.x = mtx.m[2][0];
    facing.y = 0.0f;
    facing.z = mtx.m[2][2];
    fn_80186174(&facing);
    out->unk160 = fn_800419FC(facing.x, facing.z);
    out->unk134 = -1;
    for (i = 0; i != out->unk68->list->count; i++) {
        if (self == out->unk68->list->entries[i].obj) {
            out->unk134 = i;
            break;
        }
    }
}
