#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec60804;

typedef struct {
    Vec60804 row[4];
} Mtx60804;

typedef struct {
    Vec60804 pos;
    Vec60804 dir;
    u16 flags;
} Beam60804;

typedef struct {
    s32 state;
    s32 unk4;
    u8 pad8[0x278];
    Beam60804 *unk280;
    Beam60804 *unk284;
} Stalac60804;

typedef struct {
    Vec60804 pos;
    void *owner;
    s32 unk14;
    f32 damage;
    u8 pad1C[8];
    u8 active;
    u8 pad25[3];
    s32 knock;
} Damage60804;

typedef struct {
    u8 pad0[0xC];
    char *name;
    u8 pad10[2];
    u8 type;
    u8 kind;
    u8 pad14;
    u8 unk15;
    u8 pad16[0x16];
    void *model;
    u8 pad30[0xD0];
    Stalac60804 *stalac;
    u8 pad104[0x3C];
    Damage60804 damage;
} Actor60804;

typedef struct {
    Actor60804 *actor;
    s32 unk4;
    Vec60804 tri[4];
    Vec60804 point;
} Hit60804;

typedef struct {
    s32 list[0x25C];
    Hit60804 hit;
} Probe60804;

typedef struct Node60804 {
    struct Node60804 *next;
    s32 unk4;
    Actor60804 *actor;
} Node60804;

typedef struct {
    u8 pad0[0x2D8];
    Node60804 *head;
} Group60804;

typedef struct {
    u8 pad0[0x44];
    s32 type;
    Vec60804 pos;
} Shape60804;

typedef struct {
    u16 unk0;
    u16 room;
    u8 pad4[0x10];
    Shape60804 *shape;
} Trigger60804;

extern s32 lbl_8026BA04;
extern s32 lbl_8026BA08;
extern f32 lbl_8026BA10;
extern f32 lbl_8026BA14;
extern f32 lbl_8026BA3C;
extern f32 lbl_8026BA40;
extern f32 lbl_8026BE94;
extern Actor60804 *lbl_8026BE9C;
extern void *lbl_8026BF2C;
extern s32 lbl_8026A454;
extern u8 lbl_8026A458;
extern f32 lbl_8026A710;
extern s32 lbl_8026C6AC;
extern Trigger60804 **lbl_8026C6B0;
extern s32 lbl_8026C720;
extern char lbl_801E1004[];
extern char lbl_801E1018[];
extern char lbl_801E102C[];
extern Vec60804 lbl_801F24E4;
extern Vec60804 lbl_801F2550;

extern void fn_8006B250(Vec60804 *, void *, void *, f32);
extern int fn_8006BAB8(Vec60804 *, Vec60804 *, void *, Hit60804 *, int);
extern int fn_800CCCA4(int);
extern void fn_800FD604(int);
extern void fn_800E2540(Actor60804 *);
extern void fn_80107538(int);
extern int fn_80133FFC(const char *, const char *);
extern void fn_8009F620(Mtx60804 *);
extern void fn_8009E998(const char *, Actor60804 *, Mtx60804 *, int, int);
extern u16 *fn_800AE534(void *, const char *);
extern void fn_8012F85C(void *, int);
extern Group60804 *fn_8011B348(void *);
extern void fn_801700B4(void *, Mtx60804 **);
extern f32 fn_80185FA8(Vec60804 *, Vec60804 *);
extern void fn_8001D938(Actor60804 *);
extern void fn_8000ED2C(Actor60804 *, int, int);
extern void fn_8016FFF0(void *, Mtx60804 *);
extern void fn_8018702C(Vec60804 *, Mtx60804 *);
extern void fn_80185D18(Vec60804 *, Vec60804 *);
extern void fn_80185E34(Vec60804 *, Vec60804 *, Vec60804 *);
extern void fn_80186174(Vec60804 *);
extern f32 fn_80185FEC(Vec60804 *, Vec60804 *);
extern void fn_80186448(Vec60804 *, Vec60804 *, f32);
extern int fn_80162074(Vec60804 *, Vec60804 *, void *, Vec60804 *);
extern void fn_80170440(void *, int);
extern void fn_8010B408(int, f32, f32);
extern void fn_8004A050(Actor60804 *);
extern int fn_80003E3C(Actor60804 *);
extern void *fn_80133F68(void *, int, u32);
extern void fn_80186508(Vec60804 *, Vec60804 *, Vec60804 *);
extern void fn_8008F9F4(Actor60804 *, Vec60804 *, Vec60804 *);
extern void fn_8008FAF8(void);
extern f32 fn_80185B2C(void);
extern void fn_80186980(Mtx60804 *);
extern void fn_80187264(Vec60804 *, Vec60804 *, Mtx60804 *);
extern int fn_80160590(Vec60804 *, Vec60804 *, Vec60804 *, Vec60804 *, f32);
extern int fn_80129FD8(void);
extern void fn_801267A4(char *, char *, char *);

static inline void set3_60804(Vec60804 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void copy3_60804(Vec60804 *dst, Vec60804 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void vecCopy(f32 *d, const f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void normal60804(Vec60804 *tri, Vec60804 *out)
{
    Vec60804 e1;
    Vec60804 e2;

    fn_80185E34(&e1, &tri[1], &tri[0]);
    fn_80185E34(&e2, &tri[2], &tri[0]);
    fn_80186508(out, &e1, &e2);
    fn_80186174(out);
}

static inline void stun60804(Damage60804 *damage)
{
    damage->active = 1;
    damage->knock = 9;
}

int fn_80060804(int doit, int mode, Vec60804 *origin, Vec60804 *dir)
{
    int result = 0;
    int found = 0;
    int i;

    lbl_8026BA04 = 0;
    lbl_8026BA08 = 0;

    {
        if (mode == 1) {
            Probe60804 probe;

            fn_8006B250(origin, probe.list, lbl_8026BE9C, 5000.0f);
            if (fn_8006BAB8(origin, dir, probe.list, &probe.hit, 1)) {
                fn_800CCCA4(0xC);
                if (doit) {
                    fn_800FD604(probe.hit.unk4);
                    if (fn_800CCCA4(8)) {
                        fn_800E2540(probe.hit.actor);
                    }
                }
                lbl_8026BA08 = 1;
                fn_80107538(0);
                if (probe.hit.actor != 0 && probe.hit.actor->name != 0 && fn_80133FFC(probe.hit.actor->name, "dragonstalac") == 0) {
                    lbl_8026BA04 = 1;
                    fn_80107538(doit);
                    if (doit) {
                        Mtx60804 m;

                        set3_60804(&m.row[3], probe.hit.point.x, probe.hit.point.y, probe.hit.point.z);
                        fn_8009F620(&m);
                        fn_8009E998("SparksOnStalac", probe.hit.actor, &m, 0, 0);
                    }
                } else if (probe.hit.actor != 0) {
                    if (probe.hit.actor->kind == 0x57) {
                        lbl_8026BA04 = 1;
                        if (doit) {
                            u16 *flag = fn_800AE534(lbl_8026BF2C, "MonkeyDangler");

                            if (*flag != 0) {
                                fn_8012F85C(flag, 0);
                            }
                            *flag = 0;
                            found = 1;
                        }
                    } else if (probe.hit.actor->kind == 0x56) {
                        lbl_8026BA04 = 1;
                        if (doit) {
                            Group60804 *group;
                            Node60804 *node;
                            Mtx60804 *model;
                            Mtx60804 *other;

                            stun60804(&probe.hit.actor->damage);
                            group = fn_8011B348(probe.hit.actor->model);
                            fn_801700B4(probe.hit.actor->model, &model);
                            for (node = group->head; node != 0; node = node->next) {
                                Actor60804 *actor = node->actor;

                                if (actor->kind == 4) {
                                    fn_801700B4(actor->model, &other);
                                    if (fn_80185FA8(&model->row[3], &other->row[3]) < 10000.0f) {
                                        fn_8001D938(actor);
                                    }
                                }
                            }
                            found = 1;
                        }
                    } else if (probe.hit.actor->type == 0xB) {
                        lbl_8026BA04 = 1;
                        if (doit) {
                            fn_8000ED2C(probe.hit.actor, 1, 9);
                            found = 1;
                        }
                    } else if (probe.hit.actor->type == 1) {
                        if (probe.hit.actor->kind == 0x19 && probe.hit.actor->unk15 == 0x37) {
                            Stalac60804 *stalac = probe.hit.actor->stalac;

                            if (stalac->unk4 == 0) {
                                Mtx60804 mtx;
                                Vec60804 pos;
                                Vec60804 delta;
                                Vec60804 start;
                                Vec60804 end;
                                Vec60804 size;
                                Vec60804 size2;

                                fn_8016FFF0(probe.hit.actor->model, &mtx);
                                copy3_60804(&pos, &stalac->unk284->pos);
                                fn_8018702C(&pos, &mtx);
                                fn_80185D18(&pos, &mtx.row[3]);
                                fn_80185E34(&delta, origin, &pos);
                                fn_80186174(&delta);
                                if (fn_80185FEC(&delta, &mtx.row[2]) > 0.25f) {
                                    fn_80185E34(&start, origin, &pos);
                                    fn_80185E34(&end, dir, &pos);
                                    fn_80186448(&size, &stalac->unk284->dir, 2.0f);
                                    if (fn_80162074(&start, &end, &size, 0)) {
                                        if ((stalac->unk284->flags ^ 1) & 1) {
                                            lbl_8026BA04 = 1;
                                            if (doit) {
                                                fn_80170440(stalac->unk284, 0);
                                                fn_8010B408(0, 60.0f, 0.2f);
                                                if (stalac->unk280->flags & 1) {
                                                    fn_8004A050(probe.hit.actor);
                                                    stalac->state = 4;
                                                }
                                                found = 1;
                                            }
                                        }
                                    }
                                }
                                copy3_60804(&pos, &stalac->unk280->pos);
                                fn_8018702C(&pos, &mtx);
                                fn_80185D18(&pos, &mtx.row[3]);
                                fn_80185E34(&delta, origin, &pos);
                                fn_80186174(&delta);
                                if (fn_80185FEC(&delta, &mtx.row[2]) > 0.25f) {
                                    fn_80185E34(&start, origin, &pos);
                                    fn_80185E34(&end, dir, &pos);
                                    fn_80186448(&size2, &stalac->unk280->dir, 2.0f);
                                    if (fn_80162074(&start, &end, &size2, 0)) {
                                        if ((stalac->unk280->flags ^ 1) & 1) {
                                            lbl_8026BA04 = 1;
                                            if (doit) {
                                                fn_80170440(stalac->unk280, 0);
                                                fn_8010B408(0, 60.0f, 0.2f);
                                                if (stalac->unk284->flags & 1) {
                                                    fn_8004A050(probe.hit.actor);
                                                    stalac->state = 4;
                                                }
                                                found = 1;
                                            }
                                        }
                                    }
                                }
                            }
                        } else if (probe.hit.actor->kind == 0x19 || probe.hit.actor->kind == 0x4B || probe.hit.actor->kind == 5) {
                            lbl_8026BA04 = 1;
                            if (doit) {
                                if (!fn_80003E3C(probe.hit.actor)) {
                                    Actor60804 *actor = probe.hit.actor;
                                    Damage60804 *damage = &actor->damage;

                                    fn_80133F68(damage, 0, sizeof(Damage60804));
                                    damage->active = 1;
                                    damage->owner = lbl_8026BE9C;
                                    vecCopy(&damage->pos.x, &probe.hit.point.x);
                                    damage->damage = lbl_8026A710;
                                    damage->knock = 9;
                                    fn_8010B408(0, 60.0f, 0.2f);
                                }
                                found = 1;
                            }
                        }
                    }
                }
                result = 1;
                set3_60804(&lbl_801F24E4, probe.hit.point.x, probe.hit.point.y, probe.hit.point.z);
                if (doit) {
                    normal60804(probe.hit.tri, &lbl_801F2550);
                    fn_8008F9F4(lbl_8026BE9C, &lbl_801F24E4, &lbl_801F2550);
                } else {
                    fn_8008FAF8();
                }
            }
        }
    }

    if (!found) {
        lbl_8026A458 = 0;
    } else {
        f32 x = (fn_80185B2C() * 2.0f + -1.0f) * 5.0f;
        f32 y = (fn_80185B2C() * 2.0f + -1.0f) * 5.0f;

        lbl_8026BA10 = x;
        lbl_8026BA14 = y;
    }

    for (i = 0; i != lbl_8026C6AC; i++) {
        if (lbl_8026C6B0[i]->room == lbl_8026C720 && mode == 1) {
            if (lbl_8026C6B0[i]->shape->type == 3) {
                {
                    Mtx60804 mtx;
                    Vec60804 point;
                    Vec60804 start;
                    Vec60804 end;

                    fn_80186980(&mtx);
                    copy3_60804(&mtx.row[3], &lbl_8026C6B0[i]->shape->pos);
                    fn_80187264(&start, origin, &mtx);
                    fn_80187264(&end, dir, &mtx);
                    if (fn_80162074(&start, &end, (char *)lbl_8026C6B0[i]->shape + 0x54, &point)) {
                        lbl_8026BA04 = 1;
                        if (doit) {
                            fn_8012F85C(lbl_8026C6B0[i], 0);
                        }
                    }
                }
            } else if (lbl_8026C6B0[i]->shape->type == 2 || lbl_8026C6B0[i]->shape->type == 4) {
                Vec60804 point;

                if (fn_80160590(origin, dir, &lbl_8026C6B0[i]->shape->pos, &point,
                                *(f32 *)((char *)lbl_8026C6B0[i]->shape + 0x54))) {
                    lbl_8026BA04 = 1;
                    if (doit) {
                        fn_8012F85C(lbl_8026C6B0[i], 0);
                    }
                }
            }
        }
    }

    if (!doit && !fn_80129FD8()) {
        if (lbl_8026BA04 != 0) {
            if (lbl_8026A454 == 0) {
                lbl_8026BA3C = lbl_8026BE94 + 0.5f;
            }
            lbl_8026A454 = 1;
            if (lbl_8026BE94 > lbl_8026BA3C) {
                fn_801267A4(lbl_801E1004, lbl_801E1018, lbl_801E102C);
                lbl_8026BA3C = fn_80185B2C() * 5.0f + (lbl_8026BE94 + 5.0f);
                lbl_8026BA40 = lbl_8026BE94 + 8.0f;
            }
        } else {
            if (lbl_8026A454 != 0) {
                lbl_8026BA3C = lbl_8026BE94 + 0.5f;
            }
            lbl_8026A454 = 0;
            if (lbl_8026BE94 > lbl_8026BA3C) {
                lbl_8026BA3C = fn_80185B2C() * 5.0f + (lbl_8026BE94 + 5.0f);
                lbl_8026BA40 = lbl_8026BE94 + 8.0f;
            }
        }
    }
    return result;
}
