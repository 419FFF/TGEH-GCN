#include "common.h"

typedef struct { f32 x, y, z; } Vec09B8;
typedef struct { f32 m[4][4]; } Mtx09B8;
typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
    f32 unk18;
} Node09B8;
typedef struct {
    Node09B8 *node;
    s32 unk4;
    f32 extent[3];
} Obj09B8;
typedef struct {
    f32 x, y, z;
    u8 padC[4];
    s32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[4];
    u8 unk24;
    u8 pad25[3];
    s32 unk28;
} Hit09B8;
typedef struct {
    u8 pad0[0x13];
    u8 type;
    u8 pad14[0x18];
    void *node;
    u8 pad30[0xB4];
    Vec09B8 pos;
    u8 padF0[0x50];
    Hit09B8 hit;
} Actor09B8;
typedef struct {
    s32 type;
    void *item;
    Actor09B8 *actor;
} Entry09B8;
typedef struct {
    Entry09B8 entries[201];
    s32 count;
} List09B8;

extern f32 lbl_80215DD8[];
extern Obj09B8 *lbl_80215DC8[];
extern void **lbl_80215DE8[];
extern void **lbl_80215DF8[];
extern s32 lbl_80215E08[];
extern Actor09B8 *lbl_80215E18[];
extern f32 lbl_8026C0FC;
extern f32 lbl_8026A710;
extern f32 lbl_8026BE94;
extern void *lbl_8026A808;
extern f32 lbl_8026BECC;
extern f32 lbl_8026BED0;
extern Actor09B8 *lbl_8026BE9C;
extern s32 lbl_8026BF2C;
extern s32 lbl_8026C0F8;

extern void fn_80128CEC(void *, s32);
extern void fn_80170440(void *, s32);
extern void fn_80186980(Mtx09B8 *);
extern void fn_80185DC8(void *, void *);
extern void fn_801878C8(Mtx09B8 *, f32, f32, f32);
extern void fn_80186B1C(Mtx09B8 *, Mtx09B8 *);
extern void fn_80185D18(void *, void *);
extern void fn_8016FB30(void *, Mtx09B8 *, s32);
extern void fn_80187170(void *, void *, Mtx09B8 *);
extern void fn_8006B250(void *, f32, List09B8 *, s32);
extern void fn_8016FFF0(void *, Mtx09B8 *);
extern void fn_80187210(Vec09B8 *, void *);
extern void fn_80186B8C(Mtx09B8 *, Mtx09B8 *);
extern void fn_80186A68(Mtx09B8 *, Mtx09B8 *, Mtx09B8 *);
extern s32 fn_801616D0(void *, Mtx09B8 *, Vec09B8 *);
extern void *fn_80133F68(void *, s32, u32);
extern void fn_801700B4(void *, void **);

void fn_800C09B8(void) {
    inline void copy(f32 *dst, f32 *src) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    inline void copyMtx(Mtx09B8 *dst, Mtx09B8 *src) {
        dst->m[0][0] = src->m[0][0];
        dst->m[0][1] = src->m[0][1];
        dst->m[0][2] = src->m[0][2];
        dst->m[0][3] = src->m[0][3];
        dst->m[1][0] = src->m[1][0];
        dst->m[1][1] = src->m[1][1];
        dst->m[1][2] = src->m[1][2];
        dst->m[1][3] = src->m[1][3];
        dst->m[2][0] = src->m[2][0];
        dst->m[2][1] = src->m[2][1];
        dst->m[2][2] = src->m[2][2];
        dst->m[2][3] = src->m[2][3];
        dst->m[3][0] = src->m[3][0];
        dst->m[3][1] = src->m[3][1];
        dst->m[3][2] = src->m[3][2];
        dst->m[3][3] = src->m[3][3];
    }
    inline f32 maxExtent(f32 *v) {
        f32 radius = v[0];
        s32 k = 1;

        do {
            if (v[k] > radius) {
                radius = v[k];
            }
        } while (++k != 3);
        return radius;
    }
    inline void initHit(Hit09B8 *h) {
        fn_80133F68(h, 0, sizeof(Hit09B8));
        h->unk24 = 1;
        h->unk1C = 255.0f;
        h->unk18 = 255.0f;
        h->unk10 = lbl_8026BF2C;
        h->unk28 = 1;
    }
    u32 i;

    for (i = 0; i < 4; i++) {
        if (lbl_80215DD8[i] != 0.0f && lbl_80215DD8[i] != 1.0f) {
            Mtx09B8 mtx;
            Mtx09B8 rot;

            lbl_80215DD8[i] += 0.04f;
            lbl_8026C0FC += lbl_8026A710;
            if (lbl_80215DD8[i] > 1.0f) {
                lbl_8026BECC = lbl_8026BE94 + 1.0f;
                lbl_8026BED0 = 0.01f;
                lbl_80215DD8[i] = 1.0f;
                if (lbl_8026A808 != NULL) {
                    fn_80128CEC(lbl_8026A808, 0);
                }
            } else if (lbl_80215E08[i] == 0 && lbl_80215DD8[i] > 0.5f) {
                fn_80170440(*lbl_80215DE8[i], 0);
                fn_80170440(*lbl_80215DF8[i], 1);
                lbl_80215E08[i] = 1;
            }
            fn_80186980(&mtx);
            fn_80185DC8(mtx.m[3], (u8 *)lbl_80215DC8[i]->node + 0xBC);
            fn_80186980(&rot);
            fn_801878C8(&rot, 0.0f, 0.0f, lbl_80215DD8[i] * 3.14159265f * 0.5f);
            fn_80186B1C(&mtx, &rot);
            fn_80185D18(mtx.m[3], (u8 *)lbl_80215DC8[i]->node + 0xBC);
            fn_8016FB30(lbl_80215DC8[i]->node, &mtx, 0);
            fn_80187170(lbl_80215DC8[i]->extent, lbl_80215DC8[i]->node, &mtx);

            if (lbl_8026C0FC > 0.25f) {
                List09B8 list;
                Mtx09B8 box;
                f32 extent[3];
                Obj09B8 *obj = lbl_80215DC8[i];
                s32 k;

                copyMtx(&box, &mtx);
                copy(extent, obj->extent);
                copy(box.m[3], extent);
                fn_8006B250(box.m[3], maxExtent(obj->extent), &list, 0);
                for (k = 0; k != list.count; k++) {
                    Actor09B8 *actor = list.entries[k].actor;

                    if (actor != NULL) {
                        s32 j;
                        s32 isNew = 1;

                        for (j = 0; j != lbl_8026C0F8; j++) {
                            if (lbl_80215E18[j] == actor) {
                                isNew = 0;
                            }
                        }
                        if (isNew && (actor->type == 0x19 || actor == lbl_8026BE9C)) {
                            Mtx09B8 world;
                            Vec09B8 pos;
                            Mtx09B8 inv;
                            Mtx09B8 rel;
                            Vec09B8 size;

                            fn_8016FFF0(actor->node, &world);
                            copy(&pos.x, &actor->pos.x);
                            fn_80187210(&pos, &world);
                            copy(world.m[3], &pos.x);
                            fn_80186B8C(&inv, &world);
                            fn_80186A68(&rel, &box, &inv);
                            size.x = lbl_80215DC8[j]->node->unk10 * 0.55f;
                            size.z = lbl_80215DC8[j]->node->unk18 * 0.55f;
                            size.y = lbl_80215DC8[j]->node->unk14;
                            if (fn_801616D0(actor->padF0, &rel, &size)) {
                                Hit09B8 *hit = &actor->hit;
                                Vec09B8 point;
                                void *m;

                                initHit(hit);
                                copy(&point.x, &actor->pos.x);
                                fn_801700B4(actor->node, &m);
                                fn_80187210(&point, m);
                                copy(&hit->x, &point.x);
                                lbl_80215E18[lbl_8026C0F8] = actor;
                                lbl_8026C0F8++;
                            }
                        }
                    }
                }
            }
        }
    }
}
