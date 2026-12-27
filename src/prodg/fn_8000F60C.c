#include "common.h"

typedef struct { f32 x, y, z; } Vec3_F60C;
typedef struct { f32 x, y, z, w; } Vec4_F60C;
typedef struct { f32 m[16]; } Mtx_F60C;
typedef struct { s32 start; s32 end; f32 speed; } Range_F60C;
typedef struct { u8 unk0[0x1A]; u16 frames; } Clip_F60C;
typedef struct { u8 unk0[0x10]; Clip_F60C **clips; } Anim_F60C;
typedef struct {
    u8 unk0[0x2C];
    void *handle;
    u8 unk30[0x26];
    u8 count;
    u8 unk57;
    void **items;
} Model_F60C;
typedef struct {
    u8 unk0[0x60C];
    f32 dirX;
    u8 unk610[4];
    f32 dirZ;
} Hero_F60C;

typedef struct {
    s32 state;
    u8 unk4[0x48];
    Range_F60C *range4C;
    u8 unk50[4];
    Range_F60C *range54;
    f32 *unk58;
    u8 unk5C[0x10];
    Hero_F60C *unk6C;
    u8 unk70[8];
    f32 unk78;
    u8 unk7C[0xC];
    f32 unk88;
    f32 unk8C;
    u8 unk90[0x14];
    s32 unkA4;
    u8 unkA8[0x91];
    u8 unk139;
    u8 unk13A[2];
    f32 unk13C;
    u8 unk140[4];
    u8 unk144[0x18];
    f32 unk15C;
    f32 unk160;
    f32 unk164;
    u8 unk168[0x20];
    f32 unk188;
    u8 unk18C[0xDC];
    f32 timer;
    Model_F60C *model;
    s32 soundId;
    s32 playing;
    s32 spawned;
    void *sound;
    f32 length;
    Anim_F60C *anim1;
    Anim_F60C *anim2;
    Anim_F60C *anim3;
    Anim_F60C *anim4;
} Work_F60C;

typedef struct {
    u8 unk0[0x24];
    u8 unk24;
    u8 unk25;
} Sub_F60C;

typedef struct {
    u8 unk0[0xC];
    s32 unkC;
    u16 flags;
    u8 unk12[0x1A];
    void *handle;
    u8 unk30[0x34];
    u8 anim[0x34];
    s32 unk98;
    u8 unk9C[0x64];
    Work_F60C *work;
    u8 unk104[0x3C];
    Sub_F60C sub;
} Obj_F60C;

typedef struct {
    s32 state;
    u8 unk4[0x418];
    f32 unk41C;
    Obj_F60C *unk420;
} PlayerWork_F60C;

typedef struct {
    u8 unk0[0x2C];
    void *handle;
    u8 unk30[0xB4];
    Vec3_F60C pos;
    Vec3_F60C up;
    u8 unkFC[4];
    PlayerWork_F60C *work;
} Player_F60C;

extern f32 lbl_8026A710;
extern Player_F60C *lbl_8026BE9C;
extern char lbl_801BC8D4[], lbl_801BC8DC[], lbl_801BC8EC[], lbl_801BC8FC[], lbl_801BC90C[], lbl_801BC91C[];

void *fn_80158AF4(s32, const char *);
void fn_8004A050(Obj_F60C *);
void fn_800B31A8(Anim_F60C *, int, int, int, f32, f32);
void fn_8015D95C(s32);
int fn_80129604(Obj_F60C *, const char *);
void fn_80128E50(int);
int fn_800B3568(Anim_F60C *);
void fn_8000F454(Obj_F60C *);
void fn_800821A0(u32, Obj_F60C *, void *, f32);
void fn_8016FFF0(void *, Mtx_F60C *);
void fn_8016FB30(void *, Mtx_F60C *, int);
void fn_8000F414(Obj_F60C *);
void fn_80082298(Obj_F60C *);
f32 fn_80003E54(Obj_F60C *);
f32 *fn_800AE1D0(Obj_F60C *, const char *, int);
void fn_801BBBA0(const char *, ...);
void fn_800044D4(Sub_F60C *, int, int, f32);
void fn_801700B4(void *, f32 **);
void fn_80187210(void *, void *);
void fn_8003F294(Hero_F60C *, void *);
void fn_8003F184(Hero_F60C *, int, int);
int fn_80049F28(Obj_F60C *);
int fn_8003FCAC(Hero_F60C *, Vec3_F60C *, f32);
void fn_800B39CC(void *, int, int, int, f32, f32);
void fn_80040B00(Hero_F60C *, int, f32, f32, f32, f32);
void fn_80040A20(Hero_F60C *, f32, f32, f32, f32, Vec3_F60C *);
int fn_8007F87C(Obj_F60C *, Obj_F60C *);
void fn_80170440(void *, int);
void fn_8007F978(void *, Obj_F60C *);
void fn_800AEEA8(Obj_F60C *);
void *fn_80169B28(void *, int, int, int);
void *fn_80159870(s32, void *);
void fn_8016F5D4(void *, void *);
void fn_8015D940(s32);
void fn_80128CEC(int, int);
void fn_80050114(Obj_F60C *, void *);
int fn_8004A7D4(Obj_F60C *, void *, Hero_F60C *);
f32 fn_800419FC(f32, f32);
void fn_80049A04(Obj_F60C *, void *);
void fn_80186B8C(Mtx_F60C *, Mtx_F60C *);
void fn_80186A68(Mtx_F60C *, Mtx_F60C *, Mtx_F60C *);
int fn_801616D0(Vec4_F60C *, Mtx_F60C *, Vec4_F60C *);
int fn_80003E3C(Player_F60C *);

static inline void CopyVec_F60C(Vec3_F60C *d, Vec3_F60C *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void SetVec_F60C(Vec4_F60C *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void CopyMtx_F60C(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

static inline void StartSound_F60C(Obj_F60C *obj, Work_F60C *work)
{
    fn_8015D940(work->soundId);
    fn_80128CEC(fn_80129604(obj, lbl_801BC8DC), 1);
    work->playing = 1;
}

static inline void StopSound_F60C(Obj_F60C *obj, Work_F60C *work)
{
    if (work->playing) {
        fn_8015D95C(work->soundId);
        fn_80128E50(fn_80129604(obj, lbl_801BC8DC));
        work->playing = 0;
    }
}

void fn_8000F60C(Obj_F60C *obj)
{
    Mtx_F60C mtx;
    Work_F60C *work = obj->work;

    if (work->sound == (void *)-1)
        work->sound = fn_80158AF4(obj->unk98, lbl_801BC8D4);

    switch (work->state) {
    case 1:
        fn_8004A050(obj);
        fn_800B31A8(work->anim1, 1, 0, 0xFFFF, 24.0f, 0.2f);
        work->state = 2;
        work->length = (f32)(s32)work->anim1->clips[0]->frames / 24.0f;
        StopSound_F60C(obj, work);
        break;
    case 2:
        if (!fn_800B3568(work->anim1)) {
            fn_8000F454(obj);
            fn_800B31A8(work->anim2, 2, 0, 0xFFFF, 24.0f, 0.0f);
            work->state = 3;
            work->timer = 2.5f;
            fn_800821A0(0xFF00FF00, obj, work->sound, 2.5f);
        } else {
            fn_8016FFF0(obj->handle, &mtx);
            mtx.m[13] -= lbl_8026A710 / work->length * work->unk88;
            fn_8016FB30(obj->handle, &mtx, 1);
        }
        break;
    case 3:
        work->timer -= lbl_8026A710;
        if (work->timer <= 0.0f) {
            fn_800B31A8(work->anim3, 1, 0, 0xFFFF, 24.0f, 0.2f);
            work->state = 4;
            fn_8000F414(obj);
            work->length = (f32)(s32)work->anim3->clips[0]->frames / 24.0f;
        } else {
            Sub_F60C *sub = &obj->sub;

            if (sub->unk24) {
                f32 t;
                f32 *prop;

                sub->unk24 = 0;
                fn_80082298(obj);
                t = fn_80003E54(obj);
                prop = fn_800AE1D0(obj, lbl_801BC8EC, 2);
                *prop -= t;
                fn_801BBBA0(lbl_801BC8FC, obj->unkC, *prop);
                if (*prop <= 0.1f)
                    work->state = 5;
                else
                    fn_800044D4(sub, 1, 1, 1.0f);
            }
        }
        break;
    case 4: {
        int r = fn_800B3568(work->anim3);

        if (!r) {
            f32 *p;

            work->state = r;
            fn_801700B4(lbl_8026BE9C->handle, &p);
            CopyVec_F60C((Vec3_F60C *)&mtx, &lbl_8026BE9C->pos);
            fn_80187210(&mtx, p);
            fn_8003F294(work->unk6C, work->unk144);
            fn_8003F184(work->unk6C, 1, 0);
            work->unk188 = work->unk164;
            if (fn_80049F28(obj)) {
                if (!fn_8003FCAC(work->unk6C, (Vec3_F60C *)&mtx, work->unk78)) {
                    fn_800B39CC(obj->anim, 2, work->range54->start, work->range54->end, work->range54->speed, 0.2f);
                    fn_80040B00(work->unk6C, 0, *work->unk58, lbl_8026A710, work->unk8C, 0.0f);
                    work->unkA4 = 0x32;
                    break;
                }
                fn_8004A050(obj);
            }
            fn_800B39CC(obj->anim, 2, work->range4C->start, work->range4C->end, work->range4C->speed, 0.2f);
            work->unkA4 = 0x33;
        } else {
            fn_8016FFF0(obj->handle, &mtx);
            mtx.m[13] += lbl_8026A710 / work->length * work->unk88;
            fn_8016FB30(obj->handle, &mtx, 1);
        }
        break;
    }
    case 5:
        fn_800B31A8(work->anim4, 1, 0, 0xFFFF, 24.0f, 0.2f);
        fn_800044D4(&obj->sub, 0, 0, (f32)(s32)work->anim4->clips[0]->frames / 24.0f);
        work->state = 6;
        obj->flags |= 0x80;
        break;
    case 6:
        if (!obj->sub.unk25) {
            work->state = 7;
            fn_8007F87C(obj, obj);
            fn_80170440(obj->handle, 0);
            work->unk15C = 0.0f;
            work->unk160 = 2.0f;
        }
        break;
    case 7:
        if (work->unk160 != -1.0f) {
            work->unk15C += lbl_8026A710;
            if (work->unk15C > work->unk160) {
                fn_8007F978(obj->handle, obj);
                work->unk160 = -1.0f;
                fn_800AEEA8(obj);
                obj->flags = (obj->flags | 0x100) & ~0x80;
            }
        }
        break;
    case 0:
        switch (work->unkA4) {
        case 0x35:
            if (!work->spawned) {
                if (!(obj->flags & 8)) {
                    char **name = (char **)fn_800AE1D0(obj, lbl_801BC90C, 0);
                    int id = (int)fn_80158AF4(obj->unk98, *name);

                    if (id >= 0) {
                        u8 n = work->model->count++;

                        work->model->items = fn_80169B28(work->model->items, work->model->count * 4, 1, 1);
                        work->model->items[n] = fn_80159870(obj->unk98, (void *)id);
                        fn_8016F5D4(work->model->handle, work->model->items[n]);
                        work->spawned = 1;
                    }
                }
            }
            if (work->spawned)
                StartSound_F60C(obj, work);
            fn_80050114(obj, work->unk4);
            break;
        case 0x36: {
            f32 *p;

            fn_801700B4(lbl_8026BE9C->handle, &p);
            CopyVec_F60C((Vec3_F60C *)&mtx, &lbl_8026BE9C->pos);
            fn_80187210(&mtx, p);
            switch (fn_8004A7D4(obj, work->unk4, work->unk6C)) {
            case 1:
            case 2:
                fn_8003F294(work->unk6C, work->unk144);
                fn_8003F184(work->unk6C, 1, 0);
                if (!fn_8003FCAC(work->unk6C, (Vec3_F60C *)&mtx, work->unk78 * 0.5f)) {
                    fn_80040A20(work->unk6C, *work->unk58, lbl_8026A710, work->unk8C, 0.5f, (Vec3_F60C *)&mtx);
                } else {
                    fn_8004A050(obj);
                    work->unkA4 = 0x33;
                }
                break;
            case 3:
                work->unk13C = fn_800419FC(work->unk6C->dirX, work->unk6C->dirZ);
                work->unk139 = 1;
                work->unkA4 = 0x80;
                break;
            }
            fn_80049A04(obj, work->unk4);
            fn_80050114(obj, work->unk4);
            break;
        }
        default:
            StopSound_F60C(obj, work);
            fn_80050114(obj, work->unk4);
            break;
        }
        if (work->playing) {
            f32 *src;
            Vec4_F60C box;
            Vec4_F60C off;
            Mtx_F60C view;
            Mtx_F60C inv;
            Vec4_F60C pos;
            Vec4_F60C up;

            fn_801700B4(work->model->handle, &src);
            SetVec_F60C(&box, 30.0f, 40.0f, 60.0f);
            CopyMtx_F60C(mtx.m, src);
            SetVec_F60C(&off, 0.0f, 0.0f, 60.0f);
            fn_80187210(&off, src);
            mtx.m[12] = off.x;
            mtx.m[13] = off.y;
            mtx.m[14] = off.z;
            fn_8016FFF0(lbl_8026BE9C->handle, &view);
            CopyVec_F60C((Vec3_F60C *)&pos, &lbl_8026BE9C->pos);
            fn_80187210(&pos, &view);
            view.m[12] = pos.x;
            view.m[13] = pos.y;
            view.m[14] = pos.z;
            CopyVec_F60C((Vec3_F60C *)&up, &lbl_8026BE9C->up);
            fn_80186B8C(&inv, &view);
            fn_80186A68(&view, &mtx, &inv);
            if (fn_801616D0(&up, &view, &box) && !fn_80003E3C(lbl_8026BE9C)) {
                PlayerWork_F60C *pw = lbl_8026BE9C->work;

                if ((u32)(pw->state - 0x25) > 1) {
                    f32 *prop;

                    pw->state = 0x25;
                    prop = fn_800AE1D0(obj, lbl_801BC91C, 0);
                    if (prop)
                        pw->unk41C = *prop;
                    pw->unk420 = obj;
                }
            }
        }
        break;
    }
}
