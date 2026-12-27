#include "common.h"

typedef struct { f32 r, g, b, a; } Color_8C434;
typedef struct { u8 pad0[0x10]; u32 count; Color_8C434 *colors; } Mesh_8C434;
typedef struct { u8 pad0[0x2C]; Mesh_8C434 *mesh; } Geom_8C434;
typedef struct { u8 pad0[0x50]; Geom_8C434 *geom; } Model_8C434;
typedef struct { int pad0; Model_8C434 *model; } Obj_8C434;
typedef struct { int pad0; void *props; char name[4]; } Self_8C434;
typedef struct { u8 pad0[0x2C]; struct { u8 pad0[0x2C]; void **root; } *node; } Player_8C434;

extern Player_8C434 *lbl_8026BE9C;
extern Obj_8C434 *fn_8008CAA0(void *, char *);
extern f32 *fn_800AE1D0(void *, const char *, int);

void fn_8008C434(Self_8C434 *self)
{
    u32 i;
    f32 t;
    f32 *value;
    Obj_8C434 *obj = fn_8008CAA0(*lbl_8026BE9C->node->root, self->name);
    f32 r1 = 255.0f, g1 = 255.0f, b1 = 255.0f;
    f32 r2 = 255.0f, g2 = 255.0f, b2 = 255.0f;
    Model_8C434 *model;

    if ((value = fn_800AE1D0(self->props, "HitAttackColourR1", 0)) != 0)
        r1 = *value;
    if ((value = fn_800AE1D0(self->props, "HitAttackColourG1", 0)) != 0)
        g1 = *value;
    if ((value = fn_800AE1D0(self->props, "HitAttackColourB1", 0)) != 0)
        b1 = *value;
    if ((value = fn_800AE1D0(self->props, "HitAttackColourR2", 0)) != 0)
        r2 = *value;
    if ((value = fn_800AE1D0(self->props, "HitAttackColourG2", 0)) != 0)
        g2 = *value;
    if ((value = fn_800AE1D0(self->props, "HitAttackColourB2", 0)) != 0)
        b2 = *value;

    model = obj->model;
    for (i = 0; i < model->geom->mesh->count; i++) {
        t = (f32)i / (f32)model->geom->mesh->count;
        model->geom->mesh->colors[i].r = (r2 - r1) * t + r1;
        model->geom->mesh->colors[i].g = (g2 - g1) * t + g1;
        model->geom->mesh->colors[i].b = (b2 - b1) * t + b1;
        model->geom->mesh->colors[i].r /= 255.0f;
        model->geom->mesh->colors[i].g /= 255.0f;
        model->geom->mesh->colors[i].b /= 255.0f;
    }
}
