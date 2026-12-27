#include "common.h"

typedef struct { f32 x, z; } Vec2_BB2C;
typedef struct { f32 x, y, z; } Vec3_BB2C;
typedef struct { f32 x, y, z, w; } Vec4_BB2C;
typedef struct { s32 start; s32 end; f32 speed; } Anim_BB2C;
typedef struct { f32 x, y, z, w; } Point_BB2C;
typedef struct {
    u32 count;
    Point_BB2C *points;
    s32 closed;
} Path_BB2C;
typedef struct {
    Vec2_BB2C from;
    Vec2_BB2C to;
    Vec2_BB2C fromDir;
    Vec2_BB2C toDir;
    f32 turnSize;
} Curve_BB2C;
typedef struct {
    f32 pad0[3];
    f32 dirX;
    f32 dirZ;
    f32 pad1;
    f32 posX;
    f32 posZ;
    f32 pad2[2];
} CurveOut_BB2C;
typedef struct { f32 m[16]; } Mtx_BB2C;

typedef struct {
    u8 unk0[0x2C];
    void *handle;
    f32 unk30;
    u8 unk34[4];
    f32 unk38;
    u8 unk3C[0x28];
    u8 anim[0x8C];
    f32 unkF0;
    u8 unkF4[4];
    f32 unkF8;
    u8 unkFC[0x68];
    u8 unk164;
} Actor_BB2C;

typedef struct {
    u8 unk0[0x48];
    Anim_BB2C *anim;
    u8 unk4C[0x14];
    Path_BB2C *path;
    u8 unk64[0x14];
    f32 unk78;
    f32 unk7C;
    u8 unk80[8];
    f32 turnSize;
    u8 unk8C[8];
    s32 unk94;
    u8 unk98[8];
    s32 state;
    u8 unkA4[0x9C];
    Vec3_BB2C pos;
    u8 unk14C[0xC];
    f32 timer;
    f32 timeout;
    f32 yaw;
    u8 unk164[0x20];
    u8 curve[0x24];
    f32 unk1A8;
    u8 unk1AC[0x18];
    f32 unk1C4;
    u8 unk1C8[0x34];
    f32 curveT;
    f32 unk200;
    f32 pathPos;
    f32 speed;
} Walker_BB2C;

extern f32 lbl_8026A710;
extern Actor_BB2C *lbl_8026BE9C;
extern Actor_BB2C *lbl_8026BEC0;
extern char lbl_801C0ACC[], lbl_801C0ADC[];

void fn_800AF430(Actor_BB2C *);
void fn_8006EC48(Actor_BB2C *, const char *);
f32 fn_80186040(Vec2_BB2C *);
void fn_801700B4(void *, u8 **);
f32 fn_80185F04(Point_BB2C *, f32 *);
f32 fn_80042B98(Path_BB2C *, f32 *, Vec4_BB2C *, Vec4_BB2C *, int, f32);
void fn_80186174(void *);
f32 fn_80185F84(Vec2_BB2C *, Vec2_BB2C *);
f32 fn_800419FC(f32, f32);
f32 fn_80185B2C(void);
void fn_800B39CC(void *, int, int, int, f32, f32);
void fn_80055AA0(void *, Curve_BB2C *);
void fn_80055AC8(void *, CurveOut_BB2C *, f32);
void fn_8017060C(Path_BB2C *, Vec4_BB2C *, Vec4_BB2C *, f32);
f32 fn_80170914(Path_BB2C *, int, u32, u32);
int fn_8004A8A4(Actor_BB2C *, Walker_BB2C *, int);
int fn_800B3AC8(void *);
void fn_8004AF48(Actor_BB2C *, Walker_BB2C *);
void fn_8004B018(Actor_BB2C *, Walker_BB2C *);
void fn_8004B084(Actor_BB2C *, Walker_BB2C *);
void fn_8016FFF0(void *, Mtx_BB2C *);
void fn_80186E18(Mtx_BB2C *, Mtx_BB2C *, Mtx_BB2C *);
void fn_80185E90(f32 *);
void fn_80041B04(Mtx_BB2C *, f32 *, Vec3_BB2C *, void *, f32);
void fn_80049E20(Actor_BB2C *, Mtx_BB2C *, Walker_BB2C *);
void fn_8016FB30(void *, Mtx_BB2C *, int);
void fn_8004A0EC(Actor_BB2C *, Walker_BB2C *);
void *fn_800AE1D0(Actor_BB2C *, const char *, int);
void fn_80186A68(Mtx_BB2C *, Mtx_BB2C *, Mtx_BB2C *);
void fn_80186508(void *, void *, void *);

static inline void CopyVec_BB2C(Vec3_BB2C *d, Vec3_BB2C *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void SetVec_BB2C(Vec3_BB2C *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void SetVec2_BB2C(Vec2_BB2C *v, f32 x, f32 z)
{
    v->x = x;
    v->z = z;
}

static inline void SetAnim_BB2C(void *anim, Walker_BB2C *walker, f32 scale)
{
    if (anim) {
        Anim_BB2C *range = walker->anim;

        fn_800B39CC(anim, 2, range->start, range->end, range->speed * scale, 0.1f);
    }
}

static inline void Place_BB2C(Walker_BB2C *walker, Vec4_BB2C *pos, f32 yaw)
{
    walker->timer = 0.0f;
    walker->yaw = yaw;
    walker->pos.x = pos->x;
    walker->pos.y = pos->y;
    walker->pos.z = pos->z;
}

void fn_8004BB2C(Actor_BB2C *actor, Walker_BB2C *walker)
{
    Vec3_BB2C prevPos;
    union {
        struct {
            Vec4_BB2C pos;
            Vec4_BB2C dir;
            Curve_BB2C curve;
        } start;
        struct {
            CurveOut_BB2C out;
            Vec4_BB2C pos[2];
            Vec4_BB2C dir;
        } turn;
        struct {
            Vec4_BB2C pos;
            Vec4_BB2C dir;
        } walk;
        struct {
            Mtx_BB2C playerMtx;
            f32 scale[6];
            Mtx_BB2C actorMtx;
            Mtx_BB2C localMtx;
            Mtx_BB2C matrix;
            Mtx_BB2C view;
        } draw;
    } u;

    CopyVec_BB2C(&prevPos, &walker->pos);

    switch (walker->state) {
    case 0xB: {
        Vec2_BB2C size;
        u8 *model;
        f32 t;
        int nearest;

        fn_800AF430(actor);
        fn_8006EC48(actor, lbl_801C0ACC);
        SetVec2_BB2C(&size, actor->unkF0, actor->unkF8);
        walker->turnSize = 2.0f * fn_80186040(&size);
        if (walker->turnSize == 0.0f) {
            SetVec2_BB2C(&size, actor->unk30, actor->unk38);
            walker->turnSize = 2.0f * fn_80186040(&size);
        }
        nearest = -1;
        fn_801700B4(actor->handle, &model);
        if (!walker->path->closed) {
            nearest = 0;
        } else {
            f32 best = 3.4028235e+38f;
            f32 scaleMin = 2.0f;

            while (1) {
                u32 i;

                for (i = 0; i != walker->path->count; i++) {
                    f32 d = fn_80185F04(&walker->path->points[i], (f32 *)(model + 0x30));

                    if (d < best && d > scaleMin * walker->turnSize) {
                        best = d;
                        nearest = i;
                    }
                }
                if (nearest != -1)
                    break;
                scaleMin *= 0.5f;
            }
        }
        walker->pathPos = t = nearest;
        fn_80042B98(walker->path, &t, &u.start.pos, &u.start.dir, 3, 0.0f);
        u.start.dir.y = 0.0f;
        fn_80186174(&u.start.dir);
        u.start.curve.toDir.x = u.start.dir.x;
        u.start.curve.toDir.z = u.start.dir.z;
        u.start.curve.to.x = u.start.pos.x;
        u.start.curve.to.z = u.start.pos.z;
        CopyVec_BB2C(&walker->pos, (Vec3_BB2C *)(model + 0x30));
        u.start.curve.from.x = *(f32 *)(model + 0x30);
        u.start.curve.from.z = *(f32 *)(model + 0x38);
        if (fn_80185F84(&u.start.curve.from, &u.start.curve.to) <= 25.0f) {
            walker->state = 0xD;
            Place_BB2C(walker, &u.start.pos, fn_800419FC(u.start.dir.x, u.start.dir.z));
            walker->timeout = fn_80185B2C() * walker->unk78 + walker->unk7C;
            SetAnim_BB2C(actor->anim, walker, 1.0f);
            break;
        } else {
            f32 ratio;

            u.start.dir.x = *(f32 *)(model + 0x20);
            u.start.dir.z = *(f32 *)(model + 0x28);
            u.start.dir.y = 0.0f;
            fn_80186174(&u.start.dir);
            u.start.curve.fromDir.x = u.start.dir.x;
            u.start.curve.fromDir.z = u.start.dir.z;
            u.start.curve.turnSize = walker->turnSize;
            walker->yaw = fn_800419FC(u.start.dir.x, u.start.dir.z);
            CopyVec_BB2C(&walker->pos, (Vec3_BB2C *)(model + 0x30));
            fn_80055AA0(walker->curve, &u.start.curve);
            walker->curveT = 0.0f;
            walker->timer = 0.0f;
            walker->state = 0xC;
            walker->timeout = fn_80185B2C() * walker->unk78 + walker->unk7C;
            ratio = walker->unk1A8 / walker->turnSize;
            walker->unk200 = ratio;
            if (ratio < 0.75f)
                ratio = 0.75f;
            SetAnim_BB2C(actor->anim, walker, ratio);
        }
    }
    case 0xC: {
        f32 step;
        f32 end;
        f32 over;

        step = lbl_8026A710 * walker->speed * walker->unk200 / walker->unk1C4;
        end = 0.0f;
        walker->curveT += step;
        if (walker->curveT + step >= 1.0f) {
            end = 1.0f;
            over = walker->curveT + step - end;
            over *= walker->unk1C4;
            walker->curveT = end;
        }
        fn_80055AC8(walker->curve, &u.turn.out, walker->curveT);
        walker->yaw = fn_800419FC(u.turn.out.dirX, u.turn.out.dirZ);
        walker->pos.x = u.turn.out.posX;
        walker->pos.z = u.turn.out.posZ;
        if (end != 0.0f) {
            u32 index;

            walker->state = 0xD;
            fn_8017060C(walker->path, u.turn.pos, &u.turn.dir, walker->pathPos);
            index = walker->pathPos;
            walker->pathPos += over / fn_80170914(walker->path, 5, index, index + 1);
            fn_80042B98(walker->path, &walker->pathPos, u.turn.pos, &u.turn.dir, 3, 0.0f);
            u.turn.dir.y = 0.0f;
            fn_80186174(&u.turn.dir);
            Place_BB2C(walker, u.turn.pos, fn_800419FC(u.turn.dir.x, u.turn.dir.z));
            walker->timeout = fn_80185B2C() * walker->unk78 + walker->unk7C;
        }
        break;
    }
    case 0xD: {
        f32 yaw;

        walker->timer += lbl_8026A710;
        if (walker->timer > walker->timeout) {
            if (fn_8004A8A4(actor, walker, 0)) {
                walker->state = 0xE;
                break;
            }
            walker->timer = 0.0f;
        }
        fn_80042B98(walker->path, &walker->pathPos, &u.walk.pos, &u.walk.dir, 3, walker->speed);
        u.walk.dir.y = 0.0f;
        fn_80186174(&u.walk.dir);
        yaw = fn_800419FC(u.walk.dir.x, u.walk.dir.z);
        walker->pos.x = u.walk.pos.x;
        walker->pos.y = u.walk.pos.y;
        walker->pos.z = u.walk.pos.z;
        walker->yaw = yaw;
        if (walker->pathPos > walker->path->count)
            walker->state = 0x10;
        break;
    }
    case 0xE:
        if (!fn_800B3AC8(actor->anim)) {
            fn_800B39CC(actor->anim, 2, walker->anim->start, walker->anim->end, walker->anim->speed, 0.1f);
            walker->state = 0xD;
            walker->timer = 0.0f;
            walker->timeout = fn_80185B2C() * walker->unk78 + walker->unk7C;
        }
        break;
    case 0xF:
        if (!fn_800B3AC8(actor->anim)) {
            walker->state = 0xD;
            fn_800B39CC(actor->anim, 2, walker->anim->start, walker->anim->end, walker->anim->speed, 0.1f);
            walker->timer = 0.0f;
        }
        break;
    case 0x81:
        fn_8004AF48(actor, walker);
        break;
    case 0x82:
        fn_8004B018(actor, walker);
        break;
    case 0x83:
        fn_8004B084(actor, walker);
        break;
    }

    fn_8016FFF0(lbl_8026BE9C->handle, &u.draw.playerMtx);
    fn_8016FFF0(actor->handle, &u.draw.actorMtx);
    fn_80186E18(&u.draw.localMtx, &u.draw.playerMtx, &u.draw.actorMtx);
    fn_80185E90(u.draw.scale);
    if (walker->unk94)
        fn_80041B04(&u.draw.matrix, u.draw.scale, &walker->pos, walker->unk14C, walker->yaw);
    else
        fn_80041B04(&u.draw.matrix, u.draw.scale, &walker->pos, 0, walker->yaw);
    fn_80049E20(actor, &u.draw.matrix, walker);
    fn_8016FB30(actor->handle, &u.draw.matrix, 1);
    if (actor->unk164)
        fn_8004A0EC(actor, walker);
    if (lbl_8026BEC0 == actor && fn_800AE1D0(actor, lbl_801C0ADC, 0)) {
        fn_80186A68(&u.draw.view, &u.draw.localMtx, &u.draw.matrix);
        SetVec_BB2C((Vec3_BB2C *)&u.draw.view.m[4], 0.0f, 1.0f, 0.0f);
        u.draw.view.m[9] = 0.0f;
        fn_80186174(&u.draw.view.m[8]);
        fn_80186508(&u.draw.view, &u.draw.view.m[4], &u.draw.view.m[8]);
        fn_80186174(&u.draw.view);
        fn_8016FB30(lbl_8026BE9C->handle, &u.draw.view, 1);
    }
}
