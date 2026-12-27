#include "common.h"

typedef struct { f32 x, y, z; } Vec3_460DC;
typedef struct { f32 x, y, z, w; } Vec4_460DC;
typedef struct { f32 x, z; } Vec2_460DC;
typedef struct { f32 m[4][4]; } Mtx_460DC;
typedef struct { u32 start; u32 end; f32 speed; } Anim_460DC;
typedef struct { u8 pad0[0x1A]; u16 frames; } Clip_460DC;
typedef struct { u8 pad0[0x10]; Clip_460DC **clip; } Seq_460DC;
typedef struct { u8 pad0[0x34]; void *model; } Skel_460DC;
typedef struct { u8 pad0[0x18]; Skel_460DC *skel; } Track_460DC;
typedef struct { u32 count; Vec4_460DC *points; } Path_460DC;
typedef struct {
    s32 state;
    Path_460DC *path;
    Anim_460DC *hurtAnim;
    Anim_460DC *kickAnim;
    Anim_460DC *turnEndAnim;
    Anim_460DC *walkAnim;
    Anim_460DC *turnAnim;
    s32 *unk1C;
    Anim_460DC *roarAnim;
    f32 *speed;
    f32 *runSpeed;
    f32 *health;
    Seq_460DC *dieSeq;
    s32 hurtSeq;
    s32 fallSeq;
    s32 attackSeq;
    s32 sneezeSeq;
    Track_460DC *kickSeq;
    s32 turnSeq;
    u8 sense[8];
    f32 senseDist;
    Vec3_460DC goal;
    Vec3_460DC toePos;
    Vec3_460DC facing;
    f32 timer;
    f32 delay;
    f32 turnSize;
    f32 range;
    f32 lastHealth;
    f32 pathPos;
    f32 heading;
    f32 rushSpeed;
    s32 toeBone;
    s32 first;
    s32 reverse;
} State_460DC;
typedef struct {
    Vec3_460DC dir;
    u8 padC[4];
    s32 type;
    u8 pad14[0x10];
    u8 fired;
    u8 busy;
    s32 kind;
} Hit_460DC;
typedef struct { u8 pad0[0x2C]; void **data; } Model_460DC;
typedef struct { u8 pad0[8]; s32 id; } Prop_460DC;
typedef struct {
    u8 pad0[0xC];
    char *name;
    u16 flags;
    u8 pad12[0xE];
    Prop_460DC *prop;
    u8 pad24[8];
    Model_460DC *model;
    f32 x;
    f32 y;
    f32 z;
    u8 pad3C[0x28];
    u8 anim[0x80];
    Vec3_460DC pos;
    f32 vx;
    f32 vy;
    f32 vz;
    u8 padFC[4];
    State_460DC *state;
    u8 pad104[0x3C];
    Hit_460DC hit;
} Obj_460DC;
typedef struct { u8 pad0[0xD8]; void *unkD8; } Group_460DC;
typedef struct {
    s32 type;
    Obj_460DC *obj;
    Vec4_460DC dir;
    f32 unk18;
    f32 unk1C;
} Msg_460DC;

extern f32 lbl_8026A710;
extern Obj_460DC *lbl_8026BE9C;
extern s32 lbl_8026BEB4;
extern void (*lbl_8026B8CC)(Msg_460DC *);

extern f32 fn_80003E54(Obj_460DC *);
extern f32 fn_8000447C(f32, f32);
extern void fn_800044D4(Hit_460DC *, s32, s32, f32);
extern void fn_800049A8(Obj_460DC *, Mtx_460DC *, s32, f32);
extern void fn_8001D9C0(Obj_460DC *);
extern void fn_8003F0F0(void *, void *, f32);
extern void fn_80041874(void *);
extern void fn_80041B04(Mtx_460DC *, Vec4_460DC *, Vec3_460DC *, void *, f32);
extern s32 fn_80041FB8(Obj_460DC *, void *, s32, s32, f32, f32);
extern f32 fn_80042300(Obj_460DC *, Vec4_460DC *, f32);
extern void fn_80042598(Obj_460DC *, Mtx_460DC *, Vec3_460DC *, f32 *, f32, f32, f32);
extern s32 fn_80045F94(State_460DC *, f32);
extern f32 fn_80049CB4(Obj_460DC *);
extern s32 fn_80049F28(Obj_460DC *);
extern void fn_8004A050(Obj_460DC *);
extern s32 fn_8007F87C(Obj_460DC *, Obj_460DC *);
extern void fn_8007F978(void *, Obj_460DC *);
extern void fn_800AEEA8(Obj_460DC *);
extern void fn_800B31A8(void *, s32, s32, s32, f32, f32);
extern f32 fn_800B348C(s32);
extern void fn_800B34F4(s32, f32);
extern s32 fn_800B3568(void *);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern void fn_800B3A0C(void *);
extern void fn_800B3A9C(void *, f32);
extern s32 fn_800B3AC8(void *);
extern Group_460DC *fn_8011B664(s32);
extern s32 fn_80158AF4(void *, const char *);
extern void fn_80158B90(void *, s32, Mtx_460DC *);
extern void fn_8016EFA4(void *, void *);
extern void fn_8016F350(void *, void *, s32);
extern void fn_8016FB30(void *, Mtx_460DC *, s32);
extern void fn_8016FEC0(void *);
extern void fn_8016FFF0(void *, Mtx_460DC *);
extern void fn_801700B4(void *, u8 **);
extern void fn_80170440(void *, s32);
extern void fn_80185E34(void *, void *, void *);
extern f32 fn_80185FEC(void *, void *);
extern f32 fn_80186040(Vec2_460DC *);
extern f32 fn_80186070(void *);
extern f32 fn_801860E4(void *);
extern void fn_801863D0(void *, f32);
extern void fn_80186980(Mtx_460DC *);
extern void fn_801BBBA0(const char *, ...);

static inline void copy_460DC(Vec3_460DC *d, Vec3_460DC *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void setSize_460DC(Vec2_460DC *v, f32 x, f32 z)
{
    v->x = x;
    v->z = z;
}

void fn_800460DC(Obj_460DC *obj)
{
    union {
        Vec4_460DC vec;
        Mtx_460DC mtx;
        struct {
            Vec4_460DC toPlayer;
            Vec4_460DC step;
            Mtx_460DC mtx;
        } aim;
        struct {
            Mtx_460DC mtx;
            Vec4_460DC pos[2];
            Mtx_460DC old;
            Vec4_460DC moved;
        } draw;
    } u;
    Msg_460DC msg;
    Vec2_460DC size;
    u8 *mine;
    u8 *player;
    State_460DC *s = obj->state;
    Hit_460DC *hit;
    s32 turned;

    if (s->first) {
        setSize_460DC(&size, obj->vx, obj->vz);
        s->turnSize = 2.0f * fn_80186040(&size);
        if (s->turnSize == 0.0f) {
            setSize_460DC(&size, obj->x, obj->z);
            s->turnSize = 2.0f * fn_80186040(&size);
        }
        s->first = 0;
    }

    hit = &obj->hit;
    if (hit->fired) {
        if (hit->kind == 4) {
            hit->fired = 0;
            s->state = 2;
        } else {
            fn_801700B4(obj->model, &mine);
            fn_801700B4(lbl_8026BE9C->model, &player);
            fn_80185E34(&u.vec, player + 0x30, mine + 0x30);
            u.vec.y = 0.0f;
            if (fn_80185FEC(&u.vec, mine + 0x20) > 0.0f) {
                s32 next;

                hit->fired = 0;
                next = hit->kind == 7 ? 2 : 0;
                if (s->state != next + 1) {
                    if (next == 2 || (s->state != 0xF && s->state != 0x10 && s->state != 0x11))
                        s->state = next;
                } else if (hit->kind == 9) {
                    f32 frame = fn_800B348C(s->fallSeq);

                    if (frame > 7.5f && frame < 8.5f)
                        fn_800B34F4(s->fallSeq, 6.0f);
                }
            }
        }
    }
    if (!hit->fired) {
        if (*s->health > 0.0f && *s->health < s->lastHealth) {
            *s->health += s->lastHealth * lbl_8026A710 * 0.5f;
            if (*s->health > s->lastHealth)
                *s->health = s->lastHealth;
        }
    }

    turned = 0;
    switch (s->state) {
    case 5:
        fn_800B39CC(obj->anim, 2, s->walkAnim->start, s->walkAnim->end, s->walkAnim->speed, 0.2f);
        s->state = 6;
    case 6: {
        s32 flags = fn_80041FB8(obj, s->sense, 0, 0, s->range, 0.0f);

        if (flags & 3) {
            if (fn_80042300(obj, &u.aim.toPlayer, 0.0f) < s->range * 0.95f) {
                fn_800B31A8((void *)s->fallSeq, 1, 0, 6, 24.0f, 0.1f);
                s->state = 0xF;
                break;
            }
            if ((flags & 8) && fn_80049F28(obj)) {
                f32 reach;

                if (!s->reverse)
                    fn_80185E34(&u.aim.step, &s->path->points[(s32)(s->pathPos + 0.99f)], &s->goal);
                else
                    fn_80185E34(&u.aim.step, &s->path->points[(s32)s->pathPos], &s->goal);
                reach = *s->speed * 30.0f / 24.0f + 50.0f;
                if (fn_801860E4(&u.aim.step) >= reach * reach) {
                    s->state = 0xB;
                    break;
                }
                fn_8004A050(obj);
            }
            if (s->reverse)
                fn_801863D0(&u.aim.toPlayer, -1.0f);
            if (fn_80185FEC(&u.aim.toPlayer, &s->facing) >= 0.0f) {
                fn_800B39CC(obj->anim, 1, s->turnAnim->start, s->turnAnim->end, s->turnAnim->speed, 0.1f);
                s->state = 9;
            } else {
                fn_800B31A8((void *)s->turnSeq, 1, 0, 0xFFFF, 24.0f, 0.1f);
                s->state = 8;
            }
        } else {
            if (fn_80045F94(s, *s->runSpeed)) {
                fn_800B31A8((void *)s->turnSeq, 1, 0, 0xFFFF, s->walkAnim->speed, 0.1f);
                s->state = 7;
            }
        }
        break;
    }
    case 7:
        if (!fn_800B3568((void *)s->turnSeq)) {
            turned = 1;
            s->heading += 3.1415927f;
            fn_80041874(&s->heading);
            s->reverse ^= 1;
            fn_800B39CC(obj->anim, 2, s->walkAnim->start, s->walkAnim->end, s->walkAnim->speed, 0.0f);
            fn_800B3A9C(obj->anim, (f32)s->walkAnim->start + 6.0f);
            s->state = 6;
        }
        break;
    case 2:
        fn_800B31A8((void *)s->attackSeq, 1, 0, 0xFFFF, 24.0f, 0.1f);
        s->state = 3;
        break;
    case 3:
        if (!fn_800B3568((void *)s->attackSeq))
            s->state = 5;
        break;
    case 0:
        fn_800B31A8((void *)s->fallSeq, 1, 0, 0xFFFF, 24.0f, 0.1f);
        s->state = 1;
        break;
    case 0xF: {
        f32 frame;

        fn_80042300(obj, &u.vec, 0.0f);
        fn_8003F0F0(&s->heading, &u.vec, 0.15f);
        frame = fn_800B348C(s->fallSeq);
        if (frame >= 5.0f) {
            fn_800B31A8((void *)s->fallSeq, 2, 5, 0xA, 6.0f, 0.0f);
            fn_800B34F4(s->fallSeq, frame);
            s->state = 0x10;
        }
        break;
    }
    case 0x10: {
        f32 dist = fn_80042300(obj, &u.vec, 0.0f);
        f32 frame;

        fn_8003F0F0(&s->heading, &u.vec, 0.15f);
        frame = fn_800B348C(s->fallSeq);
        if (frame > 9.5f && dist > s->range * 1.05f) {
            fn_800B31A8((void *)s->fallSeq, 1, 9, 0xFFFF, 24.0f, 0.0f);
            fn_800B34F4(s->fallSeq, frame);
            s->state = 0x11;
        }
        if (dist <= s->senseDist && fn_80049F28(obj))
            s->state = 0x12;
        break;
    }
    case 1:
    case 0x11:
        if (!fn_800B3568((void *)s->fallSeq))
            s->state = 5;
        break;
    case 0x12:
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x10;
        } else {
            fn_800B39CC(obj->anim, 1, s->roarAnim->start, s->roarAnim->end, s->roarAnim->speed, 0.2f);
            s->state = 0x13;
        }
        break;
    case 0x13:
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            fn_800B31A8((void *)s->fallSeq, 1, 0, 6, 24.0f, 0.1f);
            s->state = 0xF;
        } else {
            f32 want = fn_80049CB4(obj);
            f32 diff = fn_8000447C(s->heading, want);

            if (diff > 0.15f)
                s->heading += 0.15f;
            else if (diff < -0.15f)
                s->heading -= 0.15f;
            else
                s->heading = want;
            if (!fn_800B3AC8(obj->anim)) {
                if (fn_80041FB8(obj, s->sense, 1, 0, s->range, 0.0f) & 4) {
                    s->state = 0x12;
                } else {
                    fn_8004A050(obj);
                    fn_800B31A8((void *)s->fallSeq, 1, 0, 6, 24.0f, 0.1f);
                    s->state = 0xF;
                }
            } else {
                fn_8016FFF0(obj->model, &u.aim.mtx);
                fn_800049A8(obj, &u.aim.mtx, *s->unk1C, 15.0f);
            }
        }
        break;
    case 8:
        if (!fn_800B3568((void *)s->turnSeq)) {
            turned = 1;
            s->heading += 3.1415927f;
            fn_80041874(&s->heading);
            s->reverse ^= 1;
            fn_800B39CC(obj->anim, 1, s->turnAnim->start, s->turnAnim->end, s->turnAnim->speed, 0.1f);
            s->state = 9;
        }
        break;
    case 9:
        if (fn_800B3AC8(obj->anim))
            break;
        fn_800B39CC(obj->anim, 2, s->turnEndAnim->start, s->turnEndAnim->end, s->turnEndAnim->speed, 0.1f);
        s->state = 0xA;
    case 0xA: {
        s32 flags = fn_80041FB8(obj, s->sense, 1, 0, s->range, 0.0f);

        if (flags & 3) {
            if (fn_80042300(obj, 0, 0.0f) < s->range * 0.95f) {
                fn_800B31A8((void *)s->fallSeq, 1, 0, 6, 24.0f, 0.1f);
                s->state = 0xF;
                break;
            }
            if ((flags & 8) && fn_80049F28(obj)) {
                f32 reach;

                if (!s->reverse)
                    fn_80185E34(&u.vec, &s->path->points[(s32)(s->pathPos + 0.99f)], &s->goal);
                else
                    fn_80185E34(&u.vec, &s->path->points[(s32)s->pathPos], &s->goal);
                reach = *s->speed * 30.0f / 24.0f + 50.0f;
                if (fn_801860E4(&u.vec) >= reach * reach) {
                    s->state = 0xB;
                    break;
                }
                fn_8004A050(obj);
            }
        } else {
            s->state = 5;
        }
        if (fn_80045F94(s, *s->speed)) {
            fn_800B31A8((void *)s->turnSeq, 1, 0, 0xFFFF, s->walkAnim->speed, 0.1f);
            s->state = 7;
        }
        break;
    }
    case 0xB:
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 5;
            break;
        }
        fn_800B31A8((void *)s->sneezeSeq, 1, 0, 0xFFFF, 24.0f, 0.1f);
        s->state = 0xC;
    case 0xC: {
        f32 frame = fn_800B348C(s->sneezeSeq);

        if (frame <= 2.0f)
            s->rushSpeed = *s->speed * (frame * 0.5f) + *s->speed;
        else if (frame <= 8.0f)
            s->rushSpeed = 2.0f * *s->speed;
        else
            s->rushSpeed = *s->speed * ((18.0f - frame) / 5.0f);
        fn_80045F94(s, s->rushSpeed);
        if (!fn_800B3568((void *)s->sneezeSeq)) {
            fn_8004A050(obj);
            fn_800B31A8(s->kickSeq, 1, 0, 0xFFFF, 24.0f, 0.0f);
            s->state = 0xD;
            if (s->toeBone == -1)
                s->toeBone = fn_80158AF4(s->kickSeq->skel->model, "righttoe1");
            fn_80158B90(s->kickSeq->skel->model, s->toeBone, &u.mtx);
            copy_460DC(&s->toePos, (Vec3_460DC *)u.mtx.m[3]);
        } else {
            fn_8016FFF0(obj->model, &u.mtx);
            fn_800049A8(obj, &u.mtx, *s->unk1C, 15.0f);
            hit->fired = 0;
        }
        break;
    }
    case 0xD:
        if (!fn_800B3568(s->kickSeq)) {
            fn_800B39CC(obj->anim, 1, s->kickAnim->start, s->kickAnim->end, s->kickAnim->speed, 0.1f);
            s->state = 0xE;
        } else {
            fn_80158B90(s->kickSeq->skel->model, s->toeBone, &u.mtx);
            fn_80185E34(&u.draw.pos[0], u.mtx.m[3], &s->toePos);
            copy_460DC(&s->toePos, (Vec3_460DC *)u.mtx.m[3]);
            fn_80045F94(s, fn_80186070(&u.draw.pos[0]) * 24.0f);
        }
        break;
    case 0xE:
        if (!fn_800B3AC8(obj->anim)) {
            fn_800B31A8((void *)s->fallSeq, 1, 0, 6, 24.0f, 0.1f);
            s->state = 0xF;
        }
        break;
    case 4:
        if (hit->fired && (hit->fired = 0, hit->kind == 9)) {
            f32 damage = fn_80003E54(obj);

            hit->type = 0;
            if (*s->health > -0.5f && damage > 0.000001f) {
                *s->health -= damage;
                fn_801BBBA0("%s health: %.2f", obj->name, *s->health);
                if (*s->health < 0.01f) {
                    fn_8001D9C0(obj);
                    s->state = 0x15;
                    fn_800044D4(hit, 0, 0, -1.0f);
                    *s->health = 0.0f;
                }
            }
            s->timer = 0.4f;
        } else {
            s->timer -= lbl_8026A710;
            if (s->timer <= 0.0f) {
                s->state = 5;
                fn_800B3A0C(obj->anim);
            }
        }
        break;
    case 0x14:
        if (!fn_800B3AC8(obj->anim)) {
            hit->busy = 0;
            s->state = 5;
            fn_800B3A0C(obj->anim);
        }
        break;
    case 0x15:
        fn_800B31A8(s->dieSeq, 1, 0, 0xFFFF, 24.0f, 0.1f);
        fn_800044D4(&obj->hit, 0, 0, (*s->dieSeq->clip)->frames / 24.0f);
        obj->flags |= 0x80;
        s->state = 0x16;
        break;
    case 0x16:
        if (!obj->hit.busy) {
            fn_8007F87C(obj, obj);
            fn_80170440(obj->model, 0);
            s->timer = 0.0f;
            s->delay = 2.0f;
            s->state = 0x17;
        }
        break;
    case 0x17:
        if (s->delay != -1.0f) {
            s->timer += lbl_8026A710;
            if (s->timer > s->delay) {
                Group_460DC *group;

                fn_8007F978(obj->model, obj);
                s->delay = -1.0f;
                group = fn_8011B664(obj->prop->id);
                fn_8016EFA4(obj->model, *obj->model->data);
                fn_8016F350(group->unkD8, obj->model, 8);
                fn_800AEEA8(obj);
                obj->flags = (obj->flags | 0x100) & ~0x80;
            }
        }
        break;
    }

    fn_80186980(&u.draw.mtx);
    copy_460DC((Vec3_460DC *)&u.draw.pos[0], &obj->pos);
    u.draw.pos[0].y = 0.0f;
    fn_80041B04(&u.draw.mtx, &u.draw.pos[0], &s->goal, 0, s->heading);
    fn_8016FFF0(obj->model, &u.draw.old);
    fn_80185E34(&u.draw.moved, u.draw.mtx.m[3], u.draw.old.m[3]);
    if (fn_801860E4(&u.draw.moved) > 0.000001f && !(obj->flags & 0x20))
        fn_80042598(obj, &u.draw.mtx, &s->goal, 0, 0.0f, 0.0f, 0.0f);
    fn_8016FB30(obj->model, &u.draw.mtx, 1);
    if (turned)
        fn_8016FEC0(obj->model);

    if (hit->fired) {
        f32 damage;

        hit->fired = 0;
        if (lbl_8026B8CC) {
            msg.obj = obj;
            msg.dir.x = hit->dir.x;
            msg.dir.w = msg.unk18 = msg.unk1C = 0.0f;
            msg.dir.y = hit->dir.y;
            msg.dir.z = hit->dir.z;
            msg.type = hit->type;
            lbl_8026B8CC(&msg);
        }
        fn_8004A050(obj);
        damage = fn_80003E54(obj);
        hit->type = 0;
        if (*s->health > -0.5f && damage > 0.000001f) {
            s->lastHealth = *s->health;
            *s->health -= damage;
            fn_801BBBA0("%s health: %.2f", obj->name, *s->health);
            if (*s->health < 0.01f) {
                fn_8001D9C0(obj);
                s->state = 0x15;
                fn_800044D4(hit, 0, 0, -1.0f);
                *s->health = 0.0f;
            }
        }
        if (s->state != 0x15) {
            if (hit->kind == 9) {
                s->state = 4;
                hit->busy = 0;
                s->timer = 0.4f;
                fn_800B31A8((void *)s->hurtSeq, 2, 0, 0xFFFF, 24.0f, 0.2f);
            } else {
                fn_800B39CC(obj->anim, 1, s->hurtAnim->start, s->hurtAnim->end, s->hurtAnim->speed, 0.2f);
                s->state = 0x14;
                fn_800044D4(hit, 1, 1, -1.0f);
            }
        }
    }
}
