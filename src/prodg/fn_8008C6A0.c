#include "common.h"

typedef struct {
    float u, v;
} Uv_8C6A0;
typedef struct {
    float r, g, b, a;
} Color_8C6A0;
typedef struct {
    int unk0[4];
    unsigned int colorCount;
    Color_8C6A0 *colors;
    unsigned int uvCount;
    Uv_8C6A0 *uvs;
} Mesh_8C6A0;
typedef struct {
    char pad0[0x2C];
    Mesh_8C6A0 *mesh;
} Model_8C6A0;
typedef struct {
    char pad0[0x50];
    Model_8C6A0 *model;
} Node_8C6A0;
typedef struct {
    int unk0;
    Node_8C6A0 *node;
} Entry_8C6A0;
extern char *lbl_8026BE9C;
extern float fn_80185674(float);
extern void fn_801700B4(void *, char **);
extern Entry_8C6A0 *fn_8008CAA0(void *, char *);

void fn_8008C6A0(char *self)
{
    float k;
    char *name;
    Node_8C6A0 *obj;
    unsigned int i;
    float from, to;

    k = fn_80185674(*(float *)(self + 8)) / 2500.0f;
    if (k > 1.5f)
        k = 1.5f;
    if (k < 0.1f)
        return;
    fn_801700B4(*(void **)(*(char **)(self + 4) + 0x2C), &name);
    obj = fn_8008CAA0(**(void ***)(*(char **)(lbl_8026BE9C + 0x2C) + 0x2C), name + 0x30)->node;
    from = 55.0f;
    to = 55.0f;
    for (i = 0; i < obj->model->mesh->uvCount; from = 55.0f, i++) {
        float f = ((float)i + 1.5f) * 3.0f * 8.0f * k;
        obj->model->mesh->uvs[i].u = f;
        obj->model->mesh->uvs[i].u = f;
    }
    for (i = 0; i < obj->model->mesh->colorCount; i++) {
        float c = (to - from) * ((float)i / (float)obj->model->mesh->colorCount) + from;
        obj->model->mesh->colors[i].r = c;
        obj->model->mesh->colors[i].g = c;
        obj->model->mesh->colors[i].b = c;
        obj->model->mesh->colors[i].r /= 255.0f;
        obj->model->mesh->colors[i].g /= 255.0f;
        obj->model->mesh->colors[i].b /= 255.0f;
    }
}
