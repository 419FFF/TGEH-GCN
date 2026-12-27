#include "common.h"

typedef struct { f32 x, y, z, w; } V4_447;
typedef struct { f32 x, y, z; } V3_447;
typedef struct { char unk0[0x1A]; u16 frames; } Clip447;
typedef struct { char unk0[0x10]; Clip447 **clips; } Snd447;
typedef struct { u32 start; u32 end; f32 rate; } Range447;
typedef struct { void *unk0; } Ref447;
typedef struct {
    s32 state; char unk4[0x24]; Range447 *unk28; Ref447 *unk2C; Range447 *unk30; f32 *unk34; f32 *health; Snd447 *h3C; void *h40; void *h44; void *h48; void *h4C; Snd447 *h50; Snd447 *h54; void *h58; f32 ranges[3]; V3_447 unk68; f32 unk74; f32 unk78; f32 unk7C; f32 unk80; f32 unk84; f32 unk88; f32 unk8C; f32 unk90; f32 unk94; f32 unk98; f32 unk9C; f32 unkA0; s32 unkA4; s32 unkA8;
} Work447;
typedef struct { V3_447 pos; char unkC[4]; s32 unk10; char unk14[0x10]; u8 flag; u8 unk25; char unk26[2]; s32 type; } Msg447;
typedef struct { char unk0[0x2C]; Ref447 *unk2C; } Model447;
typedef struct { char unk0[8]; s32 unk8; } Info447;
typedef struct {
    char unk0[0xC]; char *name; u16 flags; char unk12[0xE]; Info447 *info; char unk24[8]; Model447 *model; V3_447 unk30; char unk3C[0x28]; char snd[0x80]; V3_447 unkE4; char unkF0[0x10]; Work447 *work; char unk104[0x3C]; Msg447 msg;
} Obj447;
typedef struct { s32 unk0; char unk4[0x8C]; f32 unk90; char unk94[0x29C]; s32 unk330; } PWork447;
typedef struct { char unk0[0x2C]; void *model; V3_447 pos; char unk3C[0xC4]; PWork447 *work; } Player447;
typedef struct { s32 type; Obj447 *obj; V3_447 pos; V3_447 dir; } Event447;
typedef struct { char unk0[0xD8]; void *unkD8; } Res447;
typedef union {
    V4_447 vec;
    struct { V4_447 vec; f32 m[16]; } anim;
    struct { f32 mtx[16]; V4_447 dir; f32 m[16]; V4_447 delta; } move;
    struct { char unk0[0x50]; Event447 ev; } hit;
} Scratch447;

extern Player447 *lbl_8026BE9C;
extern f32 lbl_8026A710;
extern u32 lbl_8026A70C;
extern s32 lbl_8026BEB4;
extern void (*lbl_8026B8CC)(Event447 *);

extern void fn_801700B4(void *, f32 **);
extern void fn_80185E34(void *, void *, void *);
extern f32 fn_80185FEC(void *, void *);
extern f32 fn_800B348C(void *);
extern void fn_800B34F4(void *, f32);
extern void fn_800B35CC(void *, f32);
extern s32 fn_800B3568(void *);
extern s32 fn_800B3824(void *);
extern void fn_800B31A8(void *, s32, s32, s32, f32, f32);
extern s32 fn_80041FB8(Obj447 *, f32 *, s32, s32, f32, f32);
extern s32 fn_80044420(Obj447 *, Work447 *);
extern void fn_80043F54(void *, f32 *, void *, f32);
extern void fn_80043FC8(void *, f32 *, void *, f32);
extern f32 fn_80043EB0(void *, void *);
extern f32 fn_80044368(Work447 *, V4_447 *);
extern void fn_80044628(Obj447 *, Work447 *, s32);
extern f32 fn_80042300(Obj447 *, s32, f32);
extern f32 fn_80049CB4(Obj447 *);
extern f32 fn_8000447C(f32, f32);
extern s32 fn_80049F28(Obj447 *);
extern void fn_8004A050(Obj447 *);
extern void fn_800B39CC(void *, s32, u32, u32, f32, f32);
extern f32 fn_800B3A64(void *);
extern s32 fn_800B3AC8(void *);
extern void fn_800B3A0C(void *);
extern void fn_8016FFF0(void *, f32 *);
extern void fn_800049A8(Obj447 *, f32 *, void *, f32);
extern f32 fn_80003E54(Obj447 *);
extern void fn_801BBBA0(const char *, ...);
extern void fn_8001D9C0(Obj447 *);
extern void fn_800044D4(Msg447 *, s32, s32, f32);
extern void fn_800A9C80(void *);
extern s32 fn_8007F87C(Obj447 *, s32);
extern void fn_80170440(void *, s32);
extern void fn_8007F978(void *, Obj447 *);
extern Res447 *fn_8011B664(s32);
extern void fn_8016EFA4(void *, void *);
extern void fn_8016F350(void *, void *, s32);
extern void fn_800AEEA8(Obj447 *);
extern void fn_80186980(f32 *);
extern void fn_80041B04(f32 *, V4_447 *, V3_447 *, s32, f32);
extern f32 fn_801860E4(V4_447 *);
extern void fn_80042598(Obj447 *, f32 *, V3_447 *, s32, f32, f32, f32);
extern void fn_8016FB30(void *, f32 *, s32);

void fn_80044770(Obj447 *obj)
{
    Scratch447 s;
    Msg447 *msg = &obj->msg;
    Work447 *w = obj->work;
    inline void copy(V4_447 *d, V3_447 *v)
    {
        d->x = v->x;
        d->y = v->y;
        d->z = v->z;
    }

    if (msg->flag) {
        if (msg->type == 4) {
            msg->flag = 0;
            w->state = 7;
        } else {
            f32 *a;
            f32 *b;

            fn_801700B4(obj->model, &a);
            fn_801700B4(lbl_8026BE9C->model, &b);
            fn_80185E34(&s.vec, b + 12, a + 12);
            s.vec.y = 0.0f;
            if (fn_80185FEC(&s.vec, a + 8) > 0.0f) {
                s32 type = msg->type;
                s32 next;

                msg->flag = 0;
                next = 5;
                if (type == 7)
                    next = 7;
                if (w->state != next + 1) {
                    if (next == 7 || (u32)(w->state - 10) > 2)
                        w->state = next;
                } else if (type == 9) {
                    f32 frame = fn_800B348C(w->h48);
                    if (frame > 7.5f && frame < 8.5f)
                        fn_800B34F4(w->h48, 6.0f);
                }
            }
        }
    }
    if (!msg->flag) {
        if (*w->health > 0.0f && *w->health < w->unk80) {
            *w->health = w->unk80 * lbl_8026A710 * 0.5f + *w->health;
            if (*w->health > w->unk80)
                *w->health = w->unk80;
        }
    }

    switch (w->state) {
    case 0:
        if (w->unk8C == 0.0f && fn_800B3824(w->h54)) {
            fn_800B31A8(w->h54, 1, 0, 0xFFFF, 24.0f, 0.1f);
            w->unk8C = (*w->h54->clips)->frames / 24.0f * *w->unk34;
        }
        if (w->unk88 == 0.0f && fn_800B3824(w->h50)) {
            fn_800B31A8(w->h50, 1, 0, 0xFFFF, 24.0f, 0.1f);
            w->unk88 = (*w->h50->clips)->frames / 24.0f * *w->unk34;
        }
        if (w->unk84 < 0.2f) {
            w->unkA0 = *w->unk34;
            fn_800B31A8(w->h50, 1, 0, 0xFFFF, 24.0f, 0.1f);
            w->state = 2;
        } else if (w->unk84 > 0.8f) {
            w->unkA0 = *w->unk34;
            fn_800B31A8(w->h54, 1, 0, 0xFFFF, 24.0f, 0.1f);
            w->state = 3;
        } else {
            fn_800B31A8(w->h40, 2, 0, 0xFFFF, 24.0f, 0.2f);
            w->state = 1;
        }
        break;
    case 1:
        if ((fn_80041FB8(obj, w->ranges, 8, 0, 0.0f, 0.0f) & 1) && !fn_80044420(obj, w)) {
            fn_800B31A8(w->h48, 1, 0, 6, 24.0f, 0.1f);
            w->state = 10;
        }
        break;
    case 2: {
        s32 playing = fn_800B3568(w->h50);

        if (!playing) {
            if ((fn_80041FB8(obj, w->ranges, 9, 0, 0.0f, 0.0f) ^ 1) & 1) {
                w->state = playing;
            } else if (!fn_80044420(obj, w)) {
                fn_800B31A8(w->h48, 1, 0, 6, 24.0f, 0.1f);
                w->state = 10;
            }
            if (w->state != 2)
                break;
        }
        fn_80043F54(w->unk4, &w->unk84, &w->unk68, w->unkA0);
        break;
    }
    case 3: {
        s32 playing = fn_800B3568(w->h54);

        if (!playing) {
            if ((fn_80041FB8(obj, w->ranges, 9, 0, 0.0f, 0.0f) ^ 1) & 1) {
                w->state = playing;
            } else if (!fn_80044420(obj, w)) {
                fn_800B31A8(w->h48, 1, 0, 6, 24.0f, 0.1f);
                w->state = 10;
            }
            if (w->state != 3)
                break;
        }
        fn_80043FC8(w->unk4, &w->unk84, &w->unk68, w->unkA0);
        break;
    }
    case 4:
        if (!fn_800B3568(w->h58)) {
            if (!fn_80044420(obj, w)) {
                fn_800B31A8(w->h48, 1, 0, 6, 24.0f, 0.1f);
                w->state = 10;
            }
        } else if (!w->unkA8) {
            PWork447 *pw = lbl_8026BE9C->work;
            f32 step;
            f32 frame;
            s32 fall;

            if (pw->unk0 == 5) {
                s32 n = pw->unk330;
                if (n <= 4 && n - 2 > w->unkA4) {
                    w->unkA4++;
                    w->unk90 = lbl_8026A710 * 4000.0f + pw->unk90;
                    fn_800B34F4(w->h58, 6.0f);
                    fn_800B35CC(w->h58, 12.0f);
                }
            }
            step = fn_80044368(w, &s.vec) * lbl_8026A70C;
            if (step > w->unk9C)
                step = w->unk9C;
            if (step > 10.0f) {
                if (fn_80043EB0(w->unk4, &s.vec) < w->unk84)
                    fn_80043FC8(w->unk4, &w->unk84, &s.vec, step);
                else
                    fn_80043F54(w->unk4, &w->unk84, &s.vec, step);
                w->unk68.x = s.vec.x;
                w->unk68.z = s.vec.z;
                w->unk9C = w->unk9C + w->unk9C;
                if (w->unk9C > *w->unk34 * 1.5f)
                    w->unk9C = *w->unk34 * 1.5f;
            } else {
                w->unk9C = w->unk9C * 0.5f;
                if (w->unk9C < 40.0f)
                    w->unk9C = 40.0f;
            }
            frame = fn_800B348C(w->h58);
            if (frame >= 14.0f)
                fn_800B34F4(w->h58, 12.0f);
            fall = 0;
            if (w->unkA4 && frame < 12.0f)
                fall = 1;
            fn_80044628(obj, w, fall);
        }
        break;
    case 7:
        fn_800B31A8(w->h4C, 1, 0, 0xFFFF, 24.0f, 0.1f);
        w->state = 8;
        break;
    case 8:
        if (!w->unkA8)
            fn_80044628(obj, w, 0);
        if (!fn_800B3568(w->h4C))
            w->state = 0;
        break;
    case 5:
        fn_800B31A8(w->h48, 1, 0, 0xFFFF, 24.0f, 0.1f);
        w->state = 6;
        break;
    case 6:
        if (!w->unkA8)
            fn_80044628(obj, w, 0);
        if (!fn_800B3568(w->h48))
            w->state = 0;
        break;
    case 10:
        if (!fn_80044420(obj, w)) {
            f32 frame = fn_800B348C(w->h48);
            if (frame >= 5.0f) {
                fn_800B31A8(w->h48, 2, 5, 10, 6.0f, 0.0f);
                fn_800B34F4(w->h48, frame);
                w->state = 11;
            }
        }
        break;
    case 11: {
        f32 range = fn_80042300(obj, 0, 0.0f) * fn_80042300(obj, 0, 0.0f);
        f32 dist = obj->unk30.x * obj->unk30.x + obj->unk30.z * obj->unk30.z;
        f32 pdist = lbl_8026BE9C->pos.x * lbl_8026BE9C->pos.x + lbl_8026BE9C->pos.z * lbl_8026BE9C->pos.z;

        if (range <= dist + pdist) {
            if (range < dist) {
                if (w->unk84 < 0.1f) {
                    w->unkA0 = *w->unk34;
                    fn_800B31A8(w->h50, 1, 0, 0xFFFF, 24.0f, 0.1f);
                    w->state = 2;
                    return;
                }
                if (w->unk84 > 0.9f) {
                    w->unkA0 = *w->unk34;
                    fn_800B31A8(w->h54, 1, 0, 0xFFFF, 24.0f, 0.1f);
                    w->state = 3;
                    return;
                }
            } else {
                f32 angle = fn_80049CB4(obj);
                f32 diff = fn_8000447C(w->unk94, angle);

                if (diff > 0.7853982f) {
                    if (w->unk84 > 0.9f) {
                        fn_800B31A8(w->h54, 1, 0, 0xFFFF, 24.0f, 0.1f);
                        w->state = 3;
                        return;
                    }
                } else if (diff < -0.7853982f) {
                    if (w->unk84 < 0.1f) {
                        fn_800B31A8(w->h50, 1, 0, 0xFFFF, 24.0f, 0.1f);
                        w->state = 2;
                        return;
                    }
                }
            }
        }
        if (!fn_80044420(obj, w)) {
            s32 flags = fn_80041FB8(obj, w->ranges, 9, 0, 0.0f, 0.0f);
            f32 frame = fn_800B348C(w->h48);

            if (frame > 9.5f && ((flags ^ 1) & 1)) {
                fn_800B31A8(w->h48, 1, 9, 0xFFFF, 24.0f, 0.0f);
                fn_800B34F4(w->h48, frame);
                w->state = 12;
            }
            if ((flags & 4) && fn_80049F28(obj))
                w->state = 13;
        }
        break;
    }
    case 12:
        if (!fn_800B3568(w->h48))
            w->state = 0;
        break;
    case 13:
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            w->state = 11;
        } else {
            fn_800B39CC(obj->snd, 1, w->unk30->start, w->unk30->end, w->unk30->rate, 0.2f);
            w->state = 14;
        }
        break;
    case 14:
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            w->unk94 = w->unk98;
            fn_800B31A8(w->h48, 1, 0, 6, 24.0f, 0.1f);
            w->state = 10;
        } else {
            f32 time = fn_800B3A64(obj->snd);
            f32 target;
            f32 diff;

            if (time <= (f32)(w->unk30->start + ((w->unk30->end - w->unk30->start) >> 1)))
                target = fn_80049CB4(obj);
            else
                target = w->unk98;
            diff = fn_8000447C(w->unk94, target);
            if (diff > 0.1f)
                w->unk94 += 0.1f;
            else if (diff < -0.1f)
                w->unk94 -= 0.1f;
            else
                w->unk94 = target;
            if (!fn_800B3AC8(obj->snd)) {
                if (fn_80041FB8(obj, w->ranges, 1, 0, w->unk7C, 0.0f) & 4) {
                    w->state = 13;
                } else {
                    fn_8004A050(obj);
                    fn_800B31A8(w->h48, 1, 0, 6, 24.0f, 0.1f);
                    w->state = 10;
                    w->unk94 = w->unk98;
                }
            } else {
                fn_8016FFF0(obj->model, s.anim.m);
                fn_800049A8(obj, s.anim.m, w->unk2C->unk0, 15.0f);
            }
        }
        break;
    case 9:
        if (msg->flag) {
            s32 type = msg->type;

            msg->flag = 0;
            if (type == 9) {
                f32 damage = fn_80003E54(obj);

                msg->unk10 = 0;
                if (*w->health > -0.5f && damage > 0.000001f) {
                    *w->health = *w->health - damage;
                    fn_801BBBA0("%s health: %.2f", obj->name, *w->health);
                    if (*w->health < 0.01f) {
                        fn_8001D9C0(obj);
                        w->state = 16;
                        fn_800044D4(msg, 0, 0, -1.0f);
                        *w->health = 0.0f;
                    }
                }
                w->unk74 = 0.4f;
                break;
            }
        }
        w->unk74 -= lbl_8026A710;
        if (w->unk74 <= 0.0f) {
            w->state = 5;
            fn_800B3A0C(obj->snd);
        }
        break;
    case 15:
        if (!fn_800B3AC8(obj->snd)) {
            msg->unk25 = 0;
            fn_800A9C80(msg->unk14 + 0xC);
            w->state = 5;
            fn_800B3A0C(obj->snd);
        }
        break;
    case 16:
        fn_800B31A8(w->h3C, 1, 0, 0xFFFF, 24.0f, 0.1f);
        fn_800044D4(&obj->msg, 0, 0, (*w->h3C->clips)->frames / 24.0f);
        obj->flags |= 0x80;
        w->state = 17;
        break;
    case 17:
        if (!obj->msg.unk25) {
            fn_8007F87C(obj, (s32)obj);
            fn_80170440(obj->model, 0);
            w->unk74 = 0.0f;
            w->unk78 = 2.0f;
            w->state = 18;
        }
        break;
    case 18:
        if (w->unk78 != -1.0f) {
            w->unk74 += lbl_8026A710;
            if (w->unk74 > w->unk78) {
                Res447 *res;

                fn_8007F978(obj->model, obj);
                w->unk78 = -1.0f;
                res = fn_8011B664(obj->info->unk8);
                fn_8016EFA4(obj->model, obj->model->unk2C->unk0);
                fn_8016F350(res->unkD8, obj->model, 8);
                fn_800AEEA8(obj);
                obj->flags = (obj->flags | 0x100) & ~0x80;
            }
        }
        break;
    }

    fn_80186980(s.move.mtx);
    copy(&s.move.dir, &obj->unkE4);
    s.move.dir.y = 0.0f;
    fn_80041B04(s.move.mtx, &s.move.dir, &w->unk68, 0, w->unk94);
    if (w->state != 4) {
        fn_8016FFF0(obj->model, s.move.m);
        fn_80185E34(&s.move.delta, s.move.mtx + 12, s.move.m + 12);
        if (fn_801860E4(&s.move.delta) > 0.000001f && !(obj->flags & 0x20))
            fn_80042598(obj, s.move.mtx, &w->unk68, 0, 0.0f, 0.0f, 0.0f);
    }
    fn_8016FB30(obj->model, s.move.mtx, 1);

    if (msg->flag) {
        f32 damage;

        msg->flag = 0;
        if (lbl_8026B8CC) {
            s.hit.ev.obj = obj;
            s.hit.ev.dir.x = s.hit.ev.dir.y = s.hit.ev.dir.z = 0.0f;
            s.hit.ev.pos.x = msg->pos.x;
            s.hit.ev.pos.y = msg->pos.y;
            s.hit.ev.pos.z = msg->pos.z;
            s.hit.ev.type = msg->unk10;
            lbl_8026B8CC(&s.hit.ev);
        }
        fn_8004A050(obj);
        damage = fn_80003E54(obj);
        msg->unk10 = 0;
        if (*w->health > -0.5f && damage > 0.000001f) {
            w->unk80 = *w->health;
            *w->health = *w->health - damage;
            fn_801BBBA0("%s health: %.2f", obj->name, *w->health);
            if (*w->health < 0.01f) {
                fn_8001D9C0(obj);
                w->state = 16;
                fn_800044D4(msg, 0, 0, -1.0f);
                *w->health = 0.0f;
            }
        }
        if (w->state != 16) {
            if (msg->type == 9) {
                w->state = msg->type;
                msg->unk25 = 0;
                w->unk74 = 0.4f;
                fn_800B31A8(w->h44, 2, 0, 0xFFFF, 24.0f, 0.2f);
            } else {
                fn_800B39CC(obj->snd, 1, w->unk28->start, w->unk28->end, w->unk28->rate, 0.2f);
                w->state = 15;
                fn_800044D4(msg, 1, 1, -1.0f);
                w->unk80 = *w->health;
            }
        }
    }
}
