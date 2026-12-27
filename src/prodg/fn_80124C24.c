#include "common.h"

typedef f32 Mtx_80124C24[4][4];

typedef struct {
    f32 mtx[4][4];
    u8 pad40[0x7C];
    f32 pos[4];          /* 0xBC */
    u16 flags;           /* 0xCC */
} Frame_80124C24;

typedef struct {
    u8 pad0[0xC];
    Frame_80124C24 *frame; /* 0xC */
    Mtx_80124C24 base;   /* 0x10 */
    f32 offset[3];       /* 0x50 */
    f32 goal[3];         /* 0x5C */
    f32 speed[3];        /* 0x68 */
    f32 angle[3];        /* 0x74 */
    f32 target[3];       /* 0x80 */
    f32 angleSpeed;      /* 0x8C */
    u8 solid;            /* 0x90 */
    u8 *parent;          /* 0x94 */
} Glide_80124C24;

typedef struct Node_80124C24 {
    struct Node_80124C24 *next;
    s32 unk4;
    Glide_80124C24 *glide;
} Node_80124C24;

typedef struct {
    Node_80124C24 *head;
    Node_80124C24 *tail;
    s32 count;
} List_80124C24;

typedef struct {
    u8 pad0[0x2C];
    void *model;         /* 0x2C */
    u8 pad30[0xB4];
    f32 pos[3];          /* 0xE4 */
    f32 center[3];       /* 0xF0 */
} Player_80124C24;

typedef struct {
    Frame_80124C24 *frame;
    s32 unk4;
    s32 unk8;
} Hit_80124C24;

typedef struct {
    s32 unk0;
    Hit_80124C24 hits[200];
    s32 unk964;
    s32 unk968;
    s32 count;           /* 0x96C */
} HitList_80124C24;

extern List_80124C24 lbl_802261A0;
extern List_80124C24 lbl_802261AC;
extern Player_80124C24 *lbl_8026BE9C;
extern Frame_80124C24 *lbl_8026BEC4;
extern void *lbl_8026C5E4;

extern void fn_80186980(Mtx_80124C24);
extern void fn_801700B4(void *, void **);
extern void fn_80186E18(Mtx_80124C24, void *, void *);
extern void fn_801688B0(Glide_80124C24 *);
extern void fn_80168888(List_80124C24 *, Glide_80124C24 *, Glide_80124C24 *);
extern void fn_80185DC8(f32 *, f32 *);
extern void fn_801878C8(Mtx_80124C24, f32, f32, f32);
extern void fn_80186B1C(Mtx_80124C24, Mtx_80124C24);
extern void fn_80185D18(f32 *, f32 *);
extern void fn_8016FD48(void *, Mtx_80124C24);
extern void fn_8016FFF0(void *, Mtx_80124C24);
extern void fn_80187170(void *, void *, Mtx_80124C24);
extern void fn_80187210(f32 *, Mtx_80124C24);
extern void fn_80186D08(Mtx_80124C24);
extern void fn_80186A68(Mtx_80124C24, Mtx_80124C24, void *);
extern s32 fn_801616D0(f32 *, Mtx_80124C24, void *);
extern s32 fn_8006B068(f32 *, HitList_80124C24 *, void *, f32);
extern s32 fn_8016E4A0(void *, Mtx_80124C24, f32 *, void *);
extern void fn_8016FB30(void *, void *, s32);

static inline void mtxCopy_80124C24(Mtx_80124C24 d, Mtx_80124C24 s)
{
    d[0][0] = s[0][0]; d[0][1] = s[0][1]; d[0][2] = s[0][2]; d[0][3] = s[0][3];
    d[1][0] = s[1][0]; d[1][1] = s[1][1]; d[1][2] = s[1][2]; d[1][3] = s[1][3];
    d[2][0] = s[2][0]; d[2][1] = s[2][1]; d[2][2] = s[2][2]; d[2][3] = s[2][3];
    d[3][0] = s[3][0]; d[3][1] = s[3][1]; d[3][2] = s[3][2]; d[3][3] = s[3][3];
}

static inline void vecCopy_80124C24(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_80124C24(void)
{
    Mtx_80124C24 world;
    Mtx_80124C24 rot;
    Mtx_80124C24 rel;
    Mtx_80124C24 a;
    Mtx_80124C24 b;
    Mtx_80124C24 c;
    f32 from[4];
    f32 to[4];
    HitList_80124C24 list;
    void *frameMtx;
    void *playerMtx;
    void *playerMtx2;
    void *frameMtx2;
    void *hitMtx;
    Node_80124C24 *node;
    Node_80124C24 *next;
    u32 i;

    fn_80186980(rot);
    for (node = lbl_802261A0.head; node != 0; node = next) {
        Glide_80124C24 *g = node->glide;
        Frame_80124C24 *frame;
        s32 done;
        s32 hit;

        next = node->next;
        frame = g->frame;
        fn_801700B4(frame, &frameMtx);
        fn_801700B4(lbl_8026BE9C->model, &playerMtx);
        fn_80186E18(rel, playerMtx, frameMtx);
        done = 1;
        if (g->speed[0] != 0.0f || g->speed[1] != 0.0f || g->speed[2] != 0.0f) {
            for (i = 0; i < 3; i++) {
                g->offset[i] += g->speed[i];
                if (g->speed[i] > 0.0f) {
                    if (g->offset[i] >= g->goal[i]) {
                        g->offset[i] = g->goal[i];
                    } else {
                        done = 0;
                    }
                } else {
                    if (g->offset[i] <= g->goal[i]) {
                        g->offset[i] = g->goal[i];
                    } else {
                        done = 0;
                    }
                }
            }
        }
        if (g->angleSpeed > 0.0f) {
            for (i = 0; i < 3; i++) {
                if (g->angle[i] > g->target[i]) {
                    g->angle[i] -= g->angleSpeed;
                    if (g->angle[i] < g->target[i]) {
                        g->angle[i] = g->target[i];
                    } else {
                        done = 0;
                    }
                } else {
                    g->angle[i] += g->angleSpeed;
                    if (g->angle[i] > g->target[i]) {
                        g->angle[i] = g->target[i];
                    } else {
                        done = 0;
                    }
                }
            }
            g->frame->flags |= 4;
        }
        if (done) {
            fn_801688B0(g);
            fn_80168888(&lbl_802261AC, g, g);
        }
        mtxCopy_80124C24(world, g->base);
        fn_80185DC8(world[3], frame->pos);
        fn_801878C8(rot, g->angle[0], g->angle[1], g->angle[2]);
        fn_80186B1C(world, rot);
        fn_80185D18(world[3], frame->pos);
        fn_80185D18(world[3], g->offset);
        fn_8016FD48(frame, world);
        if (g->parent != 0) {
            fn_8016FFF0(frame, a);
            fn_80187170(g->parent + 8, frame, a);
        }
        hit = 0;
        if (g->solid) {
            if (lbl_8026BEC4 == g->frame) {
                hit = 1;
            } else {
                fn_8016FFF0(g->frame, a);
                fn_8016FFF0(lbl_8026BE9C->model, b);
                vecCopy_80124C24(from, g->frame->mtx[0]);
                vecCopy_80124C24(to, lbl_8026BE9C->pos);
                fn_80187210(from, a);
                fn_80187210(to, b);
                vecCopy_80124C24(a[3], from);
                vecCopy_80124C24(b[3], to);
                fn_80186D08(b);
                fn_80186A68(c, a, b);
                if (fn_801616D0(lbl_8026BE9C->center, c, g->frame->mtx[1])) {
                    hit = 1;
                }
            }
            if (hit) {
                s32 found = 0;
                s32 j;

                fn_801700B4(lbl_8026BE9C->model, &playerMtx2);
                fn_801700B4(g->frame, &frameMtx2);
                fn_80186A68(a, rel, frameMtx2);
                list.count = 0;
                list.count = fn_8006B068(a[3], &list, lbl_8026C5E4, 250.0f);
                for (j = 0; j != list.count; j++) {
                    if (list.hits[j].frame != 0 && list.hits[j].frame != g->frame) {
                        vecCopy_80124C24(c[0], lbl_8026BE9C->center);
                        mtxCopy_80124C24(b, a);
                        vecCopy_80124C24(b[3], lbl_8026BE9C->pos);
                        fn_80187210(b[3], a);
                        fn_801700B4(list.hits[j].frame, &hitMtx);
                        if (fn_8016E4A0(list.hits[j].frame, b, c[0], hitMtx)) {
                            found = 1;
                            break;
                        }
                    }
                }
                if (found) {
                    fn_8016FB30(lbl_8026BE9C->model, playerMtx2, 0);
                } else {
                    fn_8016FB30(lbl_8026BE9C->model, a, 1);
                }
            }
        }
    }
}
