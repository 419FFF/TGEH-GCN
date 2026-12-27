#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4977C;

typedef struct {
    Vec4977C m[4];
} Mtx977C;

typedef struct {
    f32 x, y, z;
    u8 padC[0x14];
    u16 flags;
} Model977C;

struct Actor977C;

typedef struct {
    f32 x, y, z;
    u8 padC[4];
    struct Actor977C *owner;
    u8 pad14[4];
    f32 scale;
    u8 pad1C[8];
    u8 active;
    s32 timer;
} Respawn977C;

typedef struct Actor977C {
    u8 pad0[0xC];
    const char *name;
    u8 pad10[2];
    u8 type;
    u8 kind;
    u8 state;
    u8 pad15[0x17];
    Model977C *model;
    u8 pad30[0xB4];
    Vec4977C pos;
    u8 padF4[0x4C];
    Respawn977C respawn;
} Actor977C;

typedef struct Node977C {
    struct Node977C *next;
    u8 pad4[4];
    Actor977C *actor;
} Node977C;

typedef struct {
    u8 pad0[0x29C];
    Node977C *head;
} List977C;

typedef struct {
    List977C *list;
    s32 unk4;
} Entry977C;

typedef struct {
    u8 pad0[0xDC];
    u32 count;
    Entry977C entries[1];
} World977C;

typedef struct {
    Actor977C *actor;
    f32 dropTime;
    u8 sway[4];
    f32 speed;
    u8 pad10[0x14];
    u8 dropSound;
    void *unk28;
    void *unk2C;
    void *unk30;
    void *unk34;
    s32 sound;
    u8 pad3C[4];
    s32 unk40;
} Dropper977C;

extern void *lbl_8026C218;
extern f32 lbl_8026BE94;
extern World977C *lbl_8026C5E4;
extern s32 lbl_8026C6C0;
extern s32 lbl_8026BE9C;
extern void *lbl_8026BF2C;
extern s32 lbl_8026C228;

extern void fn_8016FFF0(void *, Mtx977C *);
extern void fn_80185E34(Vec4977C *, Vec4977C *, Vec4977C *);
extern void fn_80186174(Vec4977C *);
extern void fn_80186508(Vec4977C *, Vec4977C *, Vec4977C *);
extern void fn_80186948(Mtx977C *);
extern void *fn_80133F68(void *, s32, u32);
extern void fn_80187210(Vec4977C *, Mtx977C *);
extern s32 fn_8011B348(void *);
extern void fn_8005A6E8(void *, f32 *, Vec4977C *, s32, s32, f32);
extern int fn_80132F1C(char *, const char *, ...);
extern s32 fn_80129684(char *);
extern void fn_801295E8(s32, f32);
extern void fn_80128CEC(s32, s32);
extern void fn_80186FB0(Vec4977C *, Vec4977C *, Mtx977C *);
extern void fn_80185DC8(Vec4977C *, Vec4977C *);
extern void fn_80128E50(s32);
extern s32 fn_80129604(Actor977C *, const char *);
extern void fn_801700B4(void *, Mtx977C **);
extern void fn_80086CB0(Vec4977C *, f32);
extern s32 fn_80003E3C(Actor977C *);
extern f32 fn_80185F04(Vec4977C *, Vec4977C *);
extern void fn_8012F8AC(s32, Actor977C *, s32);
extern void fn_8010B408(s32, f32, f32);
extern u16 *fn_800AE534(void *, const char *);
extern void fn_8012F85C(u16 *, s32);
extern s32 fn_800CCCA4(s32);
extern void fn_8000EA38(Actor977C *, s32, s32);
extern s32 fn_80133FFC(const char *, const char *);
extern void fn_800CD944(void);
extern void fn_800CF0B0(Mtx977C *);
extern void fn_800C0E98(Vec4977C *);
extern void fn_800056D4(Actor977C *, s32);
extern s32 fn_80185C1C(f32);
extern void fn_80170440(void *, s32);
extern void fn_8016FB30(void *, Mtx977C *, s32);

void fn_8000977C(Dropper977C *obj)
{
    inline void set3(Vec4977C *v, f32 x, f32 y, f32 z) {
        v->x = x;
        v->y = y;
        v->z = z;
    }
    inline void copy3(Vec4977C *dst, Vec4977C *src) {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    inline void copy4(Vec4977C *dst, Vec4977C *src) {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
        dst->w = src->w;
    }
    Mtx977C matrix;
    Mtx977C camera;
    Vec4977C right;
    Vec4977C up;
    Vec4977C dir;
    Vec4977C local;
    f32 swing[2];
    Mtx977C *model;
    Mtx977C *other;

    fn_8016FFF0(obj->actor->model, &matrix);
    fn_8016FFF0(lbl_8026C218, &camera);
    fn_80185E34(&dir, &camera.m[3], &matrix.m[3]);
    dir.y = 0.0f;
    fn_80186174(&dir);
    set3(&up, 0.0f, 1.0f, 0.0f);
    fn_80186508(&right, &up, &dir);
    fn_80186174(&right);
    fn_80186508(&up, &dir, &right);
    fn_80186174(&up);
    fn_80186948(&matrix);

    fn_80133F68(swing, 0, sizeof(swing));
    swing[0] = -5.0f;
    copy3(&local, &obj->actor->pos);
    fn_80187210(&local, &matrix);
    swing[1] = obj->actor->pos.w;
    fn_8005A6E8(obj->sway, swing, &local, 1, fn_8011B348(obj->actor->model), 200.0f);

    if (obj->speed > 0.0f) {
        if (!obj->dropSound) {
            char name[50];
            s32 sound;
            f32 volume;

            obj->dropSound = 1;
            fn_80132F1C(name, "%s.drop", obj->actor->name);
            sound = fn_80129684(name);
            volume = obj->speed / 50.0f;
            if (volume > 1.0f) {
                volume = 1.0f;
            }
            fn_801295E8(sound, volume);
            fn_80128CEC(sound, 0);
        }
    } else if (obj->speed < 0.0f) {
        obj->dropSound = 0;
    }

    {
        Vec4977C moved;

        fn_80186FB0(&moved, &obj->actor->pos, &matrix);
        fn_80185DC8(&local, &moved);
        copy3(&matrix.m[3], &local);

        if (obj->dropTime < lbl_8026BE94) {
            u32 i;
            Node977C *node;

            fn_80128E50(obj->sound);
            fn_80128CEC(fn_80129604(obj->actor, "explode"), 0);
            fn_801700B4(obj->actor->model, &model);
            fn_80086CB0(&model->m[3], 300.0f);

            for (i = 0; i < lbl_8026C5E4->count; i++) {
                for (node = lbl_8026C5E4->entries[i].list->head; node != NULL; node = node->next) {
                    Actor977C *actor = node->actor;

                    if (actor->type == 1) {
                        if ((actor->state == 1 || actor->state == 2) && !fn_80003E3C(actor) &&
                            ((actor->model->flags ^ 1) & 1)) {
                            Vec4977C pos;
                            f32 range;

                            fn_801700B4(actor->model, &other);
                            if (actor->state == 1) {
                                copy3(&pos, (Vec4977C *)actor->model);
                            } else {
                                copy4(&pos, &actor->pos);
                            }
                            fn_80187210(&pos, other);
                            range = 300.0f;
                            if (actor->kind == 0x57) {
                                range = 800.0f;
                            }
                            if (fn_80185F04(&model->m[3], &pos) < range) {
                                Respawn977C *respawn;

                                fn_8012F8AC(lbl_8026C6C0, actor, lbl_8026BE9C);
                                respawn = &actor->respawn;
                                fn_80133F68(respawn, 0, sizeof(Respawn977C));
                                actor->respawn.active = 1;
                                actor->respawn.owner = obj->actor;
                                actor->respawn.timer = 8;
                                copy3((Vec4977C *)respawn, &other->m[3]);
                                actor->respawn.scale = 1.0f;
                                fn_8010B408(0, 60.0f, 0.2f);
                                if (actor->kind == 0x57) {
                                    u16 *flag = fn_800AE534(lbl_8026BF2C, "MonkeyDangler");

                                    if (*flag != 0) {
                                        fn_8012F85C(flag, 0);
                                    }
                                    *flag = 0;
                                    fn_80133F68(respawn, 0, sizeof(Respawn977C));
                                }
                            }
                        }
                    } else if (actor->type == 0xB) {
                        fn_801700B4(actor->model, &other);
                        if (fn_80185F04(&model->m[3], &other->m[3]) < 300.0f) {
                            if (!fn_800CCCA4(0xE)) {
                                fn_8012F8AC(lbl_8026C6C0, actor, lbl_8026BE9C);
                                fn_8000EA38(actor, 2, 8);
                            } else if ((!fn_80133FFC(actor->name, "pillar1_stone") ||
                                        !fn_80133FFC(actor->name, "pillar2_stone") ||
                                        !fn_80133FFC(actor->name, "pillar3_stone")) &&
                                       obj->unk40 != 0) {
                                fn_8012F8AC(lbl_8026C6C0, actor, lbl_8026BE9C);
                                fn_8000EA38(actor, 2, 8);
                                fn_800CD944();
                            }
                        }
                    }
                }
            }
            fn_800CF0B0(model);
            if (lbl_8026C228 == 8) {
                fn_800C0E98(&model->m[3]);
            }
            fn_800056D4(obj->actor, 0);
        } else {
            f32 t = obj->dropTime - lbl_8026BE94;
            f32 fade = t / 3.0f;
            s32 phase = fn_80185C1C(t * 5.0f * 25.0f);
            s32 period = 1;

            while (period < phase) {
                period *= 2;
            }
            period >>= 6;
            if (period <= 1) {
                period = 2;
            }
            if (phase > 200 || phase % period != 0) {
                if (obj->unk28) {
                    fn_80170440(obj->unk28, 1);
                }
                if (obj->unk30) {
                    fn_80170440(obj->unk30, 1);
                }
                if (obj->unk2C) {
                    fn_80170440(obj->unk2C, 0);
                }
                if (obj->unk34) {
                    fn_80170440(obj->unk34, 0);
                }
            } else {
                if (obj->unk28) {
                    fn_80170440(obj->unk28, 0);
                }
                if (obj->unk30) {
                    fn_80170440(obj->unk30, 0);
                }
                if (obj->unk2C) {
                    fn_80170440(obj->unk2C, 1);
                }
                if (obj->unk34) {
                    fn_80170440(obj->unk34, 1);
                }
            }
            fn_801295E8(obj->sound, 1.0f - fade);
            matrix.m[0].x = right.x;
            matrix.m[0].y = right.y;
            matrix.m[0].z = right.z;
            matrix.m[1].x = up.x;
            matrix.m[1].y = up.y;
            matrix.m[1].z = up.z;
            matrix.m[2].x = dir.x;
            matrix.m[2].y = dir.y;
            matrix.m[2].z = dir.z;
            fn_8016FB30(obj->actor->model, &matrix, 1);
        }
    }
}
