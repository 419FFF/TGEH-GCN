#include "common.h"

typedef struct Color8009E998 {
    unsigned char min;
    unsigned char max;
    float val;
} Color8009E998;
typedef struct Def8009E998 {
    const char *name;
    int unk4;
    float unk8;
    float unkC;
    float angMin;
    float angMax;
    float sizeMin;
    float sizeMax;
    float unk20;
    Color8009E998 col[4];
    float unk44;
    float unk48;
    int unk4C;
    int type;
} Def8009E998;
typedef struct Vec8009E998 {
    float x, y, z;
} Vec8009E998;
typedef struct Mtx8009E998 {
    float m[4][4];
} Mtx8009E998;
typedef struct Body8009E998 {
    char pad0[4];
    float *unk4;
    char pad8[4];
    Vec8009E998 *vel;
    char pad10[4];
    float (*colors)[4];
    char pad18[4];
    float (*sizes)[2];
    char pad20[4];
    float *unk24;
} Body8009E998;
typedef struct Block8009E998 {
    int data[0x42];
} Block8009E998;
typedef struct Model8009E998 {
    char pad0[0x2C];
    Body8009E998 *body;
    Block8009E998 tex;
} Model8009E998;
typedef struct Emitter8009E998 {
    char pad0[0x50];
    Model8009E998 *model;
    Block8009E998 tex;
} Emitter8009E998;
typedef struct Node8009E998 {
    char pad0[0x2C];
    int *unk2C;
} Node8009E998;
typedef struct Obj8009E998 {
    char pad0[0xD8];
    int unkD8;
} Obj8009E998;
typedef struct Effect8009E998 {
    int unk0;
    Emitter8009E998 *emitter;
    int unk8;
    Node8009E998 *node;
    char *unk10;
    Obj8009E998 *unk14;
    int unk18;
    Mtx8009E998 mtx;
    float time;
    int def;
    Mtx8009E998 *pMtx;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    char pad78[0x18];
} Effect8009E998;
typedef struct Owner8009E998 {
    char pad0[0x2C];
    int unk2C;
} Owner8009E998;

extern Def8009E998 lbl_801E1578[];
extern Effect8009E998 lbl_802067D0[];
extern int lbl_8026A690;
extern int fn_80133FFC(const char *, const char *);
extern float fn_80185B2C(void);
extern void fn_8015C4FC(Block8009E998 *);
extern void fn_8015C528(Block8009E998 *, float);
extern void fn_8015C520(Block8009E998 *, float);
extern void fn_8015C530(Block8009E998 *, float, float);
extern void fn_8015C540(Block8009E998 *, float, float, float, float);
extern void fn_8015C5D0(Block8009E998 *, float, float);
extern void fn_8015C63C(void *, float);
extern void fn_80186948(Mtx8009E998 *);
extern void fn_801876F4(Mtx8009E998 *, float);
extern void fn_8018782C(Mtx8009E998 *, float);
extern void fn_8018702C(Vec8009E998 *, Mtx8009E998 *);
extern void fn_80186980(Mtx8009E998 *);
extern int fn_8016EFA4(Node8009E998 *, int);
extern Obj8009E998 *fn_8011B348(int);
extern int fn_8016F350(int, Node8009E998 *, int);
extern int fn_8015D940(char *);

static inline void copyMtx8009E998(Mtx8009E998 *dst, Mtx8009E998 *src)
{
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

void fn_8009E998(const char *name, Owner8009E998 *owner, Mtx8009E998 *mtx, int attached, int flag)
{
    int i;
    int idx;
    int best;
    float min;
    Effect8009E998 *e;
    Vec8009E998 v;
    Mtx8009E998 rot;

    idx = -1;
    for (i = 0; i < 17; i++) {
        if (!fn_80133FFC(lbl_801E1578[i].name, name)) {
            idx = i;
            break;
        }
    }
    if (idx != -1) {
        min = 100000.0f;
        best = -1;
        for (i = 0; i < lbl_8026A690; i++) {
            if (lbl_802067D0[i].unk74 == lbl_801E1578[idx].type && lbl_802067D0[i].time < min) {
                min = lbl_802067D0[i].time;
                best = i;
            }
        }
        e = &lbl_802067D0[best];
        e->def = idx;
        e->time = lbl_801E1578[idx].unk8;
        {
            float lo = lbl_801E1578[idx].sizeMin;
            float hi = lbl_801E1578[idx].sizeMax;

            for (i = 0; i < 10; i++) {
                e->emitter->model->body->sizes[i][0] = fn_80185B2C() * (hi - lo) + lo;
                e->emitter->model->body->sizes[i][1] = e->emitter->model->body->sizes[i][0];
            }
        }
        e->emitter->model->body->unk4[0] = 0.0f;
        e->emitter->model->body->unk4[1] = 0.0f;
        e->emitter->model->body->unk4[2] = 0.0f;
        {
            float min0 = lbl_801E1578[idx].col[0].min;
            float min1 = lbl_801E1578[idx].col[1].min;
            float min2 = lbl_801E1578[idx].col[2].min;
            float min3 = lbl_801E1578[idx].col[3].min;
            float max0 = lbl_801E1578[idx].col[0].max;
            float max1 = lbl_801E1578[idx].col[1].max;
            float max2 = lbl_801E1578[idx].col[2].max;
            float max3 = lbl_801E1578[idx].col[3].max;

            for (i = 0; i < 10; i++) {
                e->emitter->model->body->colors[i][0] = (fn_80185B2C() * (max0 - min0) + min0) / 255.0f;
                e->emitter->model->body->colors[i][1] = (fn_80185B2C() * (max1 - min1) + min1) / 255.0f;
                e->emitter->model->body->colors[i][2] = (fn_80185B2C() * (max2 - min2) + min2) / 255.0f;
                e->emitter->model->body->colors[i][3] = (fn_80185B2C() * (max3 - min3) + min3) / 255.0f;
            }
        }
        e->emitter->model->body->unk24[0] = 0.0f;
        e->emitter->model->body->unk24[1] = 0.0f;
        e->emitter->model->body->unk24[2] = 1.0f;
        e->emitter->model->body->unk24[3] = 1.0f;
        fn_8015C4FC(&e->emitter->model->tex);
        fn_8015C528(&e->emitter->model->tex, 0.0f);
        fn_8015C520(&e->emitter->model->tex, 5.0f);
        fn_8015C530(&e->emitter->model->tex, lbl_801E1578[idx].unk44, lbl_801E1578[idx].unk48);
        fn_8015C540(&e->emitter->model->tex, lbl_801E1578[idx].col[0].val, lbl_801E1578[idx].col[1].val,
                    lbl_801E1578[idx].col[2].val, lbl_801E1578[idx].col[3].val);
        fn_8015C5D0(&e->emitter->model->tex, lbl_801E1578[idx].unk20, lbl_801E1578[idx].unk20);
        fn_8015C63C(&e->emitter->model->tex, lbl_801E1578[idx].unkC);
        e->emitter->tex = e->emitter->model->tex;
        copyMtx8009E998(&e->mtx, mtx);
        e->unk6C = attached;
        e->unk70 = (attached != 0) & (flag != 0);
        if (attached) {
            e->pMtx = mtx;
        } else {
            e->pMtx = &e->mtx;
        }
        {
            float angMin = lbl_801E1578[idx].angMin;
            float angMax = lbl_801E1578[idx].angMax;

            for (i = 0; i < 50; i++) {
                float a = (fn_80185B2C() * (angMax - angMin) + angMin) * 3.1415927f;
                float b = fn_80185B2C() * 3.1415927f * 2.0f;

                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 1.0f;
                fn_80186948(&rot);
                fn_801876F4(&rot, a);
                fn_8018702C(&v, &rot);
                fn_80186948(&rot);
                fn_8018782C(&rot, b);
                fn_8018702C(&v, &rot);
                e->emitter->model->body->vel[i].x = v.x;
                e->emitter->model->body->vel[i].y = v.y;
                e->emitter->model->body->vel[i].z = v.z;
            }
            {
                char *old = e->unk10;

                fn_80186980(&rot);
                if (e->node->unk2C) {
                    fn_8016EFA4(e->node, *e->node->unk2C);
                }
                e->unk14 = fn_8011B348(owner->unk2C);
                fn_8016F350(e->unk14->unkD8, e->node, 8);
                fn_8015C63C(old + 0x54, lbl_801E1578[e->def].unkC);
            }
        }
        e->unk18 = 1;
        fn_8015D940(e->unk10);
        e->unk68 = 1;
    }
}
