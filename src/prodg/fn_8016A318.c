#include "common.h"

typedef struct {
    float x, y, z;
} Vec3f_8016A318;

typedef struct {
    char pad0[0xC];
    unsigned int num;
    Vec3f_8016A318 *verts;
} Info_8016A318;

typedef struct {
    Info_8016A318 *info;
    char pad4[0xB4];
} Mesh_8016A318;

typedef struct {
    unsigned int numMeshes;
    char pad4[0xC];
    Mesh_8016A318 *meshes;
    char pad14[4];
    Vec3f_8016A318 extent;
    Vec3f_8016A318 center;
    float radius;
} Model_8016A318;

extern void fn_80185D60(Vec3f_8016A318 *, float *, float *);
extern void fn_801863D0(Vec3f_8016A318 *, float);
extern void fn_80185E34(Vec3f_8016A318 *, float *, float *);
extern float fn_80185F04(Vec3f_8016A318 *, Vec3f_8016A318 *);

void fn_8016A318(Model_8016A318 *model) {
    float lo[4];
    float hi[4];
    unsigned int i, j;

    inline void set(float *v, float x, float y, float z) {
        v[0] = x;
        v[1] = y;
        v[2] = z;
    }

    set(lo, 3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
    set(hi, -3.402823466e+38F, -3.402823466e+38F, -3.402823466e+38F);
    for (i = 0; i < model->numMeshes; i++) {
        for (j = 0; j < model->meshes[i].info->num; j++) {
            if (lo[0] > model->meshes[i].info->verts[j].x) lo[0] = model->meshes[i].info->verts[j].x;
            if (lo[1] > model->meshes[i].info->verts[j].y) lo[1] = model->meshes[i].info->verts[j].y;
            if (lo[2] > model->meshes[i].info->verts[j].z) lo[2] = model->meshes[i].info->verts[j].z;
            if (hi[0] < model->meshes[i].info->verts[j].x) hi[0] = model->meshes[i].info->verts[j].x;
            if (hi[1] < model->meshes[i].info->verts[j].y) hi[1] = model->meshes[i].info->verts[j].y;
            if (hi[2] < model->meshes[i].info->verts[j].z) hi[2] = model->meshes[i].info->verts[j].z;
        }
    }
    fn_80185D60(&model->center, lo, hi);
    fn_801863D0(&model->center, 0.5f);
    fn_80185E34(&model->extent, hi, lo);
    fn_801863D0(&model->extent, 0.5f);
    model->radius = 0.0f;
    for (i = 0; i < model->numMeshes; i++) {
        for (j = 0; j < model->meshes[i].info->num; j++) {
            if (model->radius < fn_80185F04(&model->center, &model->meshes[i].info->verts[j])) {
                model->radius = fn_80185F04(&model->center, &model->meshes[i].info->verts[j]);
            }
        }
    }
}
