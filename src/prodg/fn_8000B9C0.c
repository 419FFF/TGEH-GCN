#include "common.h"

typedef struct {
    float x, y, z;
} Vec_B9C0;

typedef struct {
    float m[4][4];
} Mtx_B9C0;

typedef struct {
    char pad0[0x2C];
    void *model;
} Obj_B9C0;

typedef struct {
    Obj_B9C0 *obj;
    int state;
    float speed;
    float vy;
    float timer;
} Item_B9C0;

typedef struct {
    char pad0[0x2C];
    void *model;
    char pad30[0x68];
    void *anim;
} Self_B9C0;

typedef struct {
    char pad0[0x10];
    Obj_B9C0 *obj;
    char pad14[0x10];
    unsigned char hit;
} Hit_B9C0;

typedef struct {
    char pad0[0x2C];
    void *model;
    char pad30[0xB4];
    Vec_B9C0 xE4;
    float xF0[2];
    float xF8;
    char padFC[0x44];
    Hit_B9C0 x140;
} Cam_B9C0;

extern float lbl_8026A710;
extern Cam_B9C0 *lbl_8026BE9C;
extern int fn_80003E3C(Cam_B9C0 *);
extern void *fn_80133F68();
extern int fn_80158AF4(void *, const char *);
extern void fn_80158B90(void *, int, Mtx_B9C0 *);
extern int fn_801616D0(float *, Mtx_B9C0 *, void *);
extern void fn_8016FB30(void *, Mtx_B9C0 *, int);
extern void fn_8016FEC0(void *);
extern void fn_8016FFF0(void *, Mtx_B9C0 *);
extern void fn_80170440(void *, int);
extern void fn_80185D18(float *, float *);
extern void fn_80186448(float *, float *, float);
extern void fn_80186A68(Mtx_B9C0 *, Mtx_B9C0 *, Mtx_B9C0 *);
extern void fn_80186B1C(Mtx_B9C0 *, Mtx_B9C0 *);
extern void fn_80186D08(Mtx_B9C0 *);
extern void fn_80187210(float *, Mtx_B9C0 *);

#define OBJ_B9C0 (*(Obj_B9C0 **)(group + off))

static inline void copy_B9C0(float *d, float *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_8000B9C0(Self_B9C0 *self, char *group, int index) {
    int off = index * sizeof(Item_B9C0) + 0x2D8;
    Item_B9C0 *item = (Item_B9C0 *)(group + off);
    Mtx_B9C0 mtx;
    Mtx_B9C0 tmp;

    switch (item->state) {
    case 0:
        fn_80170440(OBJ_B9C0->model, 0);
        break;
    case 1: {
        int node;

        fn_80170440(OBJ_B9C0->model, 1);
        item->state = 2;
        fn_8016FFF0(self->model, &mtx);
        node = fn_80158AF4(self->anim, "head1");
        fn_80158B90(self->anim, node, &tmp);
        fn_80186B1C(&tmp, &mtx);
        fn_8016FB30(OBJ_B9C0->model, &tmp, 0);
        fn_8016FEC0(OBJ_B9C0->model);
        item->speed = 2000.0f;
        item->vy = -10.0f;
        item->timer = 0.0f;
        break;
    }
    case 2: {
        Mtx_B9C0 world;
        Mtx_B9C0 rel;
        static const Vec_B9C0 ext = { 40.0f, 40.0f, 40.0f };

        item->timer += lbl_8026A710;
        if (item->timer > 5.0f) {
            fn_80170440(OBJ_B9C0->model, 0);
            item->state = 0;
        }
        fn_8016FFF0(OBJ_B9C0->model, &mtx);
        item->speed *= 0.8f;
        item->vy += lbl_8026A710 * 14.0f;
        fn_80186448(tmp.m[0], mtx.m[2], lbl_8026A710 * item->speed);
        tmp.m[0][1] += item->vy * lbl_8026A710;
        fn_80185D18(mtx.m[3], tmp.m[0]);
        fn_8016FB30(OBJ_B9C0->model, &mtx, 0);
        copy_B9C0(tmp.m[1], &lbl_8026BE9C->xE4.x);
        tmp.m[1][2] += 2.0f * lbl_8026BE9C->xF8;
        fn_8016FFF0(lbl_8026BE9C->model, &world);
        fn_80187210(tmp.m[1], &world);
        copy_B9C0(world.m[3], tmp.m[1]);
        *(Vec_B9C0 *)tmp.m[2] = ext;
        fn_80186D08(&mtx);
        fn_80186A68(&rel, &world, &mtx);
        if (fn_801616D0(tmp.m[2], &rel, lbl_8026BE9C->xF0) != 0 && fn_80003E3C(lbl_8026BE9C) == 0) {
            Hit_B9C0 *hit = &lbl_8026BE9C->x140;

            hit->hit = 1;
            hit->obj = OBJ_B9C0;
            item->state = 3;
        }
        break;
    }
    case 3:
        item->timer += lbl_8026A710;
        if (item->timer > 5.0f) {
            fn_80170440(OBJ_B9C0->model, 0);
            item->state = 0;
        }
        fn_8016FFF0(OBJ_B9C0->model, &mtx);
        item->vy += lbl_8026A710 * 14.0f;
        fn_80133F68(tmp.m[0], 0, 0xC);
        tmp.m[0][1] += item->vy * lbl_8026A710;
        fn_80185D18(mtx.m[3], tmp.m[0]);
        fn_8016FB30(OBJ_B9C0->model, &mtx, 0);
        break;
    }
}
