#include "common.h"

struct Vec4f { float x, y, z, w; };
struct Actor {
    char pad0[0x2c];
    int model;
    char pad30[4];
    float f34;
    char pad38[0xc];
    float f44;
    char pad48[0x50];
    int f98;
    char pad9C[0x64];
    int state;
};
struct ActorList {
    int count;
    struct Actor *items[14];
};
struct Level {
    char pad0[0x100];
    struct ActorList *list;
};
extern struct Level *lbl_8026C324;
extern float lbl_8026BE94;
extern float lbl_8026C328;
extern struct Actor *lbl_8026BE9C;
void fn_800AED80(struct Actor *);
int fn_80158AF4(int, const char *);
void fn_80158C28(int, int, float *);
void fn_80187210(struct Vec4f *, float *);
void fn_8016FFF0(int, float *);
void fn_801873BC(float *, float);
void fn_8016FB30(int, float *, int);
void fn_8016FEC0(int);
float fn_80185B2C(void);

void fn_800D5DEC(void)
{
    float mtx[16];
    struct Vec4f v;
    struct ActorList *list = lbl_8026C324->list;
    int i;
    int bone;

    if (lbl_8026BE94 < lbl_8026C328)
        return;
    for (i = 0; i < 14; i++) {
        struct Actor *a = list->items[i];
        if (a->state == 0) {
            fn_800AED80(a);
            v.x = 0.0f;
            v.y = lbl_8026BE9C->f34 * 0.75f + lbl_8026BE9C->f44;
            v.z = 0.0f;
            v.w = 1.0f;
            bone = fn_80158AF4(lbl_8026BE9C->f98, "head");
            fn_80158C28(lbl_8026BE9C->f98, bone, mtx);
            fn_80187210(&v, mtx);
            fn_8016FFF0(lbl_8026BE9C->model, mtx);
            fn_80187210(&v, mtx);
            mtx[12] = v.x;
            mtx[13] = v.y;
            mtx[14] = v.z;
            fn_801873BC(mtx, 0.4f);
            fn_8016FB30(list->items[i]->model, mtx, 0);
            fn_8016FEC0(list->items[i]->model);
            a->state = 11;
            lbl_8026C328 = fn_80185B2C() * 0.3f + lbl_8026BE94;
            return;
        }
    }
}
