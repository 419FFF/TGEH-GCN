#include "common.h"

struct Model8011D5A0 {
    char pad0[0x10];
    unsigned short flags;
    char pad12[0x1A];
    void *node;
    char pad30[0x68];
    void *anim;
};
struct Target8011D5A0 {
    char pad0[0x2C];
    void *node;
};
struct Args8011D5A0 {
    struct Target8011D5A0 *target;
    int unk4;
    struct Model8011D5A0 *model;
    int unkC;
    int unk10;
    int *name;
};
extern int fn_80158AF4(void *, int);
extern void fn_80158D38(void *, int, float *);
extern void fn_80158FA4(void *);
extern void fn_80158FE0(void *, int);
extern void fn_8016FB30(void *, float *, int);
extern void fn_8016FEC0(void *);
extern void fn_801700B4(void *, int *);
extern void fn_80186B1C(float *, int);

int fn_8011D5A0(void *arg0, struct Args8011D5A0 *args) {
    struct Model8011D5A0 *model = args->model;
    struct Target8011D5A0 *target = args->target;
    float mtx[16];
    int scale;
    int index;

    if (model->flags & 8)
        fn_80158FE0(model->anim, 0);
    index = fn_80158AF4(model->anim, *args->name);
    fn_80158D38(model->anim, index, mtx);
    fn_801700B4(model->node, &scale);
    fn_80186B1C(mtx, scale);
    fn_8016FB30(target->node, mtx, 0);
    fn_8016FEC0(target->node);
    if (model->flags & 8)
        fn_80158FA4(model->anim);
    return 1;
}
