#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3063C;

typedef struct {
    f32 x, y, z, w;
} Vec4_3063C;

typedef struct {
    s32 start;
    s32 end;
    f32 speed;
} Params3063C;

typedef struct {
    u8 pad0[0x64];
    u8 anim[0x84];
    f32 yaw;
    u8 padEC[4];
    Vec3063C pos;
} Obj3063C;

typedef struct {
    s32 state;
    f32 mtx[16];
    u8 pad44[0x4C];
    f32 velY;
    u8 pad94[0x100];
    s32 unk194;
    u8 pad198[0x198];
    s32 step;
    Params3063C *params;
    s32 endFrame;
    Vec3063C from;
    Vec3063C to;
    Vec3063C saved;
    f32 startFrame;
    u8 pad364[4];
    f32 savedYaw;
    u8 pad36C[0xB0];
    s32 unk41C;
    f32 unk420;
} State3063C;

typedef struct {
    s32 type;
    Vec3063C vel;
    f32 value;
    f32 min;
    f32 max;
    u8 pad1C[0x18];
    s32 flags;
    u8 pad38[0x44];
    f32 height;
    u8 pad80[0x54];
    s32 unkD4;
    u8 padD8[0x4C];
    f32 unk124;
    u8 pad128[4];
    void (*callback)(void);
    void *context;
    u8 pad134[4];
} Query3063C;

typedef struct {
    f32 unk0;
    u8 pad4[0x14];
} Entry3063C;

typedef struct {
    u8 pad0[0xC];
    u32 count;
    Entry3063C *entries;
} Level3063C;

extern Level3063C *lbl_8026BEAC;
extern s32 lbl_8026BEC0;
extern s32 lbl_8026C17C;
extern s32 lbl_8026C228;
extern u32 lbl_8026A70C;
extern f32 lbl_8026A710;
extern Vec3063C lbl_801F0C58;
extern u8 lbl_801F1094[];
extern s32 fn_80003E3C(void *);
extern void fn_80023F64(void);
extern void fn_8006E56C(void *, void *, void *);
extern s32 fn_800AE1D0(void *, const char *, int);
extern void fn_800B39CC(void *, int, int, int, f32, f32);
extern f32 fn_800B3A64(void *);
extern s32 fn_800B3AC8(void *);
extern void *fn_80133F68(void *, int, u32);
extern void fn_80185E34(void *, void *, void *);
extern void fn_801863D0(void *, f32);
extern void fn_80185D18(void *, void *);

static inline void vecCopy3063C(Vec3063C *dst, Vec3063C *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_8003063C(Obj3063C *obj, State3063C *self) {
    Vec4_3063C delta;
    Query3063C query;
    f32 frame;
    f32 t;
    f32 oldY;
    f32 dy;

    frame = fn_800B3A64(obj->anim);

    switch (self->step) {
    case 0:
        t = (frame - self->startFrame) / ((f32)self->endFrame - self->startFrame);
        fn_80185E34(&delta, &self->from, &self->to);
        fn_801863D0(&delta, t);
        fn_80185D18(&delta, &self->to);
        vecCopy3063C(&obj->pos, (Vec3063C *)&delta);
        t *= self->to.y - self->from.y;
        obj->yaw = self->savedYaw - t;

        if (!fn_800B3AC8(obj->anim) && lbl_8026BEAC->entries[lbl_8026C17C].unk0 == 0.0f) {
            self->step = 1;
            fn_800B39CC(obj->anim, 1, self->endFrame, self->params->end, self->params->speed, 0.0f);
        }

        self->velY += lbl_8026A710 * -4000.0f;
        if (self->velY < -3000.0f) {
            self->velY = -3000.0f;
        }
        oldY = self->mtx[13];
        fn_80133F68(&query, 0, sizeof(query));
        query.type = 0x79;
        query.unk124 = 0.76794493f;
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
        if ((query.flags & 0x480) && (lbl_8026C228 != 5 || !fn_80003E3C(obj))) {
            vecCopy3063C(&obj->pos, &self->saved);
            obj->yaw = self->savedYaw;
            self->unk41C = (query.flags >> 10) & 1;
            self->unk420 = query.height;
            self->state = 0x4C;
            return;
        }
        if (query.flags & 2) {
            self->velY = 0.0f;
            if (self->unk194) {
                vecCopy3063C(&obj->pos, &self->saved);
                obj->yaw = self->savedYaw;
                self->unk41C = fn_800AE1D0(obj, "AnimationFramesDie", 0);
                self->state = 0x1E;
            }
        } else {
            dy = self->mtx[13] - oldY;
            if (self->velY < lbl_8026A710 * -4000.0f * 10.0f && dy > self->velY * lbl_8026A710) {
                self->velY = dy * lbl_8026A70C;
            }
            if (dy < lbl_8026A710 * -200.0f) {
                self->state = 2;
                vecCopy3063C(&obj->pos, &self->saved);
                obj->yaw = self->savedYaw;
                return;
            }
        }
        break;
    case 1:
        self->state = 2;
        vecCopy3063C(&obj->pos, &self->saved);
        obj->yaw = self->savedYaw;
        self->velY = 0.0f;
        break;
    }
}
