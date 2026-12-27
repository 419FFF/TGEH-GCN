#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_3D3F0;
typedef struct { f32 x, y, z; } Vec3_3D3F0;
typedef struct { s32 x, y; } IVec2_3D3F0;
typedef struct { f32 m[4][4]; } Mtx_3D3F0;
typedef struct { s32 start; s32 end; f32 rate; } Anim_3D3F0;
typedef struct { void *obj; s32 data; } Ent_3D3F0;
typedef struct Grid_3D3F0 {
    u8 pad0[0x68];
    s32 width;
    u8 pad6C[0xD8 - 0x6C];
    Ent_3D3F0 *ents;
    u8 padDC[0xF4 - 0xDC];
    s32 numLinks;
    struct Grid_3D3F0 **links;
} Grid_3D3F0;
typedef struct {
    u8 pad0[8];
    Grid_3D3F0 *grid;
    u8 padC[0x604 - 0xC];
    f32 unk604;
    u8 pad608[4];
    f32 unk60C;
    u8 pad610[4];
    f32 unk614;
} Path_3D3F0;
typedef struct {
    u8 pad0[4];
    Anim_3D3F0 *idleAnim;
    u8 pad8[0x40];
    Anim_3D3F0 *walkAnim;
    f32 *runSpeed;
} Sub_3D3F0;
typedef struct {
    s32 state;
    Sub_3D3F0 sub;
    u8 pad54[0x6C - 0x54];
    Path_3D3F0 *path;
    f32 range;
    u8 pad74[8];
    f32 waitRange;
    f32 waitMin;
    u8 pad84[8];
    f32 turnRate;
    u8 pad90[8];
    s32 unk98;
    u8 pad9C[0x138 - 0x9C];
    s8 anim;
    u8 unk139;
    u8 pad13A[2];
    f32 unk13C;
    u8 pad140[4];
    Vec3_3D3F0 pos;
    Vec3_3D3F0 up;
    f32 timer;
    f32 wait;
    f32 heading;
    u8 pad168[0x26C - 0x168];
    s32 unk26C;
    s32 history[300];
    s32 unk720;
    s32 head;
    f32 speed;
    Vec4_3D3F0 dir;
    f32 unk73C;
    Grid_3D3F0 *prevGrid;
    s8 prevAnim;
} Actor_3D3F0;
typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x1A];
    void *model;
    u8 pad30[0x34];
    u8 anim[0x80];
    Vec3_3D3F0 pos;
    u8 padF0[0x10];
    Actor_3D3F0 *actor;
    u8 pad104[0x60];
    u8 unk164;
} Obj_3D3F0;

extern f32 lbl_8026A710;
extern f32 fn_8000447C(f32, f32);
extern void fn_8003CA68(Actor_3D3F0 *, Vec4_3D3F0 *, f32 *);
extern s32 fn_8003CB04(Obj_3D3F0 *, Path_3D3F0 *, Vec4_3D3F0 *, f32 *);
extern s32 fn_8003D03C(Obj_3D3F0 *, Actor_3D3F0 *, Vec4_3D3F0 *);
extern void fn_8003F184(Path_3D3F0 *, s32, s32);
extern void fn_8003F24C(Path_3D3F0 *, Vec3_3D3F0 *);
extern void fn_8003F294(Path_3D3F0 *, Vec3_3D3F0 *);
extern void fn_80040B00(Path_3D3F0 *, s32, f32, f32, f32, f32);
extern void fn_80040B94(Path_3D3F0 *);
extern s32 fn_80040E00(Path_3D3F0 *, Vec3_3D3F0 *, s32);
extern s32 fn_80040ECC(Obj_3D3F0 *, Grid_3D3F0 *, Vec4_3D3F0 *, Vec4_3D3F0 *);
extern s32 fn_80041784(Path_3D3F0 *, Vec3_3D3F0 *, f32 *);
extern f32 fn_800419FC(f32, f32);
extern void fn_80041B04(Mtx_3D3F0 *, Vec4_3D3F0 *, Vec3_3D3F0 *, Vec3_3D3F0 *, f32);
extern void fn_80049E20(Obj_3D3F0 *, Mtx_3D3F0 *, Sub_3D3F0 *);
extern s32 fn_8004A8A4(Obj_3D3F0 *, Sub_3D3F0 *, s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern s32 fn_800B3AC8(void *);
extern s32 fn_8012D044(s32, IVec2_3D3F0 *);
extern s32 fn_8012D464(Grid_3D3F0 *, void *, s32);
extern void fn_8012D96C(Grid_3D3F0 *, Vec3_3D3F0 *, IVec2_3D3F0 *);
extern void fn_8016FB30(void *, Mtx_3D3F0 *, s32);
extern f32 fn_80185B2C(void);
extern u32 fn_80185B68(void);
extern void fn_80185D18(Vec3_3D3F0 *, Vec4_3D3F0 *);
extern void fn_80185D60(Vec4_3D3F0 *, Vec3_3D3F0 *, Vec4_3D3F0 *);
extern void fn_80185DC8(Vec3_3D3F0 *, Vec4_3D3F0 *);
extern void fn_80185E34(Vec4_3D3F0 *, Vec4_3D3F0 *, Vec3_3D3F0 *);
extern f32 fn_801860E4(Vec4_3D3F0 *);
extern void fn_801863D0(Vec4_3D3F0 *, f32);
extern void fn_80186448(Vec4_3D3F0 *, Vec4_3D3F0 *, f32);
extern void fn_80186948(Mtx_3D3F0 *);
extern void fn_80186980(Mtx_3D3F0 *);
extern void fn_8018702C(Vec4_3D3F0 *, Mtx_3D3F0 *);
extern void fn_80187790(Mtx_3D3F0 *, f32);

static inline void copy_3D3F0(Vec3_3D3F0 *d, Vec3_3D3F0 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void set_3D3F0(Vec4_3D3F0 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void playAnim_3D3F0(Obj_3D3F0 *obj, Anim_3D3F0 *a)
{
    fn_800B39CC(obj->anim, 2, a->start, a->end, a->rate, 0.2f);
}

void fn_8003D3F0(Obj_3D3F0 *obj)
{
    Actor_3D3F0 *actor = obj->actor;
    Vec4_3D3F0 target;
    f32 radius;

    fn_8003CA68(actor, &target, &radius);
    if (actor->speed > actor->range) {
        actor->speed -= actor->range * lbl_8026A710 * 0.5f;
    }

    switch (actor->state) {
    case 0: {
        actor->path->unk604 = 0.0f;
        actor->state = 1;
        playAnim_3D3F0(obj, actor->sub.idleAnim);
        actor->timer = 0.0f;
        actor->wait = fn_80185B2C() * actor->waitRange + actor->waitMin;
        break;
    }
    case 1: {
        {
            Vec4_3D3F0 diff;
            f32 dist;

            fn_80185E34(&diff, &target, &actor->pos);
            dist = fn_801860E4(&diff);
            if (dist <= actor->range * actor->range && dist > radius * radius) {
                actor->state = 3;
            } else {
                actor->path->unk604 = 0.0f;
                if (!(obj->flags & 0x20)) {
                    actor->timer += lbl_8026A710;
                }
                if (actor->timer > actor->wait && !(fn_80185B68() & 1) && fn_8004A8A4(obj, &actor->sub, 0)) {
                    actor->state = 2;
                }
            }
        }
        break;
    }
    case 2: {
        {
            Vec4_3D3F0 diff;
            f32 dist;

            fn_80185E34(&diff, &target, &actor->pos);
            dist = fn_801860E4(&diff);
            if (dist <= actor->range * actor->range && dist > radius * radius) {
                actor->state = 3;
            } else if (!fn_800B3AC8(obj->anim)) {
                actor->state = 0;
            }
        }
        break;
    }
    case 7: {
        fn_8003F294(actor->path, &actor->pos);
        fn_8003F24C(actor->path, &actor->pos);
        fn_8003F184(actor->path, 1, 0);
        if (fn_80040E00(actor->path, &actor->pos, 0)) {
            if (actor->prevAnim != -1) {
                actor->prevGrid->ents[actor->prevAnim].obj = 0;
                actor->prevAnim = -1;
            }
            actor->state = 4;
            actor->speed = actor->range * 2.0f;
        } else {
            Vec4_3D3F0 step;
            Vec4_3D3F0 next;
            Vec4_3D3F0 normal;

            fn_80186448(&step, &actor->dir, lbl_8026A710 * *actor->sub.runSpeed);
            fn_80185D60(&next, &actor->pos, &step);
            if (!fn_80040ECC(obj, actor->path->grid, &next, &normal)) {
                copy_3D3F0(&actor->pos, (Vec3_3D3F0 *)&next);
            } else {
                actor->unk73C += lbl_8026A710 * *actor->sub.runSpeed;
                if (actor->unk73C > actor->dir.w) {
                    Grid_3D3F0 *grid = actor->path->grid;
                    s32 i;

                    for (i = 0; i < grid->numLinks; i++) {
                        actor->path->grid = grid->links[i];
                        fn_8003F294(actor->path, &actor->pos);
                        fn_8003F24C(actor->path, &actor->pos);
                        fn_8003F184(actor->path, 1, 0);
                        if (fn_80040E00(actor->path, &actor->pos, 0)) {
                            if (actor->anim != -1) {
                                grid->ents[actor->anim].obj = 0;
                                actor->anim = fn_8012D464(grid->links[i], obj, 1);
                            }
                            grid = grid->links[i];
                            break;
                        }
                    }
                    actor->path->grid = grid;
                }
            }
        }
        break;
    }
    case 3: {
        fn_8003F294(actor->path, &actor->pos);
        fn_8003F24C(actor->path, &actor->pos);
        fn_8003F184(actor->path, 1, 0);
        if (fn_8003D03C(obj, actor, &target)) {
            playAnim_3D3F0(obj, actor->sub.walkAnim);
            actor->state = 7;
        } else if (!fn_8003CB04(obj, actor->path, &target, &radius)) {
            actor->state = 4;
            fn_80040B00(actor->path, 0, *actor->sub.runSpeed, lbl_8026A710, actor->turnRate, 0.5f);
            playAnim_3D3F0(obj, actor->sub.walkAnim);
        } else {
            actor->state = 0;
        }
        break;
    }
    case 4: {
        if (fn_8003D03C(obj, actor, &target)) {
            actor->state = 7;
        } else {
            switch (fn_80041784(actor->path, &actor->pos, &actor->heading)) {
            case 1:
            case 2:
                fn_8003F294(actor->path, &actor->pos);
                fn_8003F24C(actor->path, &actor->pos);
                fn_8003F184(actor->path, 1, 0);
                if (!fn_8003CB04(obj, actor->path, &target, &radius)) {
                    fn_80040B00(actor->path, 0, *actor->sub.runSpeed, lbl_8026A710, actor->turnRate, 0.5f);
                } else {
                    actor->state = 0;
                }
                break;
            case 3:
                actor->unk13C = fn_800419FC(actor->path->unk60C, actor->path->unk614);
                actor->unk139 = 1;
                actor->state = 8;
                break;
            }
            if (fn_80040E00(actor->path, &actor->pos, 0)) {
                Vec4_3D3F0 diff;
                f32 dist;

                fn_80185E34(&diff, &target, &actor->pos);
                dist = fn_801860E4(&diff);
                if (dist > actor->range * actor->range || dist < radius * radius) {
                    fn_80040B94(actor->path);
                    actor->state = 0;
                }
            }
        }
        break;
    }
    case 8: {
        f32 d = fn_8000447C(actor->heading, actor->unk13C);

        if (!actor->unk139) {
            d *= 0.5f;
        }
        if (d > 0.16f) {
            actor->heading += 0.16f;
        } else if (d < -0.16f) {
            actor->heading -= 0.16f;
        } else {
            if (fn_80040E00(actor->path, &actor->pos, 0)) {
                Vec4_3D3F0 step;
                Mtx_3D3F0 rot;

                set_3D3F0(&step, 0.0f, 0.0f, 1.0f);
                fn_80186948(&rot);
                fn_80187790(&rot, actor->heading);
                fn_8018702C(&step, &rot);
                fn_801863D0(&step, *actor->sub.runSpeed * lbl_8026A710);
                fn_80185D18(&actor->pos, &step);
                if (!fn_80040E00(actor->path, &actor->pos, 0)) {
                    fn_80185DC8(&actor->pos, &step);
                }
            }
            actor->path->unk604 = 0.0f;
            actor->heading = actor->unk13C;
            if (actor->unk139) {
                actor->state = 3;
            } else {
                actor->state = 0;
            }
        }
        break;
    }
    case 5: {
        if (!fn_800B3AC8(obj->anim)) {
            actor->state = 0;
        }
        break;
    }
    }

    {
        Mtx_3D3F0 mtx;
        Vec4_3D3F0 eye;

        fn_80186980(&mtx);
        copy_3D3F0((Vec3_3D3F0 *)&eye, &obj->pos);
        eye.y = 0.0f;
        if (actor->unk98) {
            fn_80041B04(&mtx, &eye, &actor->pos, &actor->up, actor->heading);
        } else {
            fn_80041B04(&mtx, &eye, &actor->pos, 0, actor->heading);
        }
        fn_80049E20(obj, &mtx, &actor->sub);
        fn_8016FB30(obj->model, &mtx, 1);
    }
    if (actor->unk26C) {
        IVec2_3D3F0 cell;
        s32 index;

        fn_8012D96C(actor->path->grid, &actor->pos, &cell);
        index = fn_8012D044(actor->path->grid->width, &cell);
        if (actor->history[actor->head] != index) {
            actor->head = (actor->head + 1) % 300;
            actor->history[actor->head] = index;
        }
    }
    obj->unk164 = 0;
}
