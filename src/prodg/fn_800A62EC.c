#include "common.h"

typedef struct {
    char unk0[0x20];
    unsigned short flags;
    unsigned char kind;
} EntA62EC;

typedef struct NodeA62EC {
    EntA62EC *ent;
    int unk4[2];
    struct NodeA62EC *next;
} NodeA62EC;

typedef struct {
    char unk0[0x28];
    NodeA62EC *nodes;
} ObjA62EC;

typedef float VecA62EC[3];

typedef struct { float x, y, z, w; } PointA62EC;

typedef struct {
    PointA62EC v[3];
    PointA62EC extra;
} TriA62EC;

typedef struct {
    float pos[3];
    float center[3];
    float radius;
    int vertexCount[1];
    unsigned short *indices[1];
    unsigned int count[1];
    int unk28[2];
} PartA62EC;

typedef struct {
    PartA62EC *parts;
    unsigned int unk4;
    unsigned int partCount;
    unsigned int used;
    unsigned int total;
    VecA62EC *vertices;
    char unk18[0x18];
} MeshA62EC;

typedef struct {
    TriA62EC *tris;
    unsigned int count;
    int max;
    int unkC;
    int active;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    float unk24;
    float unk28;
    float unk2C;
    float unk30;
} CollectA62EC;

extern MeshA62EC *lbl_8026BE58;
extern CollectA62EC lbl_801E84A8;
extern int lbl_8026CB4C;

extern void *fn_80169720(int, int, int);
extern void fn_80169C38(void *);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void fn_80186980(float *);
extern void fn_8016FFF0(EntA62EC *, float *);
extern void fn_8016D9C0(EntA62EC *, int);
extern void fn_8016E4A0(EntA62EC *, float *, float *, float *);
extern void fn_8016D948(EntA62EC *);
extern void fn_800A5780(TriA62EC *, unsigned int);
extern float fn_80132C98(float, float);
extern int fn_800A56E4(float *);
extern void fn_800A5A18(int, int);
extern void fn_800A5AA8(int, unsigned int, unsigned int, unsigned int, int);
extern void fn_800A5DE0(void);
extern void fn_800A5FFC(void);
extern float fn_8018566C(float);

static inline void beginA62EC(TriA62EC *tris, int unkC, int max)
{
    lbl_801E84A8.active = 1;
    lbl_801E84A8.tris = tris;
    lbl_801E84A8.max = max;
    lbl_801E84A8.unkC = unkC;
    lbl_801E84A8.unk14 = 0;
    lbl_801E84A8.unk18 = 0;
    lbl_801E84A8.unk1C = 0;
    lbl_801E84A8.unk20 = 0;
    lbl_801E84A8.count = 0;
    lbl_801E84A8.unk2C = 0.0f;
    lbl_801E84A8.unk28 = 0.0f;
    lbl_801E84A8.unk24 = 0.0f;
    lbl_801E84A8.unk30 = 0.0f;
}

static inline void endA62EC(void)
{
    lbl_801E84A8.tris = 0;
    lbl_801E84A8.active = 0;
    lbl_801E84A8.unk14 = 0;
    lbl_801E84A8.unk18 = 0;
    lbl_801E84A8.unk1C = 0;
    lbl_801E84A8.unk20 = 0;
    lbl_801E84A8.max = 0;
    lbl_801E84A8.unkC = 0;
    lbl_801E84A8.count = 0;
    lbl_801E84A8.unk2C = 0.0f;
    lbl_801E84A8.unk28 = 0.0f;
    lbl_801E84A8.unk24 = 0.0f;
    lbl_801E84A8.unk30 = 0.0f;
}

static inline void addVertA62EC(PointA62EC *v)
{
    *lbl_8026BE58->vertices[lbl_8026BE58->used] = v->x;
    lbl_8026BE58->vertices[lbl_8026BE58->used][1] = v->y;
    lbl_8026BE58->vertices[lbl_8026BE58->used][2] = v->z;
}

MeshA62EC *fn_800A62EC(ObjA62EC *obj)
{
    float local[16];
    float world[16];
    float extent[3];
    float t[3];
    TriA62EC *tris;
    TriA62EC *data;
    unsigned int n;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int s;
    unsigned int a, b, c;
    NodeA62EC *node;

    lbl_8026BE58 = fn_80169720(0x30, 1, 1);
    fn_80169E14();
    tris = fn_80169720(0x4E200, 1, 1);
    beginA62EC(tris, 0x40, 5000);
    fn_80169E54();
    fn_80186980(world);
    extent[0] = 100000.0f;
    extent[1] = 100000.0f;
    extent[2] = 100000.0f;
    for (node = obj->nodes; node != 0; node = node->next) {
        if (node->ent->kind == lbl_8026CB4C) {
            fn_8016FFF0(node->ent, local);
            if (node->ent->flags & 0x4000) {
                fn_8016D9C0(node->ent, 0);
                fn_8016E4A0(node->ent, world, extent, local);
                fn_8016D948(node->ent);
            } else {
                fn_8016E4A0(node->ent, world, extent, local);
            }
        }
    }
    data = lbl_801E84A8.tris;
    n = lbl_801E84A8.count;
    fn_800A5780(data, n);
    lbl_8026BE58->total = 0;
    for (i = 0; i < n; i++) {
        t[0] = (data[i].v[0].x + data[i].v[1].x + data[i].v[2].x) * 0.33333334f;
        t[1] = (data[i].v[0].y + data[i].v[1].y + data[i].v[2].y) * 0.33333334f;
        t[2] = (data[i].v[0].z + data[i].v[1].z + data[i].v[2].z) * 0.33333334f;
        t[0] -= fn_80132C98(t[0], 1000.0f);
        t[1] -= fn_80132C98(t[1], 1000.0f);
        t[2] -= fn_80132C98(t[2], 1000.0f);
        lbl_8026BE58->total += 3;
        fn_800A5A18(fn_800A56E4(t), 0);
    }
    lbl_8026BE58->vertices = fn_80169720(lbl_8026BE58->total * sizeof(VecA62EC), 1, 1);
    for (j = 0; j < lbl_8026BE58->partCount; j++) {
        for (i = 0; i < 1; i++) {
            lbl_8026BE58->parts[j].indices[i] = fn_80169720(lbl_8026BE58->parts[j].vertexCount[i] * 2, 1, 1);
        }
    }
    lbl_8026BE58->used = 0;
    for (i = 0; i < n; i++) {
        PointA62EC *v0 = &data[i].v[0];
        PointA62EC *v1 = &data[i].v[1];
        PointA62EC *v2 = &data[i].v[2];

        t[0] = (v0->x + v1->x + v2->x) / 3.0f;
        t[1] = (v0->y + v1->y + v2->y) / 3.0f;
        t[2] = (v0->z + v1->z + v2->z) / 3.0f;
        t[0] -= fn_80132C98(t[0], 1000.0f);
        t[1] -= fn_80132C98(t[1], 1000.0f);
        t[2] -= fn_80132C98(t[2], 1000.0f);
        addVertA62EC(v0);
        a = lbl_8026BE58->used;
        lbl_8026BE58->used++;
        addVertA62EC(v1);
        b = lbl_8026BE58->used;
        lbl_8026BE58->used++;
        addVertA62EC(v2);
        c = lbl_8026BE58->used;
        lbl_8026BE58->used++;
        fn_800A5AA8(fn_800A56E4(t), a, b, c, 0);
    }
    endA62EC();
    fn_80169C38(tris);
    fn_800A5DE0();
    for (i = 0; i < lbl_8026BE58->used; i++) {
        for (j = i + 1; j < lbl_8026BE58->used; j++) {
            if (fn_8018566C(lbl_8026BE58->vertices[i][0] - lbl_8026BE58->vertices[j][0]) < 0.001f &&
                fn_8018566C(lbl_8026BE58->vertices[i][1] - lbl_8026BE58->vertices[j][1]) < 0.001f &&
                fn_8018566C(lbl_8026BE58->vertices[i][2] - lbl_8026BE58->vertices[j][2]) < 0.001f) {
                for (k = j + 1; k < lbl_8026BE58->used; k++) {
                    *lbl_8026BE58->vertices[k - 1] = lbl_8026BE58->vertices[k][0];
                    lbl_8026BE58->vertices[k - 1][1] = lbl_8026BE58->vertices[k][1];
                    lbl_8026BE58->vertices[k - 1][2] = lbl_8026BE58->vertices[k][2];
                }
                for (k = 0; k < lbl_8026BE58->partCount; k++) {
                    for (s = 0; s < 1; s++) {
                        unsigned int m;

                        for (m = 0; m < lbl_8026BE58->parts[k].count[s]; m++) {
                            if (lbl_8026BE58->parts[k].indices[s][m] == j)
                                lbl_8026BE58->parts[k].indices[s][m] = i;
                            else if (lbl_8026BE58->parts[k].indices[s][m] > j)
                                lbl_8026BE58->parts[k].indices[s][m]--;
                        }
                    }
                }
                i--;
                lbl_8026BE58->used--;
            }
        }
    }
    fn_800A5FFC();
    return lbl_8026BE58;
}
