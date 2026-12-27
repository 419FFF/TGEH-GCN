#include "common.h"

typedef struct { f32 m[4][4]; } Mtx8009D62C;
typedef struct { char pad0[4]; f32 *pos; char pad8[0x14 - 8]; f32 *color; } Model8009D62C;
typedef struct { char pad[0x2C]; Model8009D62C *model; } Obj8009D62C;
typedef struct { char pad[0x20]; f32 time; char pad24[0x58 - 0x24]; } Part8009D62C;
typedef struct {
    char pad0[0x4C];
    s32 mode;
    Obj8009D62C *obj;
    char pad54[0x15C - 0x54];
    u32 num;
    Part8009D62C *parts;
} Effect8009D62C;
typedef struct { char pad[0xD8]; void *unkD8; } Unk8009D62C;

extern void *lbl_80206740[];
extern Obj8009D62C *lbl_80206748[];
extern s32 lbl_8026BEE8;
extern u32 lbl_8020ABB8[];
extern Unk8009D62C *fn_8011B348(void *);
extern void fn_8016EFA4(void *, void *);
extern void fn_8016F350(s32, void *, s32);
extern void fn_8016FFF0(Model8009D62C *, Mtx8009D62C *);
extern f32 fn_80185B2C(void);

void fn_8009D62C(Effect8009D62C *self, void *arg)
{
    Mtx8009D62C mtx;
    s32 alive = 1;
    s32 i;

    if (self->mode == 0) {
        for (i = 0; i < self->num; i++) {
            if (self->parts[i].time != 0.0f) {
                break;
            }
        }
        if (i == self->num) {
            alive = 0;
            fn_8016EFA4(fn_8011B348(arg)->unkD8, lbl_80206740[0]);
            fn_8016F350(lbl_8026BEE8, lbl_80206740[0], 8);
        }
    }
    if (alive) {
        fn_8016FFF0(lbl_80206748[0]->model, &mtx);
        self->obj->model->pos[0] = mtx.m[3][0];
        self->obj->model->pos[1] = mtx.m[3][1] + 10.0f;
        self->obj->model->pos[2] = mtx.m[3][2];
        switch (lbl_8020ABB8[0]) {
        case 1:
            self->obj->model->color[0] = fn_80185B2C() * 0.1f + 0.2f;
            self->obj->model->color[1] = 1.0f;
            self->obj->model->color[2] = fn_80185B2C() * 0.1f + 0.3f;
            self->obj->model->color[3] = fn_80185B2C() * 0.1f + 0.1f;
            break;
        case 2:
        case 10:
            self->obj->model->color[0] = 1.0f;
            self->obj->model->color[1] = fn_80185B2C() * 0.1f + 0.8f;
            self->obj->model->color[2] = fn_80185B2C() * 0.1f + 0.5f;
            self->obj->model->color[3] = fn_80185B2C() * 0.2f + 0.1f;
            break;
        case 3:
        case 4:
        default:
            self->obj->model->color[0] = fn_80185B2C() * 0.2f + 0.5f;
            self->obj->model->color[1] = fn_80185B2C() * 0.2f + 0.5f;
            self->obj->model->color[2] = fn_80185B2C() * 0.2f + 0.5f;
            self->obj->model->color[3] = fn_80185B2C() * 0.2f + 0.1f;
            break;
        }
    }
}
