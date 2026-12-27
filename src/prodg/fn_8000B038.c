#include "common.h"

typedef struct { int start; int end; float speed; } Range_8000B038;
typedef struct { char pad0[0x34]; int skeleton; } Skel_8000B038;
typedef struct { char pad0[0x18]; Skel_8000B038 *skel; } Anim_8000B038;
typedef struct {
    int state;
    Range_8000B038 *idle;
    Anim_8000B038 *open;
    int shut;
    int hurt;
    float *health;
    int sense[3];
    float timer;
    float angle;
    float heading;
    int root;
    int nodes[5];
    unsigned char kind;
    int spawned;
    int ready;
    int count;
    int first;
    int index;
    int pad5C;
} Data_8000B038;
typedef struct { char pad0[0x20]; unsigned short flags; char pad22[0xb6]; int node; } Model_8000B038;
typedef struct { char pad0[0x24]; unsigned char active; unsigned char x25; int type; } Hit_8000B038;
typedef struct Obj_8000B038 {
    char pad0[0x10];
    unsigned short flags;
    char pad12[0x1a];
    Model_8000B038 *model;
    char pad30[0x30];
    int x60;
    char anim[0x20];
    int x84;
    char pad88[0x10];
    int x98;
    char pad9C[0x64];
    void *data;
    char pad104[0x3c];
    Hit_8000B038 hit;
    char pad16C[1];
} Obj_8000B038;
typedef struct { char pad0[0x48]; float x48; char pad4C[4]; void *first; int index; char pad58[4]; unsigned char kind; } Child_8000B038;

extern float lbl_8026A710;
extern int lbl_8026BEE8;
extern void fn_800B39CC(void *, int, int, int, float, float);
extern int fn_80158AF4(int, const char *);
extern void fn_80085964(Obj_8000B038 *);
extern int fn_80041FB8(Obj_8000B038 *, int *, int, int, float, float);
extern void fn_800B31A8(void *, int, int, int, float, float);
extern float fn_8018566C(float);
extern void fn_80186980(float *);
extern void fn_80187790(float *, float);
extern void fn_801592D4(int, int, float *);
extern void fn_8016FFF0(Model_8000B038 *, float *);
extern float fn_800B348C(int);
extern void fn_80158B90(int, int, float *);
extern void fn_80186B1C(float *, float *);
extern void fn_80187F24(float *);
extern Obj_8000B038 *fn_8000AFC8(void);
extern void fn_8016EFA4(Model_8000B038 *, int);
extern Model_8000B038 *fn_8011B348(Model_8000B038 *);
extern void fn_8016F350(int, Model_8000B038 *, int);
extern void fn_8016FB30(Model_8000B038 *, float *, int);
extern void fn_8016FEC0(Model_8000B038 *);
extern void fn_80170440(Model_8000B038 *, int);
extern void fn_8011B3B0(Obj_8000B038 *);
extern void fn_800075DC(Obj_8000B038 *);
extern int fn_800B3568(void *);
extern void fn_800821A0(unsigned int, Obj_8000B038 *, int, float);
extern void fn_80042300(Obj_8000B038 *, float *, float);
extern float fn_800419FC(float, float);
extern void fn_8007F87C(Obj_8000B038 *, Obj_8000B038 *);
extern void fn_8007F978(Model_8000B038 *, Obj_8000B038 *);
extern void fn_800AEEA8(Obj_8000B038 *);
extern void fn_800044D4(Hit_8000B038 *, int, int, float);
extern void fn_80082298(Obj_8000B038 *);

void fn_8000B038(Obj_8000B038 *obj)
{
    Data_8000B038 *data = obj->data;
    float world[16];
    float pos[4];
    Hit_8000B038 *hit;

    if (!data->ready) {
        data->ready = 1;
        fn_800B39CC(obj->anim, 2, data->idle->start, data->idle->end, data->idle->speed, 0.0f);
        data->state = 1;
        data->root = fn_80158AF4(data->open->skel->skeleton, "body4");
        data->nodes[0] = fn_80158AF4(data->open->skel->skeleton, "pelvis");
        data->nodes[1] = fn_80158AF4(data->open->skel->skeleton, "body1");
        data->nodes[2] = fn_80158AF4(data->open->skel->skeleton, "body2");
        data->nodes[3] = fn_80158AF4(data->open->skel->skeleton, "body3");
        data->nodes[4] = fn_80158AF4(data->open->skel->skeleton, "body4");
    }
    if (!obj->x60)
        fn_80085964(obj);
    switch (data->state) {
    case 1:
        if (fn_80041FB8(obj, data->sense, 0x10, 0, 0.0f, 0.0f) & 1) {
            data->state = 2;
            fn_800B31A8(data->open, 1, 0, 0x80, 24.0f, 0.1f);
            data->spawned = 0;
        } else if (data->angle != 0.0f) {
            float step = (1.0f - fn_8018566C(data->angle) / 3.1415927f) * 0.2f + 0.05f;
            int i;
            if (data->angle > step)
                data->angle = data->angle - step;
            else if (data->angle < -step)
                data->angle = data->angle + step;
            else
                data->angle = 0.0f;
            fn_80186980(world);
            fn_80187790(world, -data->angle * 0.2f);
            for (i = 0; i < 5; i++)
                fn_801592D4(obj->x98, data->nodes[i], world);
        }
        break;
    case 2: {
        fn_8016FFF0(obj->model, world);
        if (!data->spawned) {
            if (fn_800B348C(obj->x84) >= 119.0f) {
                float scratch[12];
                Obj_8000B038 *list[6];
                float place[16];
                int n;

                fn_80158B90(data->open->skel->skeleton, data->root, pos);
                fn_80186B1C(pos, world);
                fn_80187F24(pos);
                for (n = 0; n < 5; n++) {
                    if (!(list[n] = fn_8000AFC8()))
                        break;
                }
                while (n) {
                    Child_8000B038 *child;
                    n--;
                    child = list[n]->data;
                    child->kind = data->kind;
                    child->x48 = 2.0f;
                    child->first = list[0];
                    child->index = n;
                    fn_8016EFA4(list[n]->model, lbl_8026BEE8);
                    fn_8016F350(fn_8011B348(obj->model)->node, list[n]->model, 8);
                    fn_8016FFF0(obj->model, place);
                    fn_8016FB30(list[n]->model, pos, 0);
                    fn_8016FEC0(list[n]->model);
                    fn_80170440(list[n]->model, 1);
                    fn_8011B3B0(list[n]);
                    fn_800075DC(list[n]);
                }
                data->spawned = 1;
            }
        } else if (!fn_800B3568(data->open)) {
            fn_800B31A8((void *)data->shut, 2, 0, 0xffff, 24.0f, 0.0f);
            data->state = 3;
            data->timer = 3.0f;
            fn_800821A0(0xff00ff00, obj, data->root, data->timer + 1.375f);
            break;
        }
        {
            float mtx[16];
            float step;
            float diff;
            float delta;
            int i;

            fn_80042300(obj, pos, 0.0f);
            step = (1.0f - fn_8018566C(data->angle) / 3.1415927f) * 0.2f + 0.05f;
            if (step < 0.05f)
                step = 0.05f;
            diff = fn_800419FC(pos[0], pos[2]) - data->heading;
            if (diff > 3.1415927f)
                diff -= 6.2831855f;
            else if (diff < -3.1415927f)
                diff += 6.2831855f;
            delta = diff - data->angle;
            if (delta > step)
                data->angle = data->angle + step;
            else if (delta < -step)
                data->angle = data->angle - step;
            else
                data->angle = diff;
            fn_80186980(mtx);
            fn_80187790(mtx, -data->angle * 0.2f);
            for (i = 0; i < 5; i++)
                fn_801592D4(obj->x98, data->nodes[i], mtx);
        }
        break;
    }
    case 3:
        data->timer -= lbl_8026A710;
        if (data->timer <= 0.0f) {
            if (fn_800B348C(data->shut) > 25.5f) {
                fn_800B31A8(data->open, 1, 0x80, 0xffff, 24.0f, 0.1f);
                data->state = 4;
            }
        }
        break;
    case 4:
        if (!fn_800B3568(data->open)) {
            fn_800B39CC(obj->anim, 2, data->idle->start, data->idle->end, data->idle->speed, 0.0f);
            data->state = 1;
        }
        break;
    case 5: {
        int hidden = !(obj->model->flags & 1);
        if (hidden) {
            if (!fn_800B3568((void *)data->hurt)) {
                fn_80170440(obj->model, 0);
                fn_8007F87C(obj, obj);
                data->timer = 2.0f;
            }
        } else {
            data->timer -= lbl_8026A710;
            if (data->timer <= 0.0f) {
                fn_8007F978(obj->model, obj);
                obj->hit.x25 = hidden;
                data->state = 6;
            }
        }
        break;
    }
    case 6:
        fn_800AEEA8(obj);
        obj->flags = (obj->flags | 0x100) & ~0x80;
        break;
    }
    hit = &obj->hit;
    if (hit->active) {
        int type = hit->type;
        hit->active = 0;
        if (type == 8 || data->state == 3 || data->state == 4) {
            *data->health = 0.0f;
            fn_800044D4(hit, 0, 0, -1.0f);
            fn_800B31A8((void *)data->hurt, 1, 0, 0xffff, 24.0f, 0.2f);
            data->state = 5;
            fn_80082298(obj);
            obj->flags |= 0x80;
        }
    }
}
