#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3F538;

typedef struct {
    f32 m[16];
} MtxF538;

typedef struct {
    f32 x, y, z;
    s32 mode;
} MoveF538;

typedef struct {
    s32 state;          /* 0x000 */
    MtxF538 mtx;        /* 0x004 */
    u8 unk44[0x48];
    Vec3F538 vel;       /* 0x08C */
    u8 unk98[0xFC];
    s32 unk194;         /* 0x194 */
    u8 unk198[0x1C];
    s32 unk1B4;         /* 0x1B4 */
    u8 unk1B8[0x18];
    s32 surface;        /* 0x1D0 */
    u8 unk1D4[0x15C];
    MoveF538 move;      /* 0x330 */
    u8 unk340[0x1C];
    f32 unk35C;         /* 0x35C */
    u8 unk360[0xC];
    f32 unk36C;         /* 0x36C */
    u8 unk370[8];
    f32 unk378;         /* 0x378 */
    f32 unk37C;         /* 0x37C */
    u8 unk380[0x28];
    s32 unk3A8;         /* 0x3A8 */
    Vec3F538 push;      /* 0x3AC */
    u8 unk3B8[0x64];
    void *unk41C;       /* 0x41C */
} ShotF538;

typedef struct {
    u8 unk0[0xC];
    s32 unkC;
    u8 unk10[0x1C];
    s32 obj;            /* 0x2C */
    u8 unk30[0x34];
    u8 sounds[0x34];    /* 0x64 */
    s32 model;          /* 0x98 */
    u8 unk9C[0x48];
    Vec3F538 pos;       /* 0xE4 */
    Vec3F538 offset;    /* 0xF0 */
} ActorF538;

typedef struct {
    s32 type;           /* 0x00 */
    f32 disp[12];       /* 0x04 */
    s32 flags;          /* 0x34 */
    u8 unk38[0x44];
    f32 height;         /* 0x7C */
    s32 surface;        /* 0x80 */
    f32 normal[4];      /* 0x84 */
    u8 unk94[0x90];
    f32 unk124;         /* 0x124 */
    s32 unk128;
    void (*callback)(void); /* 0x12C */
    u8 unk130[8];
} QueryF538;

typedef struct {
    s32 a;
    s32 b;
    f32 c;
} SoundF538;

extern void fn_8002E63C(ActorF538 *, ShotF538 *);
extern void fn_8002D894(ActorF538 *, ShotF538 *, QueryF538 *);
extern void fn_8006E56C(ActorF538 *, f32 *, QueryF538 *);
extern void fn_8006F17C(void);
extern void *fn_800ADFD8(char *);
extern void fn_800AEEA8(void *);
extern void *fn_800AE1D0(ActorF538 *, const char *, int);
extern void fn_800B39CC(void *, int, s32, s32, f32, f32);
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_80133F68(void *, int, int);
extern s32 fn_80158AF4(s32, const char *);
extern void fn_80158B90(s32, s32, void *);
extern void fn_8016FB30(s32, f32 *, int);
extern void fn_8016FEC0(s32);
extern void fn_8016FFF0(s32, f32 *);
extern void fn_80185D18(void *, void *);
extern f32 fn_80186070(f32 *);
extern f32 fn_80186174(f32 *);
extern void fn_80186448(void *, void *, f32);
extern void fn_80186508(f32 *, f32 *, f32 *);
extern void fn_80186980(f32 *);
extern void fn_80187170(f32 *, f32 *, f32 *);
extern void fn_80187210(Vec3F538 *, f32 *);
extern void fn_80023F64(void);
extern const char lbl_801BE238[], lbl_801BE334[], lbl_801BEDD0[], lbl_801BEEBC[];
extern Vec3F538 lbl_801F0C58;
extern f32 lbl_8026A710;

void fn_8002F538(ActorF538 *actor, ShotF538 *shot)
{
    f32 mtx[16];
    f32 saved[16];
    Vec3F538 pos;
    f32 pad;
    QueryF538 query;
    f32 xform[12];
    f32 bonePos[4];
    f32 boneWorld[4];
    f32 basis[16];
    char name[0x40];
    f32 old378;
    f32 old37C;
    MoveF538 *move;
    Vec3F538 *push;
    inline void copy(f32 *d, f32 *s)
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
    inline void copy3(Vec3F538 *d, Vec3F538 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    inline void set3(Vec3F538 *v, f32 x, f32 y, f32 z)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }
    inline void scaleY(MoveF538 *m, f32 scale)
    {
        m->y *= scale;
    }

    old37C = shot->unk37C;
    shot->unk35C = 0.0f;
    shot->unk36C = 0.0f;
    move = &shot->move;
    old378 = shot->unk378;
    fn_8002E63C(actor, shot);
    if (move->mode == 1) {
        return;
    }
    if (shot->unk3A8 != 0) {
        shot->unk3A8 = 0;
        return;
    }
    fn_8016FFF0(actor->obj, mtx);
    push = &shot->push;
    copy(saved, mtx);
    copy3(&pos, &actor->pos);
    fn_80187210(&pos, mtx);
    mtx[1] = 0.0f;
    fn_80186174(mtx);
    fn_80133F68(&query, 0, sizeof(query));
    query.type = 0x3A;
    query.unk124 = 0.0f;
    fn_80186448(query.disp, &shot->vel, lbl_8026A710);
    fn_80185D18(query.disp, push);
    query.callback = fn_80023F64;
    fn_8006E56C(actor, mtx, &query);
    if (query.flags & 0x10) {
        f32 height = query.height;

        if (move->mode == 2) {
            s32 bone = fn_80158AF4(actor->model, lbl_801BE334);

            if (bone != -1) {
                fn_80158B90(actor->model, bone, xform);
                fn_80187170(boneWorld, bonePos, shot->mtx.m);
                if (boneWorld[1] > height) {
                    fn_80186980(basis);
                    basis[8] = mtx[8];
                    basis[10] = mtx[10];
                    basis[9] = 0.0f;
                    fn_80186174(&basis[8]);
                    set3((Vec3F538 *)&basis[4], 0.0f, 1.0f, 0.0f);
                    fn_80186508(basis, &basis[4], &basis[8]);
                    fn_80186174(basis);
                    shot->state = 0x10;
                    shot->surface = query.surface;
                    shot->vel.y = -100.0f;
                    basis[12] = mtx[12];
                    basis[13] = mtx[13];
                    basis[14] = mtx[14];
                    fn_80132F1C(name, lbl_801BE238, actor->unkC);
                    fn_800AEEA8(fn_800ADFD8(name));
                    copy(shot->mtx.m, basis);
                    shot->mtx.m[13] = query.height - lbl_801F0C58.y;
                    copy3(&actor->offset, &lbl_801F0C58);
                    {
                        SoundF538 *sound = fn_800AE1D0(actor, lbl_801BEEBC, 0);

                        fn_800B39CC(actor->sounds, 2, sound->a, sound->b, sound->c, 0.0f);
                    }
                    fn_8016FB30(actor->obj, shot->mtx.m, 1);
                    fn_8016FEC0(actor->obj);
                    return;
                }
            }
        }
    }
    if (shot->unk194 != 0) {
        shot->state = 0x1E;
        shot->unk41C = fn_800AE1D0(actor, lbl_801BEDD0, 0);
        return;
    }
    fn_8006F17C();
    fn_8016FB30(actor->obj, mtx, 1);
    copy(shot->mtx.m, mtx);
    if (query.flags & 0x20) {
        if (move->mode == 2) {
            saved[13] += lbl_8026A710 * -(-50.0f);
        }
        copy(shot->mtx.m, saved);
        shot->unk378 = old378;
        shot->unk37C = old37C;
        shot->vel.z = 0.0f;
        shot->vel.y = 0.0f;
        shot->vel.x = 0.0f;
        scaleY(&shot->move, -(-0.5f));
        shot->unk1B4 = 0;
        fn_80186448(&shot->push, (u8 *)shot + 0x24, -10.0f);
    } else {
        set3(&shot->push, 0.0f, 0.0f, 0.0f);
        shot->unk1B4 = 1;
    }
    if (fn_80186070(query.normal) > 5.0f) {
        scaleY(&shot->move, (-(-0.8f)));
    }
    if ((query.flags & 0x40) && fn_80186070(query.normal) > 0.0f) {
        fn_8002D894(actor, shot, &query);
    }
}
