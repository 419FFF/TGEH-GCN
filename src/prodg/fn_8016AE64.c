#include "common.h"

typedef float Vec3[3];
typedef float Vec2[2];

typedef struct {
    int unk0;
    int unk4;
    char pad8[8];
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    int unk2C;
    void *unk30;
    int indexCount;
    void *indices;
    char pad3C[8];
    unsigned int nameCount;
    void **names;
} MeshGeom;

typedef struct {
    char pad0[0x2C];
    int blend;
    char pad30[0x24];
    void *tex[4];
} MeshLayer;

typedef struct {
    MeshGeom *geom;
    int id;
    char names[4][0x20];
    Vec2 pos[4];
    unsigned int layerCount;
    int unkAC;
    MeshLayer *layers;
    int unkB4;
} MeshPart;

typedef struct {
    unsigned int partCount;
    unsigned short opaqueCount;
    unsigned short pad6;
    int unk8;
    int unkC;
    MeshPart *parts;
    unsigned int flags;
    Vec3 extent;
    Vec3 center;
    float radius;
    int welded;
} MeshModel;

typedef struct {
    unsigned int layerCount;
    int tex;
    Vec2 pos[4];
    void *layers;
    int unk2C;
} ModelEnt;

typedef struct {
    unsigned int flags;
    unsigned short count;
    unsigned short opaqueCount;
    ModelEnt *ents;
    int collision;
    Vec3 center;
    int unk1C;
    float radius;
    Vec3 extent;
    int unk30;
} Model;

extern void fn_801341C8(char *, const char *);
extern unsigned int fn_8013424C(const char *);
extern void fn_80134090(char *, const char *);
extern int fn_80183D48(const char *);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void *fn_80165320(const char *);
extern void *fn_801653A8(void *);
extern void *fn_80169720(unsigned int, int, int);
extern int fn_80163414(void *);
extern int fn_8016A0C8(MeshPart *);
extern int fn_8018A438(void *, int);
extern void fn_80165504(void *);
extern void fn_8016A1D4(MeshPart *, ModelEnt *);
extern void fn_80169C38(void *);
extern void fn_80164FE0(const char *, MeshModel **);
extern void fn_8016A318(MeshModel *);
extern int fn_8016A7F8(MeshModel *);
extern int fn_8018A298(MeshPart *);
extern void fn_80169E98(MeshModel *);
extern const char lbl_801DE12C[];
extern int lbl_8026AF90;

static inline void copyVec3(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void copyVec2(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
}

Model *fn_8016AE64(const char *name)
{
    char path[256];
    MeshModel *mesh;
    Model *model;
    unsigned int i, j, k;

    fn_801341C8(path, name);
    path[fn_8013424C(path) - 3] = 0;
    fn_80134090(path, lbl_801DE12C);
    if (fn_80183D48(path)) {
        void *file;
        MeshModel *data;

        fn_80169E14();
        file = fn_80165320(path);
        data = fn_801653A8(file);
        fn_80169E54();
        mesh = data;
        mesh->parts = fn_801653A8(file);
        model = fn_80169720(sizeof(Model), 1, 1);
        copyVec3(model->extent, mesh->extent);
        copyVec3(model->center, mesh->center);
        model->radius = mesh->radius;
        model->flags = mesh->flags;
        model->count = mesh->partCount;
        model->opaqueCount = mesh->opaqueCount;
        model->ents = fn_80169720(model->count * sizeof(ModelEnt), 1, 1);
        for (i = 0; i < mesh->partCount; i++) {
            MeshPart *part = &mesh->parts[i];
            part->layers = fn_801653A8(file);
            for (j = 0; j < part->layerCount; j++) {
                part->layers[j].tex[0] = fn_801653A8(file);
                part->layers[j].tex[1] = fn_801653A8(file);
                part->layers[j].tex[2] = fn_801653A8(file);
                part->layers[j].tex[3] = fn_801653A8(file);
            }
        }
        if (mesh->welded)
            model->collision = fn_80163414(file);
        for (i = 0; i < model->count; i++) {
            model->ents[i].tex = fn_8016A0C8(&mesh->parts[i]);
            for (k = 0; k < 4; k++)
                copyVec2(model->ents[i].pos[k], mesh->parts[i].pos[k]);
            model->ents[i].unk2C = fn_8018A438(file, model->ents[i].tex);
        }
        fn_80165504(file);
        for (i = 0; i < model->count; i++)
            fn_8016A1D4(&mesh->parts[i], &model->ents[i]);
        fn_80169C38(data);
        return model;
    } else {
        int welded;

        fn_80164FE0(name, &mesh);
        for (i = 0; i < mesh->partCount; i++) {
            if (mesh->parts[i].geom->indexCount == 0) {
                if (mesh->parts[i].layers->blend == 0)
                    mesh->opaqueCount--;
                fn_80169C38(mesh->parts[i].geom->indices);
                if (mesh->parts[i].geom->unk10)
                    fn_80169C38(mesh->parts[i].geom->unk10);
                if (mesh->parts[i].geom->unk14)
                    fn_80169C38(mesh->parts[i].geom->unk14);
                if (mesh->parts[i].geom->unk18)
                    fn_80169C38(mesh->parts[i].geom->unk18);
                if (mesh->parts[i].geom->unk1C)
                    fn_80169C38(mesh->parts[i].geom->unk1C);
                if (mesh->parts[i].geom->unk20)
                    fn_80169C38(mesh->parts[i].geom->unk20);
                if (mesh->parts[i].geom->unk24)
                    fn_80169C38(mesh->parts[i].geom->unk24);
                if (mesh->parts[i].geom->unk28)
                    fn_80169C38(mesh->parts[i].geom->unk28);
                if (mesh->parts[i].geom->unk30)
                    fn_80169C38(mesh->parts[i].geom->unk30);
                for (j = 0; j < mesh->parts[i].layerCount; j++) {
                    for (k = 0; k < 4; k++) {
                        if (mesh->parts[i].layers[j].tex[k])
                            fn_80169C38(mesh->parts[i].layers[j].tex[k]);
                    }
                }
                if (mesh->parts[i].geom->names) {
                    for (j = 0; j < mesh->parts[i].geom->nameCount; j++)
                        fn_80169C38(mesh->parts[i].geom->names[j]);
                    fn_80169C38(mesh->parts[i].geom->names);
                }
                fn_80169C38(mesh->parts[i].geom);
                fn_80169C38(mesh->parts[i].layers);
                for (j = i + 1; j < mesh->partCount; j++)
                    mesh->parts[j - 1] = mesh->parts[j];
                mesh->partCount--;
                i--;
            }
        }
        fn_8016A318(mesh);
        if (lbl_8026AF90 == 1)
            welded = 0;
        else
            welded = fn_8016A7F8(mesh);
        model = fn_80169720(sizeof(Model), 1, 1);
        copyVec3(model->extent, mesh->extent);
        copyVec3(model->center, mesh->center);
        model->radius = mesh->radius;
        model->flags = mesh->flags;
        model->collision = welded;
        if (mesh->flags & 4) {
            model->opaqueCount = model->count = 0;
            model->ents = 0;
        } else {
            model->count = mesh->partCount;
            model->opaqueCount = mesh->opaqueCount;
            model->ents = fn_80169720(model->count * sizeof(ModelEnt), 1, 1);
            for (i = 0; i < model->count; i++) {
                fn_8016A1D4(&mesh->parts[i], &model->ents[i]);
                model->ents[i].tex = fn_8016A0C8(&mesh->parts[i]);
                mesh->parts[i].geom->unk4 = model->ents[i].tex;
                for (k = 0; k < 4; k++)
                    copyVec2(model->ents[i].pos[k], mesh->parts[i].pos[k]);
            }
            for (i = 0; i < model->count; i++)
                model->ents[i].unk2C = fn_8018A298(&mesh->parts[i]);
        }
        fn_80169E98(mesh);
        return model;
    }
}
