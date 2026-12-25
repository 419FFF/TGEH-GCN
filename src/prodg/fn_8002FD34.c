#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec2FD34;

typedef enum {
    STEP_2FD34_0,
    STEP_2FD34_1,
    STEP_2FD34_2
} Step2FD34;

typedef struct {
    s32 start;
    s32 end;
    f32 speed;
} Params2FD34;

typedef struct {
    s32 handle;
    Step2FD34 step;
    Params2FD34 *params;
} Sound2FD34;

typedef struct {
    u8 pad0[0x18];
    u16 start;
    u16 end;
    f32 speed;
} Anim2FD34;

typedef struct {
    u8 pad0[0x10];
    Anim2FD34 **anims;
} Model2FD34;

typedef struct {
    s32 state;
    f32 mtx[16];
    u8 pad44[0x4C];
    f32 velY;
    u8 pad94[0x130];
    s32 unk1C4;
    u8 pad1C8[0x4C];
    f32 unk214;
    u8 pad218[0x18];
    void *unk230;
    u8 pad234[0xFC];
    Sound2FD34 sound;
    u8 pad33C[0x30];
    s32 unk36C;
    s32 unk370;
    u8 pad374[0xA8];
    s32 unk41C;
    f32 unk420;
} State2FD34;

typedef struct {
    s32 type;
    Vec2FD34 vel;
    f32 value;
    f32 min;
    f32 max;
    u8 pad1C[0x18];
    s32 flags;
    u8 pad38[0x44];
    f32 height;
    u8 pad80[0x54];
    s32 unkD4;
    u8 padD8[0x54];
    void (*callback)(void);
    void *context;
    u8 pad134[4];
} Query2FD34;

typedef struct {
    f32 unk0;
    u8 pad4[0xC];
    s16 unk10;
    u8 pad12[6];
} Entry2FD34;

typedef struct {
    u8 pad0[0xC];
    u32 count;
    Entry2FD34 *entries;
} Level2FD34;

extern Level2FD34 *lbl_8026BEAC;
extern s32 lbl_8026BEC0;
extern s32 lbl_8026C168;
extern s32 lbl_8026C16C;
extern s32 lbl_8026C17C;
extern s32 lbl_8026C228;
extern u32 lbl_8026A70C;
extern f32 lbl_8026A710;
extern Vec2FD34 lbl_801F0C58;
extern u8 lbl_801F1094[];
s32 fn_80003E3C(void *);
s32 fn_80022CDC(void *, void *);
s32 fn_80022EC0(void *, void *, int);
void fn_80023158(void *);
void fn_80023F64(void);
void fn_8002FCCC(void *, void *);
void fn_8006E56C(void *, void *, void *);
void *fn_800AE1D0(void *, const char *, int);
void fn_800B31A8(s32, int, s32, s32, f32, f32);
s32 fn_800B3568(s32);
s32 fn_800B3824(s32);
void fn_800B39CC(void *, int, u16, u16, f32, f32);
f32 fn_800B3A64(void *);
void fn_800B3A9C(void *, f32);
s32 fn_800B3AC8(void *);
void *fn_80133F68(void *, int, u32);
void fn_80170440(void *, s32);

void fn_8002FD34(u8 *obj, State2FD34 *self)
{
    Sound2FD34 *sound = &self->sound;
    s32 changed;
    u32 i;
    f32 oldY;
    f32 dy;
    Query2FD34 query;

    switch (sound->step) {
    case STEP_2FD34_0:
        if (fn_800B3824(sound->handle)) {
            f32 frame = fn_800B3A64(obj + 0x64);
            Anim2FD34 *anim = (*(Model2FD34 **)(obj + 0x84))->anims[0];

            fn_800B39CC(obj + 0x64, 1, anim->start, anim->end, anim->speed, 0.0f);
            fn_800B3A9C(obj + 0x64, frame);
            sound->step = STEP_2FD34_1;
        }
        break;
    case STEP_2FD34_1:
        if (!fn_800B3AC8(obj + 0x64)) {
            Params2FD34 *params = sound->params;

            if (params) {
                fn_800B31A8(sound->handle, 1, params->start, params->end, params->speed, 0.0f);
            } else {
                fn_800B31A8(sound->handle, 1, 0, 0xFFFF, 24.0f, 0.0f);
            }
            sound->step = STEP_2FD34_2;
        }
        break;
    case STEP_2FD34_2:
        if (!fn_800B3568(sound->handle)) {
            fn_8002FCCC(obj, self);
            self->state = 2;
            self->velY = 0.0f;
            return;
        }
        break;
    }

    changed = 0;
    if (lbl_8026BEAC->entries[lbl_8026C168].unk10) {
        self->unk370 = 0;
        self->unk36C = 0;
        self->state = 4;
        changed = 1;
        *(f32 *)&self->unk41C = 1.0f;
    }
    if (lbl_8026BEAC->entries[lbl_8026C16C].unk10 && self->state != 0x1B && self->unk214 == 0.0f) {
        self->state = 0x1A;
        self->unk41C = 1;
        changed = 1;
    }
    if (lbl_8026BEAC->entries[lbl_8026C17C].unk10) {
        changed = 1;
        self->state = 0x18;
    }
    if (fn_80022EC0(obj, self, 0)) {
        changed = 1;
    }
    if (fn_80022CDC(obj, self)) {
        changed = 1;
    }
    if (changed) {
        fn_8002FCCC(obj, self);
        return;
    }

    fn_80023158(obj);
    for (i = 0; i < lbl_8026BEAC->count; i++) {
        if (lbl_8026BEAC->entries[i].unk0 != 0.0f) {
            fn_800AE1D0(obj, "AnimationFramesStand", 0);
            fn_8002FCCC(obj, self);
            self->velY = 0.0f;
            self->state = 2;
            return;
        }
    }

    self->velY += lbl_8026A710 * -4000.0f;
    if (self->velY < -3000.0f) {
        self->velY = -3000.0f;
    }
    oldY = self->mtx[13];
    fn_80133F68(&query, 0, sizeof(query));
    query.type = 0x59;
    query.callback = fn_80023F64;
    query.context = lbl_801F1094;
    query.value = 30.0f;
    query.vel.y = self->velY * lbl_8026A710;
    query.min = lbl_801F0C58.x * 0.4f + 5.0f;
    query.max = lbl_801F0C58.z * 0.4f + 5.0f;
    fn_8006E56C(obj, self->mtx, &query);
    if (query.unkD4) {
        lbl_8026BEC0 = query.unkD4;
    }
    if (query.flags & 2) {
        self->velY = 0.0f;
    }
    if ((query.flags & 0x480) && (lbl_8026C228 != 5 || !fn_80003E3C(obj))) {
        self->unk41C = (query.flags >> 10) & 1;
        self->unk420 = query.height;
        self->state = 0x4C;
        fn_80170440(self->unk230, 0);
        self->unk1C4 = 0;
    }
    dy = self->mtx[13] - oldY;
    if (self->velY < lbl_8026A710 * -4000.0f * 10.0f && dy > self->velY * lbl_8026A710) {
        self->velY = dy * lbl_8026A70C;
    }
}
