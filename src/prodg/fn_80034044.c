#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec34044;

typedef struct {
    f32 x, y, z, w;
} Vec4_34044;

typedef struct {
    f32 m[4][4];
} Mtx34044;

typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    u8 pad3C[0xA8];
    Vec34044 pos;
    u8 padF0[4];
    f32 unkF4;
} Obj34044;

typedef struct {
    s32 state;
    f32 mtx[16];
    u8 pad44[0x48];
    Vec34044 vel;
    u8 pad98[0x12C];
    s32 unk1C4;
    u8 pad1C8[0x14];
    s32 unk1DC;
    s32 unk1E0;
    u8 pad1E4[0x4C];
    void *unk230;
    u8 pad234[0xFC];
    s32 unk330;
    u8 pad334[4];
    f32 unk338;
    f32 unk33C;
    f32 unk340;
    u8 pad344[8];
    Vec34044 unk34C;
    u8 pad358[0xC4];
    s32 unk41C;
    f32 unk420;
} State34044;

typedef struct {
    s32 type;
    Vec34044 vel;
    f32 value;
    u8 pad14[0x20];
    s32 flags;
    u8 pad38[0x40];
    f32 unk78;
    f32 height;
    u8 pad80[0x10];
    Mtx34044 unk90;
    s32 unkD0;
    s32 unkD4;
    u8 padD8[0x58];
    void *context;
    u8 pad134[4];
} Query34044;

typedef struct {
    u8 pad[0xC];
} Entry34044;

typedef struct {
    Entry34044 entries[201];
    s32 count;
} List34044;

extern List34044 lbl_801F1094;
extern Mtx34044 lbl_8020AB7C;
extern f32 lbl_8026A710;
extern s32 lbl_8026BEC0;
extern s32 lbl_8026BEC4;
extern s32 lbl_8026C228;
extern s32 fn_80003E3C(void *);
extern void fn_80022588(void *, Vec4_34044 *);
extern void fn_80022C34(const char *);
extern void fn_8002496C(void *, void *, void *, f32, f32, int);
extern void fn_8006E56C(void *, void *, void *);
extern void fn_80128CB0(void *, void *, int);
extern void *fn_80129684(const char *);
extern void *fn_80133F68(void *, int, u32);
extern void fn_80170440(void *, s32);
extern f32 fn_80185674(f32);
extern void fn_80185D18(void *, void *);
extern void fn_80186448(void *, void *, f32);
extern s32 fn_80187210(void *, void *);

static inline void vecZero34044(Vec34044 *v) {
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
}

static inline void vecCopy34044(Vec34044 *dst, Vec34044 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_80034044(Obj34044 *obj, State34044 *self, Query34044 *query) {
    Vec4_34044 vel;
    Vec4_34044 pos;
    f32 len;
    s32 i;

    self->vel.y += lbl_8026A710 * -4000.0f;
    if (self->vel.y < -3000.0f) {
        self->vel.y = -3000.0f;
    }

    vecZero34044((Vec34044 *)&vel);
    fn_80186448(&vel, (u8 *)self + 0x24, (self->unk338 * 2.0f + self->unk33C * self->unk340) * lbl_8026A710);

    if (self->unk330) {
        List34044 *list;

        vecCopy34044((Vec34044 *)&pos, &obj->pos);
        list = &lbl_801F1094;
        fn_80187210(&pos, self->mtx);
        fn_80185D18(&pos, &vel);
        len = fn_80185674(obj->unk30 * obj->unk30 + obj->unk38 * obj->unk38);
        for (i = 0; i != list->count; i++) {
            fn_8002496C(&list->entries[i], &self->unk34C, &pos, len, obj->unkF4, 3);
        }
    }

    fn_80133F68(query, 0, sizeof(Query34044));
    query->type = 0x15B;
    vecCopy34044(&query->vel, (Vec34044 *)&vel);
    query->value = 30.0f;
    query->vel.y += self->vel.y * lbl_8026A710;
    query->context = &lbl_801F1094;
    fn_8006E56C(obj, self->mtx, query);

    lbl_8026BEC0 = query->unkD4;
    lbl_8026BEC4 = query->unkD0;
    lbl_8020AB7C = query->unk90;

    self->unk1E0 = 0;
    if (query->flags & 0x10) {
        if (query->unk78 > obj->unk34 * 2.0f / 3.0f) {
            self->unk1E0 = 1;
            pos.x = obj->pos.x;
            pos.z = obj->pos.z;
            ((void (*)(void *, void *))fn_80187210)(&pos, self->mtx);
            pos.y = query->height;
            fn_80022588(obj, &pos);
        }
        if (self->vel.y <= 0.0f && query->unk78 > obj->unk34 * 1.5f) {
            self->state = 0x10;
            fn_80170440(self->unk230, 0);
            self->unk1C4 = 0;
            fn_80022C34("SFX_SlideAttack");
            return;
        }
    }

    if ((query->flags & 0x200) && query->height - self->mtx[13] > 0.0f) {
        if (!self->unk1DC) {
            fn_80128CB0(fn_80129684("plopintoswamp"), obj, 0);
            vecZero34044(&self->vel);
        }
        self->unk1DC = 1;
        if (self->vel.y < 0.0f) {
            self->state = 2;
            fn_80022C34("SFX_SlideAttack");
            return;
        }
    } else {
        self->unk1DC = 0;
    }

    if ((query->flags & 0x480) && (lbl_8026C228 != 5 || !fn_80003E3C(obj))) {
        self->unk41C = (query->flags >> 10) & 1;
        self->unk420 = query->height;
        self->state = 0x4C;
        fn_80022C34("SFX_SlideAttack");
    }
}
