#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec800FA154;

typedef struct {
    f32 m[16];
} Mtx800FA154;

typedef struct {
    u8 pad0[0xF4];
    f32 height;          /* 0xF4 */
} Shape800FA154;

typedef struct {
    Shape800FA154 *shape;
    void *model;         /* 0x4 */
    u8 unk8[0x30];
    f32 pos[3];          /* 0x38 */
    u8 pad44[0x1FC];
    f32 vel[3];          /* 0x240 */
    u8 pad24C[0x7C];
    f32 angle;           /* 0x2C8 */
} Piece800FA154;

typedef struct {
    u8 pad0[0x2D0];
    f32 target;          /* 0x2D0 */
    u8 pad2D4[0x14];
    s32 active;          /* 0x2E8 */
} Crane800FA154;

typedef struct {
    u8 pad0[0x98];
    void *effects;       /* 0x98 */
    u8 pad9C[0x434];
    Shape800FA154 *shape0; /* 0x4D0 */
    u8 pad4D4[0x2D4];
    Shape800FA154 *shape1; /* 0x7A8 */
    u8 pad7AC[0x2D4];
    Shape800FA154 *shape2; /* 0xA80 */
    u8 padA84[0x2D4];
    Shape800FA154 *shape3; /* 0xD58 */
    u8 padD5C[0x6B8];
    f32 sway;            /* 0x1414 */
    f32 swaySpeed;       /* 0x1418 */
} Game800FA154;

extern Crane800FA154 lbl_8022021C;
extern f32 lbl_8026A710;
extern s32 lbl_8026AA6C;
extern s32 lbl_8026AA78;
extern f32 lbl_802215A0[4];
extern f32 lbl_802204E0[4];

extern void fn_800FB490(void);
extern f32 fn_8018597C(f32, f32);
extern f32 fn_8018566C(f32);
extern s32 fn_80129684(const char *);
extern void fn_80128CEC(s32, s32);
extern void fn_801295E8(s32, f32);
extern void fn_8016FFF0(void *, Mtx800FA154 *);
extern void fn_8016FB30(void *, Mtx800FA154 *, s32);
extern void fn_800FA6D4(Mtx800FA154 *, Piece800FA154 *);
extern void fn_800F0BAC(void *, void *);
extern void fn_800FA754(Crane800FA154 *, Piece800FA154 *);
extern void fn_800FAD34(void);
extern void fn_80185D18(f32 *, f32 *);
extern s32 fn_800F9BB8(Shape800FA154 *, Mtx800FA154 *, Vec800FA154 *, s32, Vec800FA154 *);
extern void fn_800FA980(void);
extern void fn_8009F620(Mtx800FA154 *);
extern f32 fn_80186070(f32 *);
extern void fn_8009E998(const char *, void *, Mtx800FA154 *, s32, s32);
extern void fn_80186174(Vec800FA154 *);
extern void fn_801863D0(Vec800FA154 *, f32);
extern void fn_800F99BC(Piece800FA154 *, Mtx800FA154 *);
extern void fn_80186448(Mtx800FA154 *, f32 *, f32);
extern void fn_800FA0A0(void);

static inline void mtxCopy_800FA154(Mtx800FA154 *d, Mtx800FA154 *s)
{
    f32 a = s->m[0], b = s->m[1], c = s->m[2], e = s->m[3], f = s->m[4], g = s->m[5], h = s->m[6], i = s->m[7];
    f32 j = s->m[8], k = s->m[9], l = s->m[10], m = s->m[11], n = s->m[12], o = s->m[13], p = s->m[14], q = s->m[15];

    d->m[0] = a; d->m[1] = b; d->m[2] = c; d->m[3] = e;
    d->m[4] = f; d->m[5] = g; d->m[6] = h; d->m[7] = i;
    d->m[8] = j; d->m[9] = k; d->m[10] = l; d->m[11] = m;
    d->m[12] = n; d->m[13] = o; d->m[14] = p; d->m[15] = q;
}

static inline void vecCopy_800FA154(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void vecSet_800FA154(f32 *d, f32 x, f32 y, f32 z)
{
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

void fn_800FA154(Piece800FA154 *piece)
{
    Mtx800FA154 mat;
    Mtx800FA154 old;
    Vec800FA154 hit;
    Vec800FA154 pos;
    Mtx800FA154 fx;
    f32 fall;
    Crane800FA154 *crane = &lbl_8022021C;
    Game800FA154 *game = (Game800FA154 *)((u8 *)crane - 0x98);

    if (crane->active != 0) {
        f32 last = piece->angle;
        f32 angle;

        fn_800FB490();
        game->swaySpeed = (game->swaySpeed + (crane->target - game->sway) * 0.35f) * 0.8f;
        game->sway += game->swaySpeed * lbl_8026A710;
        angle = fn_8018597C(game->sway - crane->target, 1200.0f) * 57.295776f;
        piece->angle = angle;
        if (angle > 15.0f) {
            piece->angle = 15.0f;
        } else if (angle < -15.0f) {
            piece->angle = -15.0f;
        }
        if (fn_8018566C(last) < 5.0f && fn_8018566C(piece->angle) >= 5.0f) {
            fn_80128CEC(fn_80129684("PatBTowerGame.CreakSFX"), 0);
        }
    }
    fn_8016FFF0(piece->model, &mat);
    mtxCopy_800FA154(&old, &mat);
    fn_800FA6D4(&mat, piece);
    fn_8016FB30(piece->model, &mat, 0);
    fn_800F0BAC(piece->model, piece->unk8);
    if (crane->active != 0) {
        fn_800FA754(crane, piece);
        fn_800FAD34();
        fn_8016FFF0(piece->model, &mat);
    }
    fn_80185D18(&mat.m[12], piece->vel);
    fall = 0.0f;
    if (fn_800F9BB8(piece->shape, &mat, &hit, 0, &pos) != 0) {
        fn_800FA980();
        fx.m[12] = pos.x;
        fx.m[13] = pos.y;
        fx.m[14] = pos.z;
        fn_8009F620(&fx);
        if (fn_80186070(piece->vel) > 10.0f) {
            fn_8009E998("ChopperObjsColl", game->effects, &fx, 0, 0);
        }
        fn_80186174(&hit);
        fn_801863D0(&hit, 5.0f);
        mat.m[12] += hit.x;
        mat.m[14] += hit.z;
        fn_80186174(&hit);
        fn_801863D0(&hit, 5.0f);
        piece->vel[0] *= 0.5f;
        piece->vel[1] *= fall;
        piece->vel[2] *= 0.5f;
        fn_80185D18(piece->vel, &hit.x);
    }
    fn_800F99BC(piece, &mat);
    if (lbl_8026AA6C != 0) {
        fall = -piece->vel[1];
        if (fall > 10.0f) {
            f32 offset;

            vecCopy_800FA154(lbl_802215A0, piece->pos);
            lbl_802215A0[1] -= piece->shape->height;
            fn_80186448(&fx, piece->vel, -1.0f);
            offset = 0.0f;
            if (piece->shape == game->shape0) {
                offset = 300.0f;
            }
            if (piece->shape == game->shape1) {
                offset = 250.0f;
            }
            if (piece->shape == game->shape2) {
                offset = 200.0f;
            }
            if (piece->shape == game->shape3) {
                offset = 150.0f;
            }
            lbl_802215A0[0] -= offset;
            lbl_802215A0[2] -= offset;
            fn_800FA0A0();
            if (offset != 0.0f) {
                offset += offset;
                lbl_802215A0[0] += offset;
                fn_800FA0A0();
                lbl_802215A0[2] += offset;
                fn_800FA0A0();
                lbl_802215A0[0] -= offset;
                fn_800FA0A0();
            }
        }
        fall = -piece->vel[1];
        piece->vel[1] = 0.0f;
        lbl_8026AA78 = 1;
    }
    if (fall > 10.0f) {
        if (lbl_8026AA78 != 0) {
            f32 volume = (fall - 10.0f) / 20.0f;

            if (volume > 1.0f) {
                volume = 1.0f;
            }
            fn_801295E8(fn_80129684("PatBTowerGame.SFX_piecehitground"), volume);
            fn_80128CEC(fn_80129684("PatBTowerGame.SFX_piecehitground"), 0);
            lbl_8026AA78 = 0;
        }
    } else {
        lbl_8026AA78 = 1;
    }
    fn_8016FB30(piece->model, &mat, 0);
    fn_800F0BAC(piece->model, piece->unk8);
    {
        f32 speed = fn_80186070(piece->vel);

        if (speed > 50.0f) {
            fn_80186448(&fx, piece->vel, 50.0f / speed);
            vecSet_800FA154(piece->vel, fx.m[0], fx.m[1], fx.m[2]);
        }
    }
    {
        f32 speed = fn_80186070(lbl_802204E0);

        if (speed > 50.0f) {
            fn_80186448(&fx, lbl_802204E0, 50.0f / speed);
            vecSet_800FA154(lbl_802204E0, fx.m[0], fx.m[1], fx.m[2]);
        }
    }
}
